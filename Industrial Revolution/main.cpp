#include <GLUT/glut.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#include <cmath>
#include <cstdlib>
#include <ctime>


namespace Scenario1 {


float cloudOffset = 0.0f;

float boatX = 30.0f;

bool boat2Moving = false;
float boat2X = 55.0f;

void display();
void reshape(int w, int h);
void updateTimer(int value);
void mouseControl(int button, int state, int x, int y);
void keyboardControl(unsigned char key, int x, int y);

void drawCircle(float cx, float cy, float r);

void drawSea();
void drawLeftLand();
void drawRightLand();
void drawMountains();
void drawSun();
void drawClouds();

void drawHouse(float x, float y);
void drawBoat();
void drawBoat2();
void drawTree(float x, float y);

void drawFarm(float x, float y, float w, float h);
void drawFence(float x, float y, float w, float h);
void drawWell(float x, float y);
void drawHayStack(float x, float y);
void drawVillagePath();
void drawGrass();



// 1. Function to draw a circle
void drawCircle(float cx, float cy, float r)
{
    glBegin(GL_POLYGON);
    for (int i = 0; i < 100; i++)
    {
        float angle = 2.0f * 3.1416f * i / 100;
        float x = cx + r * cos(angle);
        float y = cy + r * sin(angle);
        glVertex2f(x, y);
    }
    glEnd();
}



// 2. Function to draw the sea/river
void drawSea()
{
    glColor3f(0.1f, 0.5f, 0.8f);
    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(100, 0);
        glVertex2f(100, 40);
        glVertex2f(0, 40);
    glEnd();
}


// 3. Function to draw the left side green land
void drawLeftLand()
{
    glColor3f(0.0f, 0.7f, 0.1f);

    // Land 1
    glBegin(GL_POLYGON);
        glVertex2f(30, 40);
        glVertex2f(35, 36);
        glVertex2f(31.5, 34.5);
        glVertex2f(0, 34.5);
        glVertex2f(0, 40);
    glEnd();

    // Land 2
    glBegin(GL_POLYGON);
        glVertex2f(31.5, 34.5);
        glVertex2f(38, 31.5);
        glVertex2f(33.5, 29);
        glVertex2f(0, 29);
        glVertex2f(0, 34.5);
    glEnd();

    // Land 3
    glBegin(GL_POLYGON);
        glVertex2f(33.5, 29);
        glVertex2f(40, 27.5);
        glVertex2f(37, 26);
        glVertex2f(0, 26);
        glVertex2f(0, 29);
    glEnd();

    // Land 4
    glBegin(GL_POLYGON);
        glVertex2f(37, 26);
        glVertex2f(43, 22);
        glVertex2f(27.5, 18.5);
        glVertex2f(0, 18.5);
        glVertex2f(0, 26);
    glEnd();

    // Land 5
    glBegin(GL_POLYGON);
        glVertex2f(27.5, 18.5);
        glVertex2f(34, 16.5);
        glVertex2f(27.5, 13);
        glVertex2f(0, 13);
        glVertex2f(0, 18.5);
    glEnd();
}




// 4. Function to draw the right side green land
void drawRightLand()
{
    glColor3f(0.0f, 0.7f, 0.1f);

    // Land 1
    glBegin(GL_POLYGON);
        glVertex2f(50, 40);
        glVertex2f(56.5, 36.7);
        glVertex2f(100, 36.7);
        glVertex2f(100, 40);
    glEnd();

    // Land 2
    glBegin(GL_POLYGON);
        glVertex2f(56.5, 36.7);
        glVertex2f(52, 34.7);
        glVertex2f(58, 32);
        glVertex2f(100, 32);
        glVertex2f(100, 36.7);
    glEnd();

    // Land 3
    glBegin(GL_POLYGON);
        glVertex2f(58, 32);
        glVertex2f(54.5, 29);
        glVertex2f(60.5, 27.3);
        glVertex2f(100, 27.3);
        glVertex2f(100, 32);
    glEnd();

    // Land 4
    glBegin(GL_POLYGON);
        glVertex2f(60.5, 27.3);
        glVertex2f(56.3, 26.7);
        glVertex2f(66.5, 21.65);
        glVertex2f(100, 21.65);
        glVertex2f(100, 27.3);
    glEnd();

    // Land 5
    glBegin(GL_POLYGON);
        glVertex2f(66.5, 21.65);
        glVertex2f(62, 20);
        glVertex2f(68.5, 18.3);
        glVertex2f(100, 18.3);
        glVertex2f(100, 21.65);
    glEnd();
}


// 5. Function to draw the mountains in the background
void drawMountains()
{
    // Mountain 1 (Left Side)
    glColor3f(0.30f, 0.40f, 0.35f);
    glBegin(GL_POLYGON);
        glVertex2f(0, 44);
        glVertex2f(0, 40);
        glVertex2f(43, 40);
        glVertex2f(20, 60);
    glEnd();

    // Mountain 2 (Back Mountain)
    glColor3f(0.20f, 0.30f, 0.27f);
    glBegin(GL_POLYGON);
        glVertex2f(33.8, 48);
        glVertex2f(43, 40);
        glVertex2f(100, 40);
        glVertex2f(100, 46);
        glVertex2f(59.5, 67.5);
    glEnd();

    // Mountain 3 (Front Mountain)
    glColor3f(0.44f, 0.50f, 0.43f);
    glBegin(GL_POLYGON);
        glVertex2f(39.5, 43);
        glVertex2f(43, 40);
        glVertex2f(95, 40);
        glVertex2f(71, 56);
    glEnd();
}




// 6. Function to draw the sun
void drawSun()
{
    glColor3f(1.0f, 0.65f, 0.0f);
    drawCircle(85, 58, 4);
}




// 7. Function to draw the clouds
void drawClouds()
{
    glColor3f(1.0f, 1.0f, 1.0f);

    for(int i = -1; i <= 1; i++)
    {
        glPushMatrix();
        glTranslatef(cloudOffset + (i * 100.0f), 0, 0);

        // Cloud 1
        drawCircle(25.5, 62, 1.5);
        drawCircle(28, 61.75, 1.75);
        drawCircle(30, 62.5, 1.5);
        drawCircle(28.25, 63.75, 1.25);
        drawCircle(26.5, 63.5, 0.75);

        // Cloud 2
        drawCircle(55.5, 62, 1.5);
        drawCircle(58, 61.75, 1.75);
        drawCircle(60, 62.5, 1.5);
        drawCircle(58.25, 63.75, 1.25);
        drawCircle(56.5, 63.5, 0.75);

        // Cloud 3
        drawCircle(85.5, 62, 1.5);
        drawCircle(88, 61.75, 1.75);
        drawCircle(90, 62.5, 1.5);
        drawCircle(88.25, 63.75, 1.25);
        drawCircle(86.5, 63.5, 0.75);

        glPopMatrix();
    }
}




// 8. Function to draw a village house
void drawHouse(float x, float y)
{
    glPushMatrix();
    glTranslatef(x, y, 0);

    // Body
    glColor3f(0.9f, 0.65f, 0.35f);
    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(8, 0);
        glVertex2f(8, 5);
        glVertex2f(0, 5);
    glEnd();

    // Roof
    glColor3f(0.75f, 0.15f, 0.05f);
    glBegin(GL_POLYGON);
        glVertex2f(-1, 5);
        glVertex2f(9, 5);
        glVertex2f(4, 9);
    glEnd();

    // Door
    glColor3f(0.3f, 0.15f, 0.05f);
    glBegin(GL_POLYGON);
        glVertex2f(2, 0);
        glVertex2f(4, 0);
        glVertex2f(4, 3);
        glVertex2f(2, 3);
    glEnd();

    // Window
    glColor3f(0.1f, 0.55f, 1.0f);
    glBegin(GL_POLYGON);
        glVertex2f(5, 2);
        glVertex2f(7, 2);
        glVertex2f(7, 4);
        glVertex2f(5, 4);
    glEnd();

    glPopMatrix();
}

void drawBoat()
{
    glPushMatrix();
    glTranslatef(boatX, -2.5f, 0);
    glScalef(0.5f, 0.5f, 1.0f);

    // Boat 1 Body (moves right)
    glColor3f(0.5f, 0.2f, 0.05f);
    glBegin(GL_POLYGON);
        glVertex2f(0, 9);
        glVertex2f(2, 7);
        glVertex2f(14, 7);
        glVertex2f(16, 9);
    glEnd();

    // Upper Body
    glColor3f(0.8f, 0.8f, 0.8f);
    glBegin(GL_POLYGON);
        glVertex2f(3, 9);
        glVertex2f(4, 11);
        glVertex2f(12, 11);
        glVertex2f(13, 9);
    glEnd();

    // Sail
    glColor3f(1.0f, 0.9f, 0.6f);
    glBegin(GL_POLYGON);
        glVertex2f(8, 12);
        glVertex2f(8, 16);
        glVertex2f(12, 14);
    glEnd();

    // Mast
    glColor3f(0.3f, 0.15f, 0.05f);
    glBegin(GL_POLYGON);
        glVertex2f(7.8, 11);
        glVertex2f(7.8, 17);
        glVertex2f(8.2, 17);
        glVertex2f(8.2, 11);
    glEnd();

    glPopMatrix();
}


void drawBoat2()
{
    glPushMatrix();
    glTranslatef(boat2X, 2.0f, 0);
    glScalef(0.5f, 0.5f, 1.0f);

    // Boat 2 Body (moves left, slightly higher)
    glColor3f(0.4f, 0.2f, 0.05f);
    glBegin(GL_POLYGON);
        glVertex2f(16, 12);
        glVertex2f(14, 10);
        glVertex2f(2, 10);
        glVertex2f(0, 12);
    glEnd();

    // Upper Body
    glColor3f(0.7f, 0.7f, 0.7f);
    glBegin(GL_POLYGON);
        glVertex2f(13, 12);
        glVertex2f(12, 14);
        glVertex2f(4, 14);
        glVertex2f(3, 12);
    glEnd();


    glColor3f(0.9f, 0.4f, 0.2f);
    glBegin(GL_POLYGON);
        glVertex2f(8, 15);
        glVertex2f(8, 19);
        glVertex2f(4, 17);
    glEnd();

    // Mast
    glColor3f(0.3f, 0.15f, 0.05f);
    glBegin(GL_POLYGON);
        glVertex2f(7.8, 14);
        glVertex2f(7.8, 20);
        glVertex2f(8.2, 20);
        glVertex2f(8.2, 14);
    glEnd();

    glPopMatrix();
}



// 9. Function to draw a tree
void drawTree(float x, float y)
{
    glPushMatrix();
    glTranslatef(x, y, 0);

    // Trunk
    glColor3f(0.4f, 0.2f, 0.05f);
    glBegin(GL_POLYGON);
        glVertex2f(-1, 0);
        glVertex2f(1, 0);
        glVertex2f(1, 4);
        glVertex2f(-1, 4);
    glEnd();

    // Leaves
    glColor3f(0.0f, 0.6f, 0.05f);
    drawCircle(0, 5, 2.5);
    drawCircle(-1.5, 4, 2);
    drawCircle(1.5, 4, 2);
    drawCircle(0, 6.5, 2);

    glPopMatrix();
}

// 10. Function to draw a crop field/farm
void drawFarm(float x, float y, float w, float h)
{
    glPushMatrix();
    glTranslatef(x, y, 0);

    // Soil
    glColor3f(0.5f, 0.8f, 0.2f);
    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(w, 0);
        glVertex2f(w, h);
        glVertex2f(0, h);
    glEnd();

    // Crop lines
    glColor3f(0.3f, 0.6f, 0.1f);
    glBegin(GL_LINES);
    for(float i = 1; i < w; i += 2) {
        glVertex2f(i, 0);
        glVertex2f(i, h);
    }
    glEnd();

    glPopMatrix();
}

// 11. Function to draw a wooden fence
void drawFence(float x, float y, float w, float h)
{
    glPushMatrix();
    glTranslatef(x, y, 0);

    glColor3f(0.4f, 0.2f, 0.1f);
    glBegin(GL_LINES);
    // Vertical posts
    for(float i = 0; i <= w; i += 2) {
        glVertex2f(i, 0);
        glVertex2f(i, h);
    }
    // Horizontal rails
    glVertex2f(0, h/3); glVertex2f(w, h/3);
    glVertex2f(0, h*2/3); glVertex2f(w, h*2/3);
    glEnd();

    glPopMatrix();
}

// 12. Function to draw a water well
void drawWell(float x, float y)
{
    glPushMatrix();
    glTranslatef(x, y, 0);

    // Base (Stone)
    glColor3f(0.6f, 0.6f, 0.6f);
    glBegin(GL_POLYGON);
        glVertex2f(-2, 0);
        glVertex2f(2, 0);
        glVertex2f(2, 2);
        glVertex2f(-2, 2);
    glEnd();

    // Posts
    glColor3f(0.4f, 0.2f, 0.05f);
    glBegin(GL_POLYGON);
        glVertex2f(-2, 2); glVertex2f(-1.5, 2); glVertex2f(-1.5, 5); glVertex2f(-2, 5);
    glEnd();
    glBegin(GL_POLYGON);
        glVertex2f(1.5, 2); glVertex2f(2, 2); glVertex2f(2, 5); glVertex2f(1.5, 5);
    glEnd();

    // Roof
    glColor3f(0.7f, 0.2f, 0.1f);
    glBegin(GL_POLYGON);
        glVertex2f(-2.5, 5);
        glVertex2f(2.5, 5);
        glVertex2f(0, 7);
    glEnd();

    glPopMatrix();
}

// 13. Function to draw a hay stack
void drawHayStack(float x, float y)
{
    glPushMatrix();
    glTranslatef(x, y, 0);

    glColor3f(0.8f, 0.7f, 0.2f);
    glBegin(GL_POLYGON);
        glVertex2f(-2, 0);
        glVertex2f(2, 0);
        glVertex2f(1.5, 2);
        glVertex2f(-1.5, 2);
    glEnd();
    glBegin(GL_POLYGON);
        glVertex2f(-1.5, 2);
        glVertex2f(1.5, 2);
        glVertex2f(0, 4);
    glEnd();

    glPopMatrix();
}

// 14. Function to draw the dirt paths
void drawVillagePath()
{
    glColor3f(0.7f, 0.6f, 0.4f); // dirt color

    // Left land path
    glBegin(GL_POLYGON);
        glVertex2f(9, 24); // from house 1
        glVertex2f(11, 24);
        glVertex2f(15, 18); // to farm
        glVertex2f(13, 18);
    glEnd();
    glBegin(GL_POLYGON);
        glVertex2f(14, 18); // from farm
        glVertex2f(16, 18);
        glVertex2f(22, 26); // to house 2
        glVertex2f(20, 26);
    glEnd();

    // Right land path
    glBegin(GL_POLYGON);
        glVertex2f(79, 30); // from house 3
        glVertex2f(81, 30);
        glVertex2f(75, 24); // to farm
        glVertex2f(73, 24);
    glEnd();
    glBegin(GL_POLYGON);
        glVertex2f(74, 24); // from farm
        glVertex2f(76, 24);
        glVertex2f(69, 22); // to well
        glVertex2f(67, 22);
    glEnd();
}

// 15. Function to draw grass tufts
void drawGrass()
{
    glColor3f(0.2f, 0.6f, 0.1f);
    glBegin(GL_LINES);

    // Left grass
    glVertex2f(4, 20); glVertex2f(4, 21);
    glVertex2f(4.5, 20); glVertex2f(5, 21);

    glVertex2f(25, 22); glVertex2f(25, 23);
    glVertex2f(25.5, 22); glVertex2f(26, 23);

    // Right grass
    glVertex2f(82, 24); glVertex2f(82, 25);
    glVertex2f(82.5, 24); glVertex2f(83, 25);

    glVertex2f(92, 28); glVertex2f(92, 29);
    glVertex2f(92.5, 28); glVertex2f(93, 29);

    glEnd();
}


void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    drawSea();

    drawLeftLand();
    drawRightLand();
    drawMountains();
    drawSun();
    drawClouds();

    // Draw Left Land Village Elements
    drawVillagePath();
    drawFarm(2, 15, 8, 4);
    drawFence(2, 15, 8, 1);
    drawHayStack(22, 17);

    // Left Land Background Trees (drawn behind houses, shifted up/side)
    drawTree(2, 34);  // Shifted left and up
    drawTree(12, 36); // Shifted up

    drawHouse(5, 24);
    drawHouse(18, 26);

    // Left Land Foreground Tree (drawn in front of houses, grounded in grass)
    drawTree(24, 20);

    // Draw Right Land Village Elements
    drawFarm(82, 22, 10, 5);
    drawFence(82, 22, 10, 1.5);
    drawWell(68, 22);

    // Right Land Background Trees (drawn behind houses, shifted up/side)
    drawTree(60, 32);
    drawTree(72, 38); // Shifted up
    drawTree(84, 38); // Shifted up and left to avoid far-right house roof

    drawHouse(75, 30);
    drawHouse(88, 28);


    drawTree(95, 22);
    drawGrass();

    drawBoat();
    drawBoat2();


}



void reshape(int w, int h)
{
    glViewport(0, 0, w, h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 100, 0, 70);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void updateTimer(int value)
{
    // automatic cloud movement
    cloudOffset += 0.09f;
    if (cloudOffset > 100.0f)
    {
        cloudOffset = 0.0f;
    }

    // A1 boat movement (automatic, no key required)
    boatX += 0.4f;
    if (boatX > 100.0f)
    {
        boatX = -10.0f; // Travel from start of window to end
    }

    // A2 second boat movement (controlled by 'N' key)
    if (boat2Moving)
    {
        boat2X -= 0.4f;
        if (boat2X < -10.0f)
        {
            boat2X = 100.0f; // Travel from start of window to end
        }
    }

    glutPostRedisplay();
    glutTimerFunc(16, updateTimer, 0);
}


void mouseControl(int button, int state, int x, int y)
{

}


void keyboardControl(unsigned char key, int x, int y)
{
    if (key == 27)
    {
        exit(0);
    }

    else if (key == 'n' || key == 'N')
    {
        boat2Moving = !boat2Moving;
    }
}




}


//rejowan al shadid


 /* Clouds → continuous
 Smoke → continuous
 Windmill → continuous

Manual:

Left Mouse → Car ON/OFF
 B → Boat ON/OFF */

namespace Scenario2 {


// ANIMATION VARIABLES


// CAR
bool carMoving = false;
float carX = 0.0f;

// SMOKE
bool smokeMoving = true;
float smokeY = 0.0f;
float smokeX = 0.0f;

// WINDMILL
bool windmillMoving = true;
float windmillAngle = 0.0f;

// BOAT
bool boatMoving = false;
float boatX = 0.0f;

// CLOUDS
float cloudX = 0.0f;

//cube
float machineAngle = 0.0f; // 3D object rotation angle

// FUNCTION DECLARATIONS


// O01
void drawSea();

// O02
void drawLeftLand();

// O03
void drawRightLand();

// O04
void drawMountains();

// O05
void drawSun();

// O06
void drawClouds();

// O07
void drawHouse1();

// O08
void drawHouse2();

// O09
void drawHouse3();

// O10
void drawHouse4();

// O11
void drawHouse5();

// O12
void drawHouse6();

// O13
void drawFactory();

// O14
void drawFurnace();

// O15
void drawCoal();

// O16
void drawRoads();

// O17
void drawBridge();

// O18
void drawSmoke();

// O19
void drawBoat();

// O20
void drawCar();

// O21
void drawWindmill();

// O22
void drawTrees();

// O23
void drawCircle(float cx, float cy, float r);

///O24
void draw3DMachine();

// A01
void updateTimer(int value);

// A02
void mouseControl(int button, int state, int x, int y);

// A03
void keyboardControl(unsigned char key, int x, int y);

// F01
void display();

// F02
void reshape(int w, int h);


// CIRCLE


// O23
void drawCircle(float cx, float cy, float r)
{
    glBegin(GL_POLYGON);

    for (int i = 0; i < 100; i++)
    {
        float angle = 2.0f * 3.1416f * i / 100;
        float x = cx + r * cos(angle);
        float y = cy + r * sin(angle);

        glVertex2f(x, y);
    }

    glEnd();
}


// SEA


// O01
void drawSea()
{
    glColor3f(0.1f, 0.5f, 0.8f);

    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(100, 0);
        glVertex2f(100, 40);
        glVertex2f(0, 40);
    glEnd();
}


// LEFT LAND


// O02
void drawLeftLand()
{
    glColor3f(0.0f, 0.7f, 0.1f);

    glBegin(GL_POLYGON);
        glVertex2f(30, 40);
        glVertex2f(35, 36);
        glVertex2f(31.5, 34.5);
        glVertex2f(0, 34.5);
        glVertex2f(0, 40);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(31.5, 34.5);
        glVertex2f(38, 31.5);
        glVertex2f(33.5, 29);
        glVertex2f(0, 29);
        glVertex2f(0, 34.5);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(33.5, 29);
        glVertex2f(40, 27.5);
        glVertex2f(37, 26);
        glVertex2f(0, 26);
        glVertex2f(0, 29);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(37, 26);
        glVertex2f(43, 22);
        glVertex2f(27.5, 18.5);
        glVertex2f(0, 18.5);
        glVertex2f(0, 26);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(27.5, 18.5);
        glVertex2f(34, 16.5);
        glVertex2f(27.5, 13);
        glVertex2f(0, 13);
        glVertex2f(0, 18.5);
    glEnd();
}


// RIGHT LAND


// O03
void drawRightLand()
{
    glColor3f(0.0f, 0.7f, 0.1f);

    glBegin(GL_POLYGON);
        glVertex2f(50, 40);
        glVertex2f(56.5, 36.7);
        glVertex2f(100, 36.7);
        glVertex2f(100, 40);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(56.5, 36.7);
        glVertex2f(52, 34.7);
        glVertex2f(58, 32);
        glVertex2f(100, 32);
        glVertex2f(100, 36.7);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(58, 32);
        glVertex2f(54.5, 29);
        glVertex2f(60.5, 27.3);
        glVertex2f(100, 27.3);
        glVertex2f(100, 32);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(60.5, 27.3);
        glVertex2f(56.3, 26.7);
        glVertex2f(66.5, 21.65);
        glVertex2f(100, 21.65);
        glVertex2f(100, 27.3);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(66.5, 21.65);
        glVertex2f(62, 20);
        glVertex2f(68.5, 18.3);
        glVertex2f(100, 18.3);
        glVertex2f(100, 21.65);
    glEnd();
}


// MOUNTAINS


// O04
void drawMountains()
{
    glColor3f(0.30f, 0.40f, 0.35f);

    glBegin(GL_POLYGON);
        glVertex2f(0, 44);
        glVertex2f(0, 40);
        glVertex2f(43, 40);
        glVertex2f(20, 60);
    glEnd();

    glColor3f(0.20f, 0.30f, 0.27f);

    glBegin(GL_POLYGON);
        glVertex2f(33.8, 48);
        glVertex2f(43, 40);
        glVertex2f(100, 40);
        glVertex2f(100, 46);
        glVertex2f(59.5, 67.5);
    glEnd();

    glColor3f(0.44f, 0.50f, 0.43f);

    glBegin(GL_POLYGON);
        glVertex2f(39.5, 43);
        glVertex2f(43, 40);
        glVertex2f(95, 40);
        glVertex2f(71, 56);
    glEnd();
}


// SUN


// O05
void drawSun()
{
    glColor3f(1.0f, 0.65f, 0.0f);
    drawCircle(20, 64, 3);
}


// CLOUDS


// O06
void drawClouds()
{
    glColor3f(1.0f, 1.0f, 1.0f);

    glPushMatrix();
    glTranslatef(cloudX, 0.0f, 0.0f);

    drawCircle(25.5, 62, 1.5);
    drawCircle(28, 61.75, 1.75);
    drawCircle(30, 62.5, 1.5);
    drawCircle(28.25, 63.75, 1.25);
    drawCircle(26.5, 63.5, 0.75);

    drawCircle(55.5, 62, 1.5);
    drawCircle(58, 61.75, 1.75);
    drawCircle(60, 62.5, 1.5);
    drawCircle(58.25, 63.75, 1.25);
    drawCircle(56.5, 63.5, 0.75);

    drawCircle(85.5, 62, 1.5);
    drawCircle(88, 61.75, 1.75);
    drawCircle(90, 62.5, 1.5);
    drawCircle(88.25, 63.75, 1.25);
    drawCircle(86.5, 63.5, 0.75);

    glPopMatrix();
}


// HOUSE 1


// O07
void drawHouse1()
{
    glColor3f(0.85f, 0.75f, 0.55f);

    glBegin(GL_POLYGON);
        glVertex2f(4, 29);
        glVertex2f(10, 29);
        glVertex2f(10, 33);
        glVertex2f(4, 33);
    glEnd();

    glColor3f(0.4f, 0.2f, 0.1f);

    glBegin(GL_POLYGON);
        glVertex2f(3.5f, 33);
        glVertex2f(10.5f, 33);
        glVertex2f(7, 36);
    glEnd();

    glColor3f(0.3f, 0.15f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(6.5f, 29);
        glVertex2f(7.5f, 29);
        glVertex2f(7.5f, 31.5f);
        glVertex2f(6.5f, 31.5f);
    glEnd();

    glColor3f(0.5f, 0.8f, 1.0f);

    glBegin(GL_POLYGON);
        glVertex2f(4.8f, 30.5f);
        glVertex2f(6.0f, 30.5f);
        glVertex2f(6.0f, 31.7f);
        glVertex2f(4.8f, 31.7f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(8.0f, 30.5f);
        glVertex2f(9.2f, 30.5f);
        glVertex2f(9.2f, 31.7f);
        glVertex2f(8.0f, 31.7f);
    glEnd();
}


// HOUSE 2


// O08
void drawHouse2()
{
    glColor3f(0.9f, 0.6f, 0.4f);

    glBegin(GL_POLYGON);
        glVertex2f(14, 22);
        glVertex2f(20, 22);
        glVertex2f(20, 26);
        glVertex2f(14, 26);
    glEnd();

    glColor3f(0.4f, 0.2f, 0.1f);

    glBegin(GL_POLYGON);
        glVertex2f(13.5f, 26);
        glVertex2f(20.5f, 26);
        glVertex2f(17, 29);
    glEnd();

    glColor3f(0.3f, 0.15f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(16.5f, 22);
        glVertex2f(17.5f, 22);
        glVertex2f(17.5f, 24.5f);
        glVertex2f(16.5f, 24.5f);
    glEnd();

    glColor3f(0.5f, 0.8f, 1.0f);

    glBegin(GL_POLYGON);
        glVertex2f(14.8f, 23.5f);
        glVertex2f(16.0f, 23.5f);
        glVertex2f(16.0f, 24.7f);
        glVertex2f(14.8f, 24.7f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(18.0f, 23.5f);
        glVertex2f(19.2f, 23.5f);
        glVertex2f(19.2f, 24.7f);
        glVertex2f(18.0f, 24.7f);
    glEnd();
}


// HOUSE 3

// O09
void drawHouse3()
{
    glColor3f(0.75f, 0.8f, 0.6f);

    glBegin(GL_POLYGON);
        glVertex2f(4, 15);
        glVertex2f(10, 15);
        glVertex2f(10, 19);
        glVertex2f(4, 19);
    glEnd();

    glColor3f(0.4f, 0.2f, 0.1f);

    glBegin(GL_POLYGON);
        glVertex2f(3.5f, 19);
        glVertex2f(10.5f, 19);
        glVertex2f(7, 22);
    glEnd();

    glColor3f(0.3f, 0.15f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(6.5f, 15);
        glVertex2f(7.5f, 15);
        glVertex2f(7.5f, 17.5f);
        glVertex2f(6.5f, 17.5f);
    glEnd();

    glColor3f(0.5f, 0.8f, 1.0f);

    glBegin(GL_POLYGON);
        glVertex2f(4.8f, 16.5f);
        glVertex2f(6.0f, 16.5f);
        glVertex2f(6.0f, 17.7f);
        glVertex2f(4.8f, 17.7f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(8.0f, 16.5f);
        glVertex2f(9.2f, 16.5f);
        glVertex2f(9.2f, 17.7f);
        glVertex2f(8.0f, 17.7f);
    glEnd();
}


// HOUSE 4


// O10
void drawHouse4()
{
    glColor3f(0.8f, 0.7f, 0.6f);

    glBegin(GL_POLYGON);
        glVertex2f(62, 29);
        glVertex2f(68, 29);
        glVertex2f(68, 33);
        glVertex2f(62, 33);
    glEnd();

    glColor3f(0.4f, 0.2f, 0.1f);

    glBegin(GL_POLYGON);
        glVertex2f(61.5f, 33);
        glVertex2f(68.5f, 33);
        glVertex2f(65, 36);
    glEnd();

    glColor3f(0.3f, 0.15f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(64.5f, 29);
        glVertex2f(65.5f, 29);
        glVertex2f(65.5f, 31.5f);
        glVertex2f(64.5f, 31.5f);
    glEnd();

    glColor3f(0.5f, 0.8f, 1.0f);

    glBegin(GL_POLYGON);
        glVertex2f(62.8f, 30.5f);
        glVertex2f(64.0f, 30.5f);
        glVertex2f(64.0f, 31.7f);
        glVertex2f(62.8f, 31.7f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(66.0f, 30.5f);
        glVertex2f(67.2f, 30.5f);
        glVertex2f(67.2f, 31.7f);
        glVertex2f(66.0f, 31.7f);
    glEnd();
}


// HOUSE 5


// O11
void drawHouse5()
{
    glColor3f(0.85f, 0.65f, 0.5f);

    glBegin(GL_POLYGON);
        glVertex2f(68, 22);
        glVertex2f(74, 22);
        glVertex2f(74, 26);
        glVertex2f(68, 26);
    glEnd();

    glColor3f(0.4f, 0.2f, 0.1f);

    glBegin(GL_POLYGON);
        glVertex2f(67.5f, 26);
        glVertex2f(74.5f, 26);
        glVertex2f(71, 29);
    glEnd();

    glColor3f(0.3f, 0.15f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(70.5f, 22);
        glVertex2f(71.5f, 22);
        glVertex2f(71.5f, 24.5f);
        glVertex2f(70.5f, 24.5f);
    glEnd();

    glColor3f(0.5f, 0.8f, 1.0f);

    glBegin(GL_POLYGON);
        glVertex2f(68.8f, 23.5f);
        glVertex2f(70.0f, 23.5f);
        glVertex2f(70.0f, 24.7f);
        glVertex2f(68.8f, 24.7f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(72.0f, 23.5f);
        glVertex2f(73.2f, 23.5f);
        glVertex2f(73.2f, 24.7f);
        glVertex2f(72.0f, 24.7f);
    glEnd();
}


// HOUSE 6


// O12
void drawHouse6()
{
    glColor3f(0.9f, 0.75f, 0.65f);

    glBegin(GL_POLYGON);
        glVertex2f(75, 31.5);
        glVertex2f(81, 31.5);
        glVertex2f(81, 35.5);
        glVertex2f(75, 35.5);
    glEnd();

    glColor3f(0.4f, 0.2f, 0.1f);

    glBegin(GL_POLYGON);
        glVertex2f(74.5f, 35.5);
        glVertex2f(81.5f, 35.5);
        glVertex2f(78, 38.5);
    glEnd();

    glColor3f(0.3f, 0.15f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(77.5f, 31.5);
        glVertex2f(78.5f, 31.5);
        glVertex2f(78.5f, 34);
        glVertex2f(77.5f, 34);
    glEnd();

    glColor3f(0.5f, 0.8f, 1.0f);

    glBegin(GL_POLYGON);
        glVertex2f(75.8f, 33);
        glVertex2f(77.0f, 33);
        glVertex2f(77.0f, 34.2f);
        glVertex2f(75.8f, 34.2f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(79.0f, 33);
        glVertex2f(80.2f, 33);
        glVertex2f(80.2f, 34.2f);
        glVertex2f(79.0f, 34.2f);
    glEnd();
}


// FACTORY


// O13
void drawFactory()
{
    glColor3f(0.55f, 0.55f, 0.55f);


    glBegin(GL_POLYGON);
        glVertex2f(74, 23);
        glVertex2f(84, 23);
        glVertex2f(84, 31);
        glVertex2f(74, 31);
    glEnd();

    glColor3f(0.3f, 0.3f, 0.3f);

    glBegin(GL_POLYGON);
        glVertex2f(73, 31);
        glVertex2f(85, 31);
        glVertex2f(82, 34);
        glVertex2f(76, 34);
    glEnd();

    glColor3f(0.35f, 0.35f, 0.35f);

    glBegin(GL_POLYGON);
        glVertex2f(80, 31);
        glVertex2f(82, 31);
        glVertex2f(82, 36);
        glVertex2f(80, 36);
    glEnd();

    glColor3f(0.25f, 0.25f, 0.25f);

    glBegin(GL_POLYGON);
        glVertex2f(79.5, 36);
        glVertex2f(82.5, 36);
        glVertex2f(82, 37);
        glVertex2f(80, 37);
    glEnd();

    glColor3f(0.2f, 0.2f, 0.2f);

    glBegin(GL_POLYGON);
        glVertex2f(77, 23);
        glVertex2f(80, 23);
        glVertex2f(80, 27);
        glVertex2f(77, 27);
    glEnd();

    glColor3f(0.05f, 0.05f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(77.5, 23);
        glVertex2f(79.5, 23);
        glVertex2f(79.5, 26.5);
        glVertex2f(77.5, 26.5);
    glEnd();

    //2nd Factory

    glPushMatrix();

    glTranslatef(0.0f, 1.0f, 0.0f);

    // MAIN BUILDING
    glColor3f(0.72f, 0.32f, 0.18f);

    glBegin(GL_POLYGON);
        glVertex2f(82, 39);
        glVertex2f(100, 39);
        glVertex2f(100, 49);
        glVertex2f(82, 49);
    glEnd();

    // SMALL LEFT SECTION
    glColor3f(0.62f, 0.28f, 0.16f);

    glBegin(GL_POLYGON);
        glVertex2f(75.0f, 39);
        glVertex2f(82, 39);
        glVertex2f(82, 45);
        glVertex2f(75.0f, 45);
    glEnd();



// SMALL LEFT SECTION ROOF
    glColor3f(0.20f, 0.20f, 0.20f);

    glBegin(GL_POLYGON);
        glVertex2f(74.9f, 45);
        glVertex2f(82.0f, 45);
        glVertex2f(82.0f, 45.5f);
        glVertex2f(74.9f, 45.5f);
    glEnd();

    // LEFT SECTION WINDOW
    glColor3f(0.25f, 0.55f, 0.65f);

    glBegin(GL_POLYGON);
        glVertex2f(79.3f, 42.0f);
        glVertex2f(81.0f, 42.0f);
        glVertex2f(81.0f, 43.5f);
        glVertex2f(79.3f, 43.5f);
    glEnd();


    // ROOF
    glColor3f(0.19f, 0.19f, 0.19f);

    glBegin(GL_POLYGON);
        glVertex2f(81.8f, 49);
        glVertex2f(100, 49);
        glVertex2f(100, 49.5f);
        glVertex2f(81.8f, 49.5f);
    glEnd();


    // CHIMNEY 1
    glColor3f(0.55f, 0.65f, 0.68f);

    glBegin(GL_POLYGON);
        glVertex2f(82, 49.5);
        glVertex2f(83.5f, 49.5);
        glVertex2f(83.5f, 57);
        glVertex2f(82, 57);
    glEnd();


    // CHIMNEY 2
    glBegin(GL_POLYGON);
        glVertex2f(86, 49.5);
        glVertex2f(87.5f, 49.5);
        glVertex2f(87.5f, 57);
        glVertex2f(86, 57);
    glEnd();


    // CHIMNEY TOPS
    glColor3f(0.25f, 0.25f, 0.25f);

    glBegin(GL_POLYGON);
        glVertex2f(82, 55.8f);
        glVertex2f(83.5f, 55.8f);
        glVertex2f(83.5f, 56.5f);
        glVertex2f(82, 56.5f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(86, 55.8f);
        glVertex2f(87.5f, 55.8f);
        glVertex2f(87.5f, 56.5f);
        glVertex2f(86, 56.5f);
    glEnd();

    // SMOKE ABOVE CHIMNEY 1
    glColor3f(0.50f, 0.50f, 0.50f);

    drawCircle(82.7f, 58.0f, 0.9f);
    drawCircle(83.1f, 59.1f, 1.0f);
    drawCircle(82.8f, 60.2f, 1.1f);

    glColor3f(0.58f, 0.58f, 0.58f);

    drawCircle(83.4f, 61.3f, 1.2f);
    drawCircle(82.9f, 62.5f, 1.3f);
    drawCircle(83.7f, 63.7f, 1.4f);


    // SMOKE ABOVE CHIMNEY 2
    glColor3f(0.50f, 0.50f, 0.50f);

    drawCircle(86.7f, 58.0f, 0.9f);
    drawCircle(87.1f, 59.1f, 1.0f);
    drawCircle(86.8f, 60.2f, 1.1f);

    glColor3f(0.58f, 0.58f, 0.58f);

    drawCircle(87.4f, 61.3f, 1.2f);
    drawCircle(86.9f, 62.5f, 1.3f);
    drawCircle(87.7f, 63.7f, 1.4f);


    // WINDOWS
    glColor3f(0.25f, 0.55f, 0.65f);

    // TOP ROW
    glBegin(GL_POLYGON);
        glVertex2f(84.5f, 46.0f);
        glVertex2f(86.0f, 46.0f);
        glVertex2f(86.0f, 47.2f);
        glVertex2f(84.5f, 47.2f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(87.5f, 46.0f);
        glVertex2f(89.0f, 46.0f);
        glVertex2f(89.0f, 47.2f);
        glVertex2f(87.5f, 47.2f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(90.5f, 46.0f);
        glVertex2f(92.0f, 46.0f);
        glVertex2f(92.0f, 47.2f);
        glVertex2f(90.5f, 47.2f);
    glEnd();


    // BOTTOM ROW
    glBegin(GL_POLYGON);
        glVertex2f(84.5f, 43.5f);
        glVertex2f(86.0f, 43.5f);
        glVertex2f(86.0f, 44.7f);
        glVertex2f(84.5f, 44.7f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(87.5f, 43.5f);
        glVertex2f(89.0f, 43.5f);
        glVertex2f(89.0f, 44.7f);
        glVertex2f(87.5f, 44.7f);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(90.5f, 43.5f);
        glVertex2f(92.0f, 43.5f);
        glVertex2f(92.0f, 44.7f);
        glVertex2f(90.5f, 44.7f);
    glEnd();

    // MAIN DOOR
    glColor3f(0.20f, 0.20f, 0.20f);

    glBegin(GL_POLYGON);
        glVertex2f(96, 39);
        glVertex2f(99, 39);
        glVertex2f(99, 43);
        glVertex2f(96, 43);
    glEnd();

    glPopMatrix();
}


// FURNACE


// O14
void drawFurnace()
{
    glColor3f(0.45f, 0.45f, 0.45f);

    glBegin(GL_POLYGON);
        glVertex2f(85, 23);
        glVertex2f(88, 23);
        glVertex2f(88, 28);
        glVertex2f(85, 28);
    glEnd();

    glColor3f(0.3f, 0.3f, 0.3f);

    glBegin(GL_POLYGON);
        glVertex2f(84.5, 28);
        glVertex2f(88.5, 28);
        glVertex2f(87.5, 30);
        glVertex2f(85.5, 30);
    glEnd();
}



// COAL


// O15
void drawCoal()
{
    glColor3f(0.1f, 0.1f, 0.1f);

    glBegin(GL_POLYGON);
        glVertex2f(85, 23);
        glVertex2f(86, 24);
        glVertex2f(87, 23);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(86, 23);
        glVertex2f(87, 25);
        glVertex2f(88, 23);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(87, 23);
        glVertex2f(88, 24);
        glVertex2f(89, 23);
    glEnd();


}


// ROADS


// O16
void drawRoads()
{
    glColor3f(0.7f, 0.7f, 0.7f);

    glBegin(GL_POLYGON);
        glVertex2f(13, 30);
        glVertex2f(15.8, 28.4);
        glVertex2f(32, 38.4);
        glVertex2f(31, 39.2);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(51.576, 39.2);
        glVertex2f(53.15, 38.4);
        glVertex2f(100, 38.4);
        glVertex2f(100, 39.2);
    glEnd();
}


// BRIDGE


// O17
void drawBridge()
{
    glPushMatrix();

    glTranslatef(0.7f, 0.0f, 0.0f);

    glColor3f(0.3f, 0.3f, 0.3f);

    glBegin(GL_POLYGON);
        glVertex2f(31, 38.4);
        glVertex2f(52, 38.4);
        glVertex2f(52, 39.2);
        glVertex2f(31, 39.2);
    glEnd();

    glColor3f(0.05f, 0.05f, 0.05f);

    glBegin(GL_LINES);
        glVertex2f(31, 39.2);
        glVertex2f(52, 39.2);

        glVertex2f(31, 38.4);
        glVertex2f(52, 38.4);
    glEnd();

    glBegin(GL_LINES);
        glVertex2f(36, 38.4);
        glVertex2f(36, 39.2);

        glVertex2f(41, 38.4);
        glVertex2f(41, 39.2);

        glVertex2f(46, 38.4);
        glVertex2f(46, 39.2);
    glEnd();

    glPopMatrix();
}


// SMOKE


// O18
void drawSmoke()

{

    glPushMatrix();

    glTranslatef(smokeX, smokeY, 0.0f);


    // SMOKE PUFF 1

    glColor3f(0.15f, 0.15f, 0.15f);

    drawCircle(81.1f, 37.5f, 1.1f);

    glColor3f(0.30f, 0.30f, 0.30f);

    drawCircle(80.8f, 37.8f, 1.1f);

    glColor3f(0.45f, 0.45f, 0.45f);

    drawCircle(80.5f, 38.1f, 0.45f);


    // SMOKE PUFF 2

    glColor3f(0.18f, 0.18f, 0.18f);

    drawCircle(81.5f, 38.9f, 1.4f);

    glColor3f(0.33f, 0.33f, 0.33f);

    drawCircle(81.2f, 39.2f, 1.4f);

    glColor3f(0.50f, 0.50f, 0.50f);

    drawCircle(80.8f, 39.6f, 0.55f);


    // SMOKE PUFF 3

    glColor3f(0.20f, 0.20f, 0.20f);

    drawCircle(81.0f, 40.5f, 1.6f);

    glColor3f(0.35f, 0.35f, 0.35f);

    drawCircle(80.7f, 40.8f, 1.6f);

    glColor3f(0.52f, 0.52f, 0.52f);

    drawCircle(80.2f, 41.2f, 0.65f);


    // SMOKE PUFF 4

    glColor3f(0.22f, 0.22f, 0.22f);

    drawCircle(81.9f, 42.2f, 1.7f);

    glColor3f(0.40f, 0.40f, 0.40f);

    drawCircle(81.6f, 42.5f, 1.7f);

    glColor3f(0.58f, 0.58f, 0.58f);

    drawCircle(81.1f, 42.9f, 0.7f);


    // SMOKE PUFF 5

    glColor3f(0.25f, 0.25f, 0.25f);

    drawCircle(82.6f, 44.0f, 1.9f);

    glColor3f(0.45f, 0.45f, 0.45f);

    drawCircle(82.3f, 44.3f, 1.9f);

    glColor3f(0.62f, 0.62f, 0.62f);

    drawCircle(81.7f, 44.8f, 0.8f);


    glPopMatrix();

}



// BOAT


// O19
void drawBoat()
{
    glPushMatrix();
    glTranslatef(boatX, 0.0f, 0.0f);

    glColor3f(0.5f, 0.2f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(11, 9);
        glVertex2f(13.25, 7);
        glVertex2f(24.75, 7);
        glVertex2f(27, 9);
    glEnd();

    glColor3f(0.8f, 0.8f, 0.8f);

    glBegin(GL_POLYGON);
        glVertex2f(14.15, 9.023);
        glVertex2f(15.55, 11.658);
        glVertex2f(16.54, 12.477);
        glVertex2f(23.85, 12.477);
        glVertex2f(24.3, 11.865);
        glVertex2f(24.75, 9.023);
    glEnd();

    glColor3f(1.0f, 0.9f, 0.6f);

    glBegin(GL_POLYGON);
        glVertex2f(16.29, 13.75);
        glVertex2f(16.29, 17.16);
        glVertex2f(21.925, 16.707);
        glVertex2f(21.925, 13.138);
    glEnd();

    glColor3f(0.3f, 0.15f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(19, 12.466);
        glVertex2f(19, 18.5);
        glVertex2f(19.45, 18.5);
        glVertex2f(19.45, 12.466);
    glEnd();

    glPopMatrix();
}


// CAR


// O20
void drawCar()
{
    glPushMatrix();
    glTranslatef(carX, 0.0f, 0.0f);

    glColor3f(0.9f, 0.05f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(54, 40);
        glVertex2f(54.5, 41);
        glVertex2f(57.5, 41);
        glVertex2f(58.5, 40);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(54, 40);
        glVertex2f(59.5, 40);
        glVertex2f(59.5, 39);
        glVertex2f(54, 39);
    glEnd();

    glColor3f(0.1f, 0.55f, 0.9f);

    glBegin(GL_POLYGON);
        glVertex2f(54.2, 40);
        glVertex2f(54.6, 40.8);
        glVertex2f(56, 40.8);
        glVertex2f(56, 40);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(56.4, 40.8);
        glVertex2f(57.4, 40.8);
        glVertex2f(58.2, 40);
        glVertex2f(56.4, 40);
    glEnd();

    glColor3f(0.05f, 0.05f, 0.05f);

    drawCircle(55, 38.8, 0.5);
    drawCircle(58.4, 38.8, 0.5);

    glColor3f(0.5f, 0.5f, 0.5f);

    drawCircle(55, 38.8, 0.35);
    drawCircle(58.4, 38.8, 0.35);

    glPopMatrix();
}


// WINDMILL


// O21
void drawWindmill()
{
    glColor3f(0.65f, 0.65f, 0.65f);

    glBegin(GL_POLYGON);
        glVertex2f(90, 20);
        glVertex2f(91, 20);
        glVertex2f(91, 30);
        glVertex2f(90, 30);
    glEnd();

    glColor3f(0.3f, 0.3f, 0.3f);
    drawCircle(90.5, 30, 0.5);

    glPushMatrix();

    glTranslatef(90.5f, 30.0f, 0.0f);
    glRotatef(windmillAngle, 0.0f, 0.0f, 1.0f);
    glTranslatef(-90.5f, -30.0f, 0.0f);

    glColor3f(0.95f, 0.95f, 0.95f);

    glBegin(GL_POLYGON);
        glVertex2f(90.5, 30);
        glVertex2f(95.5, 30.5);
        glVertex2f(95.5, 29.5);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(90.5, 30);
        glVertex2f(91, 35);
        glVertex2f(90, 35);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(90.5, 30);
        glVertex2f(85.5, 29.5);
        glVertex2f(85.5, 30.5);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(90.5, 30);
        glVertex2f(90, 25);
        glVertex2f(91, 25);
    glEnd();

    glPopMatrix();
}


// TREES


// O22
void drawTrees()
{
    glColor3f(0.4f, 0.2f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(4, 34.5);
        glVertex2f(5, 34.5);
        glVertex2f(5, 38);
        glVertex2f(4, 38);
    glEnd();

    glColor3f(0.0f, 0.6f, 0.05f);

    drawCircle(4.5, 38.5, 2);
    drawCircle(2.5, 38, 1.8);
    drawCircle(6.5, 38, 1.8);
    drawCircle(3.5, 40, 1.5);

    glColor3f(0.4f, 0.2f, 0.05f);

    glBegin(GL_POLYGON);
        glVertex2f(9, 34.5);
        glVertex2f(10, 34.5);
        glVertex2f(10, 38);
        glVertex2f(9, 38);
    glEnd();

    glColor3f(0.0f, 0.6f, 0.05f);

    drawCircle(9.5, 38.5, 2);
    drawCircle(7.7, 38, 1.7);
    drawCircle(11.3, 38, 1.7);
    drawCircle(9.5, 40.5, 1.8);
}


// 3D Industrial Machinery on 2nd Factory Roof
void draw3DMachine()
{
    glEnable(GL_DEPTH_TEST);

    glPushMatrix();
    // 2nd factory-r chhad-er daan pashe khali jaiga (X = 94.0, Y = 52.5)
    glTranslatef(94.0f, 52.5f, 0.0f);

    // 3D tilt jate depth spashto bojha jay
    glRotatef(20.0f, 1.0f, 0.0f, 0.0f);
    glRotatef(machineAngle, 0.0f, 1.0f, 0.0f);

    // Rooftop Unit Cube
    glColor3f(0.70f, 0.25f, 0.15f); // Brick-industrial tone
    glutSolidCube(3.0);

    // Edge wireframe outline
    glColor3f(0.15f, 0.15f, 0.15f);
    glutWireCube(3.02);

    glPopMatrix();

    glDisable(GL_DEPTH_TEST);
}


// DISPLAY


// F01
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    drawSea();
    drawLeftLand();
    drawRightLand();
    drawMountains();
    drawSun();
    drawClouds();

    drawHouse1();
    drawHouse2();
    drawHouse3();
    drawHouse4();
    drawHouse5();
    drawHouse6();

    drawFactory();
    drawFurnace();

    drawCoal();

    drawRoads();
    drawBridge();

    drawSmoke();
    drawBoat();
    drawCar();
    drawWindmill();
    drawTrees();
    draw3DMachine(); // 3D

    glFlush(); 
    }

// RESHAPE


// F02
void reshape(int w, int h)
{
    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(0, 100, 0, 70);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}


// ANIMATION TIMER


// A01
void updateTimer(int value)
{
    cloudX += 0.05f;

    if (cloudX > 100.0f)
        cloudX = -100.0f;

    if (carMoving)
    {
        carX += 0.4f;

        if (carX > 40.0f)
            carX = 0.0f;
    }

    smokeY += 0.3f;
    smokeX = sin(smokeY * 0.5f) * 0.7f;

    if (smokeY > 20.0f)
        smokeY = 0.0f;

    windmillAngle -= 7.5f;

    if (windmillAngle <= -360.0f)
        windmillAngle += 360.0f;

    if (boatMoving)
    {
        boatX += 0.3f;

        if (boatX > 73.0f)
            boatX = 0.0f;
    }

    // 3D Object Rotation: prottek frame-e angle 1.5 degree barbe
    machineAngle += 1.5f;
    if (machineAngle >= 360.0f)
        machineAngle -= 360.0f;

    glutPostRedisplay();
    glutTimerFunc(16, updateTimer, 0);
}


// MOUSE CONTROL


// A02
void mouseControl(int button, int state, int x, int y)
{
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        carMoving = !carMoving;
    }
}


// KEYBOARD CONTROL


// A03
void keyboardControl(unsigned char key, int x, int y)
{
    switch (key)
    {
        case 'b':
        case 'B':
            boatMoving = !boatMoving;
            break;

        case 27:
            break;

        default:
            break;
    }
}

}
// MAIN


// namespace Scenario2
//endrejowan

// ====================== SCENARIO3 ======================
namespace Scenario3 {

bool  running = true;

float turbineAngle = 0.0f;
float boatX         = 0.0f;
float cloudX        = 0.0f;
float smokeTime     = 0.0f;


void display();
void reshape(int w, int h);
void updateTimer(int value);
void keyboardControl(unsigned char key, int x, int y);

void drawCircle(float cx, float cy, float r);
void drawText(float x, float y, const char* text);

void drawSeaAndHills();
void drawMountains();
void drawSunAndClouds();
void drawRoad();
void drawSupermarket();
void drawBuilding1();
void drawBuilding2();
void drawFactory();
void drawChimneySmoke();
void drawStorageSilos();
void drawTurbine();
void drawBoat();
void drawDecorations();
void drawLabels();




void drawCircle(float cx, float cy, float r)
{
    glBegin(GL_POLYGON);

    for (int i = 0; i < 100; i++)
    {
        float angle = 2.0f * 3.1416f * i / 100;

        float x = cx + r * cos(angle);
        float y = cy + r * sin(angle);

        glVertex2f(x, y);
    }

    glEnd();
}


void drawText(float x, float y, const char* text)
{
    glRasterPos2f(x, y);

    for (const char* c = text; *c != '\0'; c++)
    {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
}

void drawSeaAndHills()
{
    glColor3f(0.100f, 0.550f, 0.850f);
    glBegin(GL_POLYGON);
        glVertex2f(0.000f, 0.000f);
        glVertex2f(100.000f, 0.000f);
        glVertex2f(100.000f, 40.000f);
        glVertex2f(0.000f, 40.000f);
    glEnd();

    glColor3f(0.200f, 0.620f, 0.220f);
    glBegin(GL_POLYGON);
        glVertex2f(30.000f, 40.000f);
        glVertex2f(35.000f, 36.000f);
        glVertex2f(31.500f, 34.500f);
        glVertex2f(0.000f, 34.500f);
        glVertex2f(0.000f, 40.000f);
    glEnd();

    glColor3f(0.160f, 0.580f, 0.200f);
    glBegin(GL_POLYGON);
        glVertex2f(31.500f, 34.500f);
        glVertex2f(38.000f, 31.500f);
        glVertex2f(33.500f, 29.000f);
        glVertex2f(0.000f, 29.000f);
        glVertex2f(0.000f, 34.500f);
    glEnd();

    glColor3f(0.130f, 0.540f, 0.180f);
    glBegin(GL_POLYGON);
        glVertex2f(33.500f, 29.000f);
        glVertex2f(40.000f, 27.500f);
        glVertex2f(37.000f, 26.000f);
        glVertex2f(0.000f, 26.000f);
        glVertex2f(0.000f, 29.000f);
    glEnd();

    glColor3f(0.100f, 0.500f, 0.160f);
    glBegin(GL_POLYGON);
        glVertex2f(37.000f, 26.000f);
        glVertex2f(43.000f, 22.000f);
        glVertex2f(27.500f, 18.500f);
        glVertex2f(0.000f, 18.500f);
        glVertex2f(0.000f, 26.000f);
    glEnd();

    glColor3f(0.080f, 0.460f, 0.140f);
    glBegin(GL_POLYGON);
        glVertex2f(27.500f, 18.500f);
        glVertex2f(34.000f, 16.500f);
        glVertex2f(27.500f, 13.000f);
        glVertex2f(0.000f, 13.000f);
        glVertex2f(0.000f, 18.500f);
    glEnd();

    glColor3f(0.200f, 0.620f, 0.220f);
    glBegin(GL_POLYGON);
        glVertex2f(50.000f, 40.000f);
        glVertex2f(56.500f, 36.700f);
        glVertex2f(100.000f, 36.700f);
        glVertex2f(100.000f, 40.000f);
    glEnd();

    glColor3f(0.160f, 0.580f, 0.200f);
    glBegin(GL_POLYGON);
        glVertex2f(56.500f, 36.700f);
        glVertex2f(52.000f, 34.700f);
        glVertex2f(58.000f, 32.000f);
        glVertex2f(100.000f, 32.000f);
        glVertex2f(100.000f, 36.700f);
    glEnd();

    glColor3f(0.130f, 0.540f, 0.180f);
    glBegin(GL_POLYGON);
        glVertex2f(58.000f, 32.000f);
        glVertex2f(54.500f, 29.000f);
        glVertex2f(60.500f, 27.300f);
        glVertex2f(100.000f, 27.300f);
        glVertex2f(100.000f, 32.000f);
    glEnd();

    glColor3f(0.100f, 0.500f, 0.160f);
    glBegin(GL_POLYGON);
        glVertex2f(60.500f, 27.300f);
        glVertex2f(56.300f, 26.700f);
        glVertex2f(66.500f, 21.650f);
        glVertex2f(100.000f, 21.650f);
        glVertex2f(100.000f, 27.300f);
    glEnd();

    glColor3f(0.080f, 0.460f, 0.140f);
    glBegin(GL_POLYGON);
        glVertex2f(66.500f, 21.650f);
        glVertex2f(62.000f, 20.000f);
        glVertex2f(68.500f, 18.300f);
        glVertex2f(100.000f, 18.300f);
        glVertex2f(100.000f, 21.650f);
    glEnd();
}


void drawMountains()
{
    glColor3f(0.350f, 0.350f, 0.350f);
    glBegin(GL_POLYGON);
        glVertex2f(0.000f, 44.000f);
        glVertex2f(0.000f, 40.000f);
        glVertex2f(43.000f, 40.000f);
        glVertex2f(20.000f, 60.000f);
    glEnd();

    glColor3f(0.450f, 0.450f, 0.450f);
    glBegin(GL_POLYGON);
        glVertex2f(33.800f, 48.000f);
        glVertex2f(43.000f, 40.000f);
        glVertex2f(100.000f, 40.000f);
        glVertex2f(100.000f, 46.000f);
        glVertex2f(59.500f, 67.500f);
    glEnd();

    glColor3f(0.550f, 0.550f, 0.550f);
    glBegin(GL_POLYGON);
        glVertex2f(39.500f, 43.000f);
        glVertex2f(43.000f, 40.000f);
        glVertex2f(95.000f, 40.000f);
        glVertex2f(71.000f, 56.000f);
    glEnd();
}


void drawSunAndClouds()
{
    // Sun (fixed)
    glColor3f(1.000f, 0.650f, 0.000f);
    drawCircle(8.000f, 59.500f, 3.000f);

    // Cloud drift offset
    float cx = cloudX;

    // ----- Cloud 1 -----
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(25.500f + cx, 62.000f, 1.500f);
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(28.000f + cx, 61.750f, 1.750f);
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(30.000f + cx, 62.500f, 1.500f);
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(28.250f + cx, 63.750f, 1.250f);
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(26.500f + cx, 63.500f, 0.750f);
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(24.000f + cx, 62.000f, 2.300f);

    // ----- Cloud 2 (offset so both visible, wraps on its own) -----
    float cx2 = cx + 30.0f;
    if (cx2 > 60.0f) cx2 -= 60.0f;

    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(55.500f + cx2, 62.000f, 1.500f);
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(58.000f + cx2, 61.750f, 1.750f);
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(60.000f + cx2, 62.500f, 1.500f);
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(58.250f + cx2, 63.750f, 1.250f);
    glColor3f(1.0f, 1.0f, 1.0f);
    drawCircle(56.500f + cx2, 63.500f, 0.750f);
}


void drawRoad()
{
    glColor3f(0.700f, 0.700f, 0.700f);
    glBegin(GL_POLYGON);
        glVertex2f(51.576f, 39.200f);
        glVertex2f(53.150f, 38.400f);
        glVertex2f(100.000f, 38.400f);
        glVertex2f(100.000f, 39.200f);
    glEnd();
}

void drawSupermarket()
{
    glColor3f(0.870f, 0.820f, 0.660f);
    glBegin(GL_POLYGON);
        glVertex2f(0.000f, 24.000f);
        glVertex2f(14.000f, 24.000f);
        glVertex2f(14.000f, 34.000f);
        glVertex2f(0.000f, 34.000f);
    glEnd();

    glColor3f(0.350f, 0.200f, 0.100f);
    glBegin(GL_POLYGON);
        glVertex2f(0.000f, 34.000f);
        glVertex2f(14.000f, 34.000f);
        glVertex2f(12.500f, 37.000f);
        glVertex2f(1.500f, 37.000f);
    glEnd();

    glColor3f(0.150f, 0.200f, 0.320f);
    glBegin(GL_POLYGON);
        glVertex2f(1.000f, 26.000f);
        glVertex2f(13.000f, 26.000f);
        glVertex2f(13.000f, 32.000f);
        glVertex2f(1.000f, 32.000f);
    glEnd();

    glColor3f(0.600f, 0.860f, 0.960f);
    glBegin(GL_POLYGON);
        glVertex2f(1.500f, 27.000f);
        glVertex2f(5.000f, 27.000f);
        glVertex2f(5.000f, 31.000f);
        glVertex2f(1.500f, 31.000f);
    glEnd();

    glColor3f(0.600f, 0.860f, 0.960f);
    glBegin(GL_POLYGON);
        glVertex2f(10.000f, 27.000f);
        glVertex2f(12.500f, 27.000f);
        glVertex2f(12.500f, 31.000f);
        glVertex2f(10.000f, 31.000f);
    glEnd();

    glColor3f(0.300f, 0.150f, 0.070f);
    glBegin(GL_POLYGON);
        glVertex2f(6.000f, 24.000f);
        glVertex2f(9.000f, 24.000f);
        glVertex2f(9.000f, 31.000f);
        glVertex2f(6.000f, 31.000f);
    glEnd();
}

void drawBuilding1()
{
    glColor3f(0.800f, 0.720f, 0.580f);
    glBegin(GL_POLYGON);
        glVertex2f(17.000f, 30.000f);
        glVertex2f(25.000f, 30.000f);
        glVertex2f(25.000f, 46.000f);
        glVertex2f(17.000f, 46.000f);
    glEnd();

    glColor3f(0.450f, 0.200f, 0.150f);
    glBegin(GL_POLYGON);
        glVertex2f(16.500f, 46.000f);
        glVertex2f(25.500f, 46.000f);
        glVertex2f(24.000f, 48.000f);
        glVertex2f(18.000f, 48.000f);
    glEnd();

    glColor3f(0.550f, 0.800f, 0.950f);
    glBegin(GL_POLYGON);
        glVertex2f(18.500f, 36.000f);
        glVertex2f(20.500f, 36.000f);
        glVertex2f(20.500f, 39.000f);
        glVertex2f(18.500f, 39.000f);
    glEnd();

    glColor3f(0.550f, 0.800f, 0.950f);
    glBegin(GL_POLYGON);
        glVertex2f(22.000f, 36.000f);
        glVertex2f(24.000f, 36.000f);
        glVertex2f(24.000f, 39.000f);
        glVertex2f(22.000f, 39.000f);
    glEnd();

    glColor3f(0.550f, 0.800f, 0.950f);
    glBegin(GL_POLYGON);
        glVertex2f(18.500f, 41.000f);
        glVertex2f(20.500f, 41.000f);
        glVertex2f(20.500f, 44.000f);
        glVertex2f(18.500f, 44.000f);
    glEnd();

    glColor3f(0.550f, 0.800f, 0.950f);
    glBegin(GL_POLYGON);
        glVertex2f(22.000f, 41.000f);
        glVertex2f(24.000f, 41.000f);
        glVertex2f(24.000f, 44.000f);
        glVertex2f(22.000f, 44.000f);
    glEnd();

    glColor3f(0.350f, 0.180f, 0.080f);
    glBegin(GL_POLYGON);
        glVertex2f(20.000f, 30.000f);
        glVertex2f(22.000f, 30.000f);
        glVertex2f(22.000f, 34.000f);
        glVertex2f(20.000f, 34.000f);
    glEnd();
}


void drawBuilding2()
{
    glColor3f(0.750f, 0.680f, 0.600f);
    glBegin(GL_POLYGON);
        glVertex2f(27.000f, 32.000f);
        glVertex2f(35.000f, 32.000f);
        glVertex2f(35.000f, 48.000f);
        glVertex2f(27.000f, 48.000f);
    glEnd();

    glColor3f(0.400f, 0.220f, 0.120f);
    glBegin(GL_POLYGON);
        glVertex2f(26.500f, 48.000f);
        glVertex2f(35.500f, 48.000f);
        glVertex2f(34.000f, 50.000f);
        glVertex2f(28.000f, 50.000f);
    glEnd();

    glColor3f(0.550f, 0.800f, 0.950f);
    glBegin(GL_POLYGON);
        glVertex2f(28.500f, 38.000f);
        glVertex2f(30.500f, 38.000f);
        glVertex2f(30.500f, 41.000f);
        glVertex2f(28.500f, 41.000f);
    glEnd();

    glColor3f(0.550f, 0.800f, 0.950f);
    glBegin(GL_POLYGON);
        glVertex2f(32.000f, 38.000f);
        glVertex2f(34.000f, 38.000f);
        glVertex2f(34.000f, 41.000f);
        glVertex2f(32.000f, 41.000f);
    glEnd();

    glColor3f(0.550f, 0.800f, 0.950f);
    glBegin(GL_POLYGON);
        glVertex2f(28.500f, 43.000f);
        glVertex2f(30.500f, 43.000f);
        glVertex2f(30.500f, 46.000f);
        glVertex2f(28.500f, 46.000f);
    glEnd();

    glColor3f(0.550f, 0.800f, 0.950f);
    glBegin(GL_POLYGON);
        glVertex2f(32.000f, 43.000f);
        glVertex2f(34.000f, 43.000f);
        glVertex2f(34.000f, 46.000f);
        glVertex2f(32.000f, 46.000f);
    glEnd();

    glColor3f(0.300f, 0.150f, 0.070f);
    glBegin(GL_POLYGON);
        glVertex2f(30.000f, 32.000f);
        glVertex2f(32.000f, 32.000f);
        glVertex2f(32.000f, 36.000f);
        glVertex2f(30.000f, 36.000f);
    glEnd();
}


void drawFactory()
{
    // Hall 1
    glColor3f(0.520f, 0.520f, 0.550f);
    glBegin(GL_POLYGON);
        glVertex2f(58.000f, 32.000f);
        glVertex2f(74.000f, 32.000f);
        glVertex2f(74.000f, 42.000f);
        glVertex2f(58.000f, 42.000f);
    glEnd();

    glColor3f(0.280f, 0.280f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(57.000f, 42.000f);
        glVertex2f(75.000f, 42.000f);
        glVertex2f(73.500f, 44.000f);
        glVertex2f(58.500f, 44.000f);
    glEnd();

    glColor3f(0.400f, 0.400f, 0.420f);
    glBegin(GL_POLYGON);
        glVertex2f(61.000f, 43.000f);
        glVertex2f(63.000f, 43.000f);
        glVertex2f(63.000f, 49.000f);
        glVertex2f(61.000f, 49.000f);
    glEnd();

    glColor3f(0.400f, 0.400f, 0.420f);
    glBegin(GL_POLYGON);
        glVertex2f(69.000f, 43.000f);
        glVertex2f(71.000f, 43.000f);
        glVertex2f(71.000f, 50.000f);
        glVertex2f(69.000f, 50.000f);
    glEnd();

    glColor3f(0.900f, 0.750f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(59.500f, 35.000f);
        glVertex2f(62.000f, 35.000f);
        glVertex2f(62.000f, 38.000f);
        glVertex2f(59.500f, 38.000f);
    glEnd();

    glColor3f(0.900f, 0.750f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(63.500f, 35.000f);
        glVertex2f(66.000f, 35.000f);
        glVertex2f(66.000f, 38.000f);
        glVertex2f(63.500f, 38.000f);
    glEnd();

    glColor3f(0.900f, 0.750f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(67.500f, 35.000f);
        glVertex2f(70.000f, 35.000f);
        glVertex2f(70.000f, 38.000f);
        glVertex2f(67.500f, 38.000f);
    glEnd();

    glColor3f(0.900f, 0.750f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(71.500f, 35.000f);
        glVertex2f(73.000f, 35.000f);
        glVertex2f(73.000f, 38.000f);
        glVertex2f(71.500f, 38.000f);
    glEnd();

    glColor3f(0.150f, 0.150f, 0.150f);
    glBegin(GL_POLYGON);
        glVertex2f(65.000f, 32.000f);
        glVertex2f(68.500f, 32.000f);
        glVertex2f(68.500f, 40.000f);
        glVertex2f(65.000f, 40.000f);
    glEnd();

    // Hall 2
    glColor3f(0.520f, 0.520f, 0.550f);
    glBegin(GL_POLYGON);
        glVertex2f(76.000f, 32.000f);
        glVertex2f(88.000f, 32.000f);
        glVertex2f(88.000f, 40.000f);
        glVertex2f(76.000f, 40.000f);
    glEnd();

    glColor3f(0.280f, 0.280f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(75.467f, 39.902f);
        glVertex2f(89.467f, 39.902f);
        glVertex2f(87.467f, 41.902f);
        glVertex2f(77.467f, 41.902f);
    glEnd();

    glColor3f(0.400f, 0.400f, 0.420f);
    glBegin(GL_POLYGON);
        glVertex2f(78.836f, 40.981f);
        glVertex2f(80.836f, 40.981f);
        glVertex2f(80.836f, 47.981f);
        glVertex2f(78.836f, 47.981f);
    glEnd();

    glColor3f(0.400f, 0.400f, 0.420f);
    glBegin(GL_POLYGON);
        glVertex2f(83.430f, 41.019f);
        glVertex2f(85.430f, 41.019f);
        glVertex2f(85.430f, 47.019f);
        glVertex2f(83.430f, 47.019f);
    glEnd();

    glColor3f(0.900f, 0.750f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(77.562f, 34.085f);
        glVertex2f(80.062f, 34.085f);
        glVertex2f(80.062f, 37.085f);
        glVertex2f(77.562f, 37.085f);
    glEnd();

    glColor3f(0.900f, 0.750f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(81.156f, 34.054f);
        glVertex2f(83.656f, 34.054f);
        glVertex2f(83.656f, 37.054f);
        glVertex2f(81.156f, 37.054f);
    glEnd();

    glColor3f(0.900f, 0.750f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(84.749f, 34.054f);
        glVertex2f(87.249f, 34.054f);
        glVertex2f(87.249f, 37.054f);
        glVertex2f(84.749f, 37.054f);
    glEnd();
}

// ======================================================
// CHIMNEY SMOKE (animated: rises, drifts, fades, resets)
// ======================================================

void drawChimneySmoke()
{
    struct Chimney { float x, y; };
    Chimney chimneys[4] = {
        {62.0f, 49.0f},  // Hall 1 chimney A
        {70.0f, 50.0f},  // Hall 1 chimney B
        {79.8f, 48.0f},  // Hall 2 chimney A
        {84.4f, 47.0f}   // Hall 2 chimney B
    };

    for (int c = 0; c < 4; c++)
    {
        float bx = chimneys[c].x;
        float by = chimneys[c].y;

        for (int p = 0; p < 4; p++)
        {
            float phase = smokeTime + p * 0.25f;
            phase = phase - floorf(phase); // wrap into [0,1)

            float puffY = by + 1.0f + phase * 9.0f;
            float puffX = bx + 1.0f + phase * 6.0f;
            float radius = 1.2f + phase * 1.8f;

            float fade = 1.0f - phase;
            float grey = 0.65f + (1.0f - fade) * 0.15f;

            glColor3f(grey, grey, grey);
            drawCircle(puffX, puffY, radius);
        }
    }
}


void drawStorageSilos()
{
    // Silo A
    glColor3f(0.680f, 0.700f, 0.720f);
    glBegin(GL_POLYGON);
        glVertex2f(94.000f, 18.960f);
        glVertex2f(94.000f, 21.960f);
        glVertex2f(99.000f, 21.960f);
        glVertex2f(99.000f, 18.960f);
    glEnd();

    glColor3f(0.420f, 0.440f, 0.470f);
    glBegin(GL_POLYGON);
        glVertex2f(94.808f, 22.574f);
        glVertex2f(98.183f, 22.574f);
        glVertex2f(97.983f, 22.974f);
        glVertex2f(95.008f, 22.974f);
    glEnd();

    glColor3f(0.550f, 0.570f, 0.600f);
    glBegin(GL_POLYGON);
        glVertex2f(93.475f, 21.967f);
        glVertex2f(99.475f, 21.967f);
        glVertex2f(98.975f, 22.567f);
        glVertex2f(93.975f, 22.567f);
    glEnd();

    glColor3f(0.140f, 0.190f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(95.000f, 19.798f);
        glVertex2f(96.000f, 19.798f);
        glVertex2f(96.000f, 20.798f);
        glVertex2f(95.000f, 20.798f);
    glEnd();

    glColor3f(0.140f, 0.190f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(97.000f, 19.796f);
        glVertex2f(98.000f, 19.796f);
        glVertex2f(98.000f, 20.796f);
        glVertex2f(97.000f, 20.796f);
    glEnd();

    // Silo B
    glColor3f(0.680f, 0.700f, 0.720f);
    glBegin(GL_POLYGON);
        glVertex2f(92.000f, 26.000f);
        glVertex2f(92.000f, 29.000f);
        glVertex2f(97.000f, 29.000f);
        glVertex2f(97.000f, 26.000f);
    glEnd();

    glColor3f(0.420f, 0.440f, 0.470f);
    glBegin(GL_POLYGON);
        glVertex2f(91.621f, 29.018f);
        glVertex2f(97.621f, 29.018f);
        glVertex2f(97.121f, 29.618f);
        glVertex2f(92.121f, 29.618f);
    glEnd();

    glColor3f(0.420f, 0.440f, 0.470f);
    glBegin(GL_POLYGON);
        glVertex2f(92.838f, 29.683f);
        glVertex2f(96.214f, 29.683f);
        glVertex2f(96.014f, 30.083f);
        glVertex2f(93.038f, 30.083f);
    glEnd();

    glColor3f(0.140f, 0.190f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(95.000f, 27.000f);
        glVertex2f(96.000f, 27.000f);
        glVertex2f(96.000f, 28.000f);
        glVertex2f(95.000f, 28.000f);
    glEnd();

    glColor3f(0.140f, 0.190f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(93.000f, 27.000f);
        glVertex2f(94.000f, 27.000f);
        glVertex2f(94.000f, 28.000f);
        glVertex2f(93.000f, 28.000f);
    glEnd();

    // Silo C
    glColor3f(0.680f, 0.700f, 0.720f);
    glBegin(GL_POLYGON);
        glVertex2f(92.000f, 32.000f);
        glVertex2f(92.000f, 35.000f);
        glVertex2f(97.000f, 35.000f);
        glVertex2f(97.000f, 32.000f);
    glEnd();

    glColor3f(0.420f, 0.440f, 0.470f);
    glBegin(GL_POLYGON);
        glVertex2f(91.500f, 35.000f);
        glVertex2f(97.500f, 35.000f);
        glVertex2f(97.000f, 35.600f);
        glVertex2f(92.000f, 35.600f);
    glEnd();

    glColor3f(0.550f, 0.570f, 0.600f);
    glBegin(GL_POLYGON);
        glVertex2f(92.841f, 35.617f);
        glVertex2f(96.216f, 35.617f);
        glVertex2f(96.016f, 36.017f);
        glVertex2f(93.041f, 36.017f);
    glEnd();

    glColor3f(0.140f, 0.190f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(95.000f, 33.000f);
        glVertex2f(96.000f, 33.000f);
        glVertex2f(96.000f, 34.000f);
        glVertex2f(95.000f, 34.000f);
    glEnd();

    glColor3f(0.140f, 0.190f, 0.300f);
    glBegin(GL_POLYGON);
        glVertex2f(93.000f, 33.000f);
        glVertex2f(94.000f, 33.000f);
        glVertex2f(94.000f, 34.000f);
        glVertex2f(93.000f, 34.000f);
    glEnd();
}

// ======================================================
// WIND TURBINE
// ======================================================

void drawTurbine()
{
    glColor3f(0.620f, 0.620f, 0.650f);
    glBegin(GL_POLYGON);
        glVertex2f(81.603f, 19.236f);
        glVertex2f(82.603f, 19.236f);
        glVertex2f(82.500f, 27.000f);
        glVertex2f(81.500f, 27.000f);
    glEnd();

    glColor3f(0.620f, 0.620f, 0.650f);
    glBegin(GL_POLYGON);
        glVertex2f(82.000f, 22.000f);
        glVertex2f(83.000f, 22.400f);
        glVertex2f(82.500f, 23.000f);
    glEnd();

    glPushMatrix();
        glTranslatef(82.0f, 28.0f, 0.0f);
        glRotatef(turbineAngle, 0.0f, 0.0f, 1.0f);
        glTranslatef(-82.0f, -28.0f, 0.0f);

        glColor3f(0.930f, 0.930f, 0.960f);
        glBegin(GL_POLYGON);
            glVertex2f(82.000f, 28.000f);
            glVertex2f(88.000f, 30.000f);
            glVertex2f(88.000f, 29.000f);
        glEnd();

        glColor3f(0.930f, 0.930f, 0.960f);
        glBegin(GL_POLYGON);
            glVertex2f(82.000f, 28.000f);
            glVertex2f(80.000f, 34.000f);
            glVertex2f(79.000f, 33.000f);
        glEnd();

        glColor3f(0.930f, 0.930f, 0.960f);
        glBegin(GL_POLYGON);
            glVertex2f(82.000f, 28.000f);
            glVertex2f(76.000f, 26.000f);
            glVertex2f(76.000f, 25.000f);
        glEnd();

        glColor3f(0.930f, 0.930f, 0.960f);
        glBegin(GL_POLYGON);
            glVertex2f(82.000f, 28.000f);
            glVertex2f(84.000f, 22.000f);
            glVertex2f(85.000f, 23.000f);
        glEnd();

        glColor3f(0.250f, 0.250f, 0.270f);
        drawCircle(82.000f, 28.000f, 1.000f);
    glPopMatrix();
}

void drawBoat()
{
    glPushMatrix();
        glTranslatef(boatX, 0.0f, 0.0f);

        // Hull
        glColor3f(0.500f, 0.180f, 0.080f);
        glBegin(GL_POLYGON);
            glVertex2f(62.000f, 12.000f);
            glVertex2f(64.000f, 9.500f);
            glVertex2f(74.000f, 9.500f);
            glVertex2f(77.000f, 12.000f);
        glEnd();

        // Upper deck
        glColor3f(0.850f, 0.850f, 0.850f);
        glBegin(GL_POLYGON);
            glVertex2f(63.000f, 12.000f);
            glVertex2f(64.000f, 14.000f);
            glVertex2f(73.500f, 14.000f);
            glVertex2f(75.500f, 12.000f);
        glEnd();

        // Cabin (kept)
        glColor3f(0.900f, 0.850f, 0.750f);
        glBegin(GL_POLYGON);
            glVertex2f(66.000f, 14.000f);
            glVertex2f(66.000f, 17.000f);
            glVertex2f(71.000f, 17.000f);
            glVertex2f(71.000f, 14.000f);
        glEnd();

        // Cabin window 1
        glColor3f(0.600f, 0.850f, 0.950f);
        glBegin(GL_POLYGON);
            glVertex2f(66.500f, 15.000f);
            glVertex2f(67.500f, 15.000f);
            glVertex2f(67.500f, 16.000f);
            glVertex2f(66.500f, 16.000f);
        glEnd();

        // Cabin window 2
        glColor3f(0.600f, 0.850f, 0.950f);
        glBegin(GL_POLYGON);
            glVertex2f(69.000f, 15.000f);
            glVertex2f(70.000f, 15.000f);
            glVertex2f(70.000f, 16.000f);
            glVertex2f(69.000f, 16.000f);
        glEnd();

        // Cabin roof
        glColor3f(0.450f, 0.250f, 0.120f);
        glBegin(GL_POLYGON);
            glVertex2f(65.500f, 17.000f);
            glVertex2f(71.500f, 17.000f);
            glVertex2f(71.000f, 17.600f);
            glVertex2f(66.000f, 17.600f);
        glEnd();

        // Cabin roof ridge
        glColor3f(0.350f, 0.180f, 0.080f);
        glBegin(GL_POLYGON);
            glVertex2f(66.766f, 17.616f);
            glVertex2f(70.141f, 17.616f);
            glVertex2f(69.941f, 18.016f);
            glVertex2f(66.966f, 18.016f);
        glEnd();
    glPopMatrix();
}


void drawDecorations()
{
    glColor3f(0.400f, 0.220f, 0.080f);
    glBegin(GL_POLYGON);
        glVertex2f(19.000f, 12.466f);
        glVertex2f(19.000f, 18.500f);
        glVertex2f(19.450f, 18.500f);
        glVertex2f(19.450f, 12.466f);
    glEnd();

    glColor3f(0.850f, 0.150f, 0.150f);
    glBegin(GL_POLYGON);
        glVertex2f(16.290f, 13.750f);
        glVertex2f(16.290f, 17.160f);
        glVertex2f(21.925f, 16.707f);
        glVertex2f(21.925f, 13.138f);
    glEnd();

    glColor3f(0.130f, 0.450f, 0.150f);
    glBegin(GL_POLYGON);
        glVertex2f(12.000f, 16.000f);
        glVertex2f(13.000f, 16.500f);
        glVertex2f(12.500f, 17.000f);
    glEnd();

    glColor3f(0.600f, 0.600f, 0.620f);
    glBegin(GL_POLYGON);
        glVertex2f(20.000f, 30.000f);
        glVertex2f(20.700f, 30.000f);
        glVertex2f(20.700f, 28.800f);
        glVertex2f(20.000f, 28.800f);
    glEnd();

    glColor3f(0.600f, 0.600f, 0.620f);
    glBegin(GL_POLYGON);
        glVertex2f(20.150f, 30.000f);
        glVertex2f(20.550f, 30.000f);
        glVertex2f(20.550f, 30.300f);
        glVertex2f(20.150f, 30.300f);
    glEnd();

    glColor3f(0.800f, 0.150f, 0.150f);
    glBegin(GL_POLYGON);
        glVertex2f(28.000f, 17.000f);
        glVertex2f(30.000f, 17.000f);
        glVertex2f(30.000f, 19.000f);
        glVertex2f(28.000f, 19.000f);
    glEnd();

    glColor3f(0.950f, 0.750f, 0.150f);
    drawCircle(25.000f, 13.000f, 0.500f);
}


void drawLabels()
{
    glColor3f(0.05f, 0.05f, 0.05f);

    drawText(2.0f, 35.3f, "SUPERMARKET");
    drawText(59.0f, 40.8f, "FACTORY");
}


void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    drawSeaAndHills();
    drawMountains();
    drawSunAndClouds();
    drawRoad();

    drawSupermarket();
    drawBuilding1();
    drawBuilding2();

    drawFactory();
    drawStorageSilos();

    drawTurbine();
    drawBoat();

    drawChimneySmoke();
    drawDecorations();
    drawLabels();


}


void reshape(int w, int h)
{
    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(0, 100, 0, 70);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void updateTimer(int value)
{
    if (running)
    {
        // Turbine rotation
        turbineAngle -= 3.0f;
        if (turbineAngle <= -360.0f)
            turbineAngle += 360.0f;

        // Boat movement
        boatX += 0.25f;
        if (boatX > 38.0f)
            boatX = -80.0f;

        // Cloud drift
        cloudX += 0.08f;
        if (cloudX > 60.0f)
            cloudX = -40.0f;

        // Smoke animation timer
        smokeTime += 0.006f;
        if (smokeTime >= 1.0f)
            smokeTime -= 1.0f;
    }

    glutPostRedisplay();
    glutTimerFunc(16, updateTimer, 0);
}


void keyboardControl(unsigned char key, int x, int y)
{
    switch (key)
    {
        case '0':
            running = false;
            break;

        case '9':
            running = true;
            break;

        case 27: // ESC
            exit(0);
            break;

        default:
            break;
    }
}


}


namespace Scenario4 {

float boatMove = 0.0f;
float cloudMove = 0.0f;
float turbineAngle = 0.0f;
float smokeMove = 0.0f;

bool rainOn = false;

struct RainDrop
{
    float x;
    float y;
    float speed;
};

RainDrop rain[300];

//CIRCLE

void drawCircle(float cx, float cy, float r)
{
    glBegin(GL_POLYGON);

    for (int i = 0; i < 360; i++)
    {
        float angle = 2.0f * 3.1416 * i / 360;

        float x = cx + r * cos(angle);
        float y = cy + r * sin(angle);

        glVertex2f(x, y);
    }

    glEnd();
}

//LERT LAND

void drawLeftLand()
{
    glColor3f(0.30f, 0.62f, 0.28f);
    glBegin(GL_POLYGON);
        glVertex2f(30, 40);
        glVertex2f(35, 36);
        glVertex2f(31.5, 34.5);
        glVertex2f(0, 34.5);
        glVertex2f(0, 40);
    glEnd();

    glColor3f(0.32f, 0.65f, 0.30f);
    glBegin(GL_POLYGON);
        glVertex2f(31.5, 34.5);
        glVertex2f(38, 31.5);
        glVertex2f(33.5, 29);
        glVertex2f(0, 29);
        glVertex2f(0, 34.5);
    glEnd();

    glColor3f(0.28f, 0.58f, 0.25f);
    glBegin(GL_POLYGON);
        glVertex2f(33.5, 29);
        glVertex2f(40, 27.5);
        glVertex2f(37, 26);
        glVertex2f(0, 26);
        glVertex2f(0, 29);
    glEnd();

    glColor3f(0.34f, 0.68f, 0.30f);
    glBegin(GL_POLYGON);
        glVertex2f(37, 26);
        glVertex2f(43, 22);
        glVertex2f(27.5, 18.5);
        glVertex2f(0, 18.5);
        glVertex2f(0, 26);
    glEnd();

    glColor3f(0.26f, 0.55f, 0.24f);
    glBegin(GL_POLYGON);
        glVertex2f(27.5, 18.5);
        glVertex2f(34, 16.5);
        glVertex2f(27.5, 13);
        glVertex2f(0, 13);
        glVertex2f(0, 18.5);
    glEnd();
}

//RIGHT LAND

void drawRightLand()
{
    glColor3f(0.30f, 0.62f, 0.28f);
    glBegin(GL_POLYGON);
        glVertex2f(50, 40);
        glVertex2f(56.5, 36.7);
        glVertex2f(100, 36.7);
        glVertex2f(100, 40);
    glEnd();

    glColor3f(0.34f, 0.66f, 0.30f);
    glBegin(GL_POLYGON);
        glVertex2f(56.5, 36.7);
        glVertex2f(52, 34.7);
        glVertex2f(58, 32);
        glVertex2f(100, 32);
        glVertex2f(100, 36.7);
    glEnd();

    glColor3f(0.28f, 0.58f, 0.25f);
    glBegin(GL_POLYGON);
        glVertex2f(58, 32);
        glVertex2f(54.5, 29);
        glVertex2f(60.5, 27.3);
        glVertex2f(100, 27.3);
        glVertex2f(100, 32);
    glEnd();

    glColor3f(0.32f, 0.64f, 0.28f);
    glBegin(GL_POLYGON);
        glVertex2f(60.5, 27.3);
        glVertex2f(56.3, 26.7);
        glVertex2f(66.5, 21.65);
        glVertex2f(100, 21.65);
        glVertex2f(100, 27.3);
    glEnd();

    glColor3f(0.27f, 0.55f, 0.23f);
    glBegin(GL_POLYGON);
        glVertex2f(66.5, 21.65);
        glVertex2f(62, 20);
        glVertex2f(68.5, 18.3);
        glVertex2f(100, 18.3);
        glVertex2f(100, 21.65);
    glEnd();
}

//ROAD

void drawRoads()
{
    glColor3f(0.25f, 0.25f, 0.25f);
    glBegin(GL_POLYGON);
        glVertex2f(51.576, 39.2);
        glVertex2f(53.15, 38.4);
        glVertex2f(100, 38.4);
        glVertex2f(100, 39.2);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(31.576, 39.2);
        glVertex2f(33.15, 38.4);
        glVertex2f(0, 38.4);
        glVertex2f(0, 39.2);
    glEnd();
}

//MOUNTAIN

void drawMountains()
{
    glColor3f(0.38f, 0.42f, 0.42f);
    glBegin(GL_POLYGON);
        glVertex2f(0, 44);
        glVertex2f(0, 40);
        glVertex2f(43, 40);
        glVertex2f(20, 60);
    glEnd();

    glColor3f(0.32f, 0.38f, 0.40f);
    glBegin(GL_POLYGON);
        glVertex2f(33.8, 48);
        glVertex2f(43, 40);
        glVertex2f(100, 40);
        glVertex2f(100, 46);
        glVertex2f(59.5, 67.5);
    glEnd();

    glColor3f(0.42f, 0.46f, 0.48f);
    glBegin(GL_POLYGON);
        glVertex2f(39.5, 43);
        glVertex2f(43, 40);
        glVertex2f(95, 40);
        glVertex2f(71, 56);
    glEnd();
}

//RIVER

void drawRiver()
{
    glColor3f(0.20f, 0.55f, 0.82f);

    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(100, 0);
        glVertex2f(100, 40);
        glVertex2f(0, 40);
    glEnd();
}

//SUN

void drawSun()
{
    glColor3f(1.0f, 0.75f, 0.05f);

    drawCircle(30, 60, 3);
}

//SUPERMARKET

void drawSupermarket()
{
    glColor3f(0.85f, 0.68f, 0.35f);
    glBegin(GL_POLYGON);
        glVertex2f(0, 24);
        glVertex2f(14, 24);
        glVertex2f(14, 34);
        glVertex2f(0, 34);
    glEnd();

    glColor3f(0.65f, 0.20f, 0.15f);
    glBegin(GL_POLYGON);
        glVertex2f(0, 34);
        glVertex2f(14, 34);
        glVertex2f(12.5, 37);
        glVertex2f(1.5, 37);
    glEnd();

    glColor3f(0.30f, 0.70f, 0.85f);
    glBegin(GL_POLYGON);
        glVertex2f(1, 26);
        glVertex2f(13, 26);
        glVertex2f(13, 32);
        glVertex2f(1, 32);
    glEnd();

    glColor3f(0.18f, 0.25f, 0.30f);
    glBegin(GL_POLYGON);
        glVertex2f(6, 24);
        glVertex2f(9, 24);
        glVertex2f(9, 29);
        glVertex2f(6, 29);
    glEnd();
}

//BUILDING 1

void drawBuilding1()
{
    glColor3f(0.62f, 0.66f, 0.70f);
    glBegin(GL_POLYGON);
        glVertex2f(17, 30);
        glVertex2f(25, 30);
        glVertex2f(25, 46);
        glVertex2f(17, 46);
    glEnd();

    glColor3f(0.18f, 0.40f, 0.58f);

    glBegin(GL_POLYGON);
        glVertex2f(18.2, 42);
        glVertex2f(20, 42);
        glVertex2f(20, 44);
        glVertex2f(18.2, 44);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(22, 42);
        glVertex2f(23.8, 42);
        glVertex2f(23.8, 44);
        glVertex2f(22, 44);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(18.2, 38);
        glVertex2f(20, 38);
        glVertex2f(20, 40);
        glVertex2f(18.2, 40);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(22, 38);
        glVertex2f(23.8, 38);
        glVertex2f(23.8, 40);
        glVertex2f(22, 40);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(18.2, 34);
        glVertex2f(20, 34);
        glVertex2f(20, 36);
        glVertex2f(18.2, 36);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(22, 34);
        glVertex2f(23.8, 34);
        glVertex2f(23.8, 36);
        glVertex2f(22, 36);
    glEnd();
}

//BUILDING 2

void drawBuilding2()
{
    glColor3f(0.68f, 0.70f, 0.73f);
    glBegin(GL_POLYGON);
        glVertex2f(27, 32);
        glVertex2f(35, 32);
        glVertex2f(35, 48);
        glVertex2f(27, 48);
    glEnd();

    glColor3f(0.18f, 0.40f, 0.58f);

    glBegin(GL_POLYGON);
        glVertex2f(28.2, 44);
        glVertex2f(30, 44);
        glVertex2f(30, 46);
        glVertex2f(28.2, 46);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(32, 44);
        glVertex2f(33.8, 44);
        glVertex2f(33.8, 46);
        glVertex2f(32, 46);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(28.2, 40);
        glVertex2f(30, 40);
        glVertex2f(30, 42);
        glVertex2f(28.2, 42);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(32, 40);
        glVertex2f(33.8, 40);
        glVertex2f(33.8, 42);
        glVertex2f(32, 42);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(28.2, 36);
        glVertex2f(30, 36);
        glVertex2f(30, 38);
        glVertex2f(28.2, 38);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(32, 36);
        glVertex2f(33.8, 36);
        glVertex2f(33.8, 38);
        glVertex2f(32, 38);
    glEnd();
}



//FACTORY 1

void drawFactory()
{
    glColor3f(0.62f, 0.55f, 0.48f);
    glBegin(GL_POLYGON);
        glVertex2f(76, 38);
        glVertex2f(92, 38);
        glVertex2f(92, 49);
        glVertex2f(76, 49);
    glEnd();

    glColor3f(0.30f, 0.30f, 0.32f);

    glBegin(GL_POLYGON);
        glVertex2f(75, 49);
        glVertex2f(93, 49);
        glVertex2f(91, 52);
        glVertex2f(77, 52);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(78, 50);
        glVertex2f(80, 50);
        glVertex2f(80, 57);
        glVertex2f(78, 57);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(87, 50);
        glVertex2f(89, 50);
        glVertex2f(89, 58);
        glVertex2f(87, 58);
    glEnd();

    glColor3f(0.25f, 0.55f, 0.70f);

    glBegin(GL_POLYGON);
        glVertex2f(77.5, 41);
        glVertex2f(80, 41);
        glVertex2f(80, 44);
        glVertex2f(77.5, 44);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(81, 41);
        glVertex2f(83.5, 41);
        glVertex2f(83.5, 44);
        glVertex2f(81, 44);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(84.5, 41);
        glVertex2f(87, 41);
        glVertex2f(87, 44);
        glVertex2f(84.5, 44);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(88, 41);
        glVertex2f(90.5, 41);
        glVertex2f(90.5, 44);
        glVertex2f(88, 44);
    glEnd();
}

//FACTORY 2

void drawGarmentsFactory()
{
    glColor3f(0.72f, 0.62f, 0.50f);
    glBegin(GL_POLYGON);
        glVertex2f(58, 32);
        glVertex2f(74, 32);
        glVertex2f(74, 42);
        glVertex2f(58, 42);
    glEnd();

    glColor3f(0.42f, 0.22f, 0.15f);
    glBegin(GL_POLYGON);
        glVertex2f(57, 42);
        glVertex2f(75, 42);
        glVertex2f(73.5, 44);
        glVertex2f(58.5, 44);
    glEnd();

    glColor3f(0.28f, 0.28f, 0.28f);

    glBegin(GL_POLYGON);
        glVertex2f(61, 43);
        glVertex2f(63, 43);
        glVertex2f(63, 49);
        glVertex2f(61, 49);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(69, 43);
        glVertex2f(71, 43);
        glVertex2f(71, 50);
        glVertex2f(69, 50);
    glEnd();

    glColor3f(0.25f, 0.55f, 0.70f);

    glBegin(GL_POLYGON);
        glVertex2f(59.5, 35);
        glVertex2f(62, 35);
        glVertex2f(62, 38);
        glVertex2f(59.5, 38);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(63.5, 35);
        glVertex2f(66, 35);
        glVertex2f(66, 38);
        glVertex2f(63.5, 38);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(67.5, 35);
        glVertex2f(70, 35);
        glVertex2f(70, 38);
        glVertex2f(67.5, 38);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(71.5, 35);
        glVertex2f(73, 35);
        glVertex2f(73, 38);
        glVertex2f(71.5, 38);
    glEnd();
}

//SMOKE

void drawSmoke()
{
    glColor3f(0.25f, 0.25f, 0.25f);

    // Garments factory smoke

    glPushMatrix();
    glTranslatef(0, smokeMove, 0);

    drawCircle(62,50,1.5);
    drawCircle(63.5,52,2);
    drawCircle(65,54,1.7);
    drawCircle(66.5,56,1.5);

    drawCircle(70,51,1.5);
    drawCircle(71.5,53,2);
    drawCircle(73,55,1.7);
    drawCircle(74.5,57,1.5);


    // Main factory smoke

    drawCircle(79,58,1.5);
    drawCircle(80,60,2);
    drawCircle(82,62,2);

    drawCircle(88,59,1.5);
    drawCircle(89,61,2);
    drawCircle(90.5,63,1.7);

    glPopMatrix();
}

//LABELS

void drawText(float x, float y, const char* text)
{
    glRasterPos2f(x, y);

    for (const char* c = text; *c != '\0'; c++)
    {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
}

void drawLabels()
{
    glColor3f(0.05f, 0.05f, 0.05f);

    drawText(2.0f, 35.3f, "SUPERMARKET");
    drawText(59.0f, 40.8f, "FACTORY");
}

//TURBINE

void drawTurbine()
{
    glColor3f(0.80f, 0.82f, 0.85f);
    glBegin(GL_POLYGON);
        glVertex2f(82, 18.5);
        glVertex2f(83, 18.5);
        glVertex2f(83, 30);
        glVertex2f(82, 30);
    glEnd();

    glPushMatrix();

    glTranslatef(82.5, 30, 0);
    glRotatef(turbineAngle, 0, 0, 1);

    glColor3f(0.92f, 0.92f, 0.94f);

    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(5, 1.5);
        glVertex2f(5, 0.5);
    glEnd();

    glRotatef(90, 0, 0, 1);

    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(5, 1.5);
        glVertex2f(5, 0.5);
    glEnd();

    glRotatef(90, 0, 0, 1);

    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(5, 1.5);
        glVertex2f(5, 0.5);
    glEnd();

    glRotatef(90, 0, 0, 1);

    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(5, 1.5);
        glVertex2f(5, 0.5);
    glEnd();

    glColor3f(0.30f, 0.30f, 0.30f);
    drawCircle(0,0,1);

    glPopMatrix();
}

//OIL

void drawOilLeak()
{
    // Dark oil patches floating on water
    glColor3f(0.08f, 0.06f, 0.03f);

    drawCircle(88,14,1.2);
    drawCircle(90,13,1.7);
    drawCircle(92,12,1.3);
    drawCircle(94,11,0.8);

    drawCircle(89,11.5,0.6);
    drawCircle(91,15,0.7);
    drawCircle(95,13,0.6);

    glColor3f(0.16f, 0.13f, 0.08f);

    drawCircle(86,16,0.5);
    drawCircle(87.5,15.5,0.7);
    drawCircle(90,16,0.5);
    drawCircle(93,15,0.6);
    drawCircle(96,12,0.5);
}


//GARBAGE IN LAND

void drawTrash()
{

    glColor3f(0.12f, 0.10f, 0.07f);

    drawCircle(94,38.8,1.3);
    drawCircle(96,39,1.5);
    drawCircle(98,39,1.1);

    glColor3f(0.08f, 0.08f, 0.08f);

    drawCircle(95,41,0.8);
    drawCircle(97,40.8,0.9);

    glColor3f(0.55f, 0.36f, 0.18f);

    glBegin(GL_POLYGON);
        glVertex2f(93, 38.5);
        glVertex2f(95, 38.5);
        glVertex2f(95, 40);
        glVertex2f(93, 40);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(97, 37.8);
        glVertex2f(99, 37.8);
        glVertex2f(99, 39.2);
        glVertex2f(97, 39.2);
    glEnd();


    glColor3f(0.13f,0.11f,0.08f);

    drawCircle(54,32.2,1.2);
    drawCircle(56,32,1.5);
    drawCircle(58,31.8,1.1);

    glColor3f(0.07f,0.07f,0.07f);

    drawCircle(55,34,0.8);
    drawCircle(57,33.7,0.7);

    glColor3f(0.58f,0.38f,0.20f);

    glBegin(GL_POLYGON);
        glVertex2f(52.5, 31.5);
        glVertex2f(54.5, 31.5);
        glVertex2f(54.5, 33);
        glVertex2f(52.5, 33);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(57, 31);
        glVertex2f(59, 31);
        glVertex2f(59, 32.5);
        glVertex2f(57, 32.5);
    glEnd();

    //BESIDE SUPERMARKET

    glColor3f(0.10f,0.09f,0.07f);

    drawCircle(14.5,24.5,0.8);
    drawCircle(16,24.2,1.0);
    drawCircle(17.5,24.7,0.7);

    glColor3f(0.65f,0.65f,0.60f);

    drawCircle(15,26,0.45);
    drawCircle(17,26.3,0.5);

    glColor3f(0.15f,0.12f,0.08f);

    drawCircle(25.5,30.5,0.8);
    drawCircle(26.5,30.2,0.6);

    glColor3f(0.58f,0.40f,0.22f);

    glBegin(GL_POLYGON);
        glVertex2f(24.5, 29.8);
        glVertex2f(26, 29.8);
        glVertex2f(26, 31);
        glVertex2f(24.5, 31);
    glEnd();

    glColor3f(0.12f,0.10f,0.07f);

    drawCircle(35.5,32.3,0.8);
    drawCircle(37,32,0.7);
    drawCircle(38,32.5,0.5);

    glColor3f(0.16f,0.13f,0.09f);

    drawCircle(9,20,0.5);
    drawCircle(20,22,0.6);
    drawCircle(30,25,0.5);
    drawCircle(40,20,0.7);

    drawCircle(48,24,0.5);
    drawCircle(52,27,0.6);
    drawCircle(76,25,0.5);
    drawCircle(91,22,0.6);
    drawCircle(97,27,0.5);

    glColor3f(0.35f,0.65f,0.68f);

    glBegin(GL_POLYGON);
        glVertex2f(20, 21);
        glVertex2f(20.5, 21);
        glVertex2f(20.5, 22.2);
        glVertex2f(20, 22.2);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(42, 24);
        glVertex2f(42.5, 24);
        glVertex2f(42.5, 25.2);
        glVertex2f(42, 25.2);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(73, 23);
        glVertex2f(73.5, 23);
        glVertex2f(73.5, 24.2);
        glVertex2f(73, 24.2);
    glEnd();

    glColor3f(0.12f,0.10f,0.07f);

    drawCircle(55,12,1.0);
    drawCircle(61,17,0.8);
    drawCircle(68,9,1.2);
    drawCircle(74,19,0.9);
    drawCircle(80,6,1.0);
    drawCircle(86,17,0.8);
    drawCircle(95,8,1.1);

    glColor3f(0.50f,0.65f,0.62f);

    glBegin(GL_POLYGON);
        glVertex2f(58, 20);
        glVertex2f(59, 20);
        glVertex2f(59, 20.8);
        glVertex2f(58, 20.8);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(66, 14);
        glVertex2f(67, 14);
        glVertex2f(67, 14.8);
        glVertex2f(66, 14.8);
    glEnd();

    glBegin(GL_POLYGON);
        glVertex2f(78, 22);
        glVertex2f(79, 22);
        glVertex2f(79, 22.8);
        glVertex2f(78, 22.8);
    glEnd();

    glColor3f(0.70f,0.70f,0.65f);

    drawCircle(48,8,0.5);
    drawCircle(63,5,0.6);
    drawCircle(72,11,0.5);
    drawCircle(83,20,0.5);
    drawCircle(91,5,0.6);

    glColor3f(0.30f,0.25f,0.18f);

    drawCircle(52,15,0.35);
    drawCircle(57,7,0.4);
    drawCircle(64,19,0.35);
    drawCircle(70,5,0.4);
    drawCircle(77,14,0.35);
    drawCircle(89,20,0.4);
    drawCircle(97,17,0.35);
}

//BOAT

void drawBoat()
{
    glPushMatrix();

    glTranslatef(boatMove, 0, 0);

    glColor3f(0.50f, 0.18f, 0.08f);
    glBegin(GL_POLYGON);
        glVertex2f(11, 9);
        glVertex2f(13, 6);
        glVertex2f(24, 6);
        glVertex2f(27, 9);
    glEnd();

    glColor3f(0.30f, 0.0f, 0.70f);
    glBegin(GL_POLYGON);
        glVertex2f(14, 9);
        glVertex2f(14.5, 11);
        glVertex2f(16, 13);
        glVertex2f(23, 13);
        glVertex2f(24, 11);
        glVertex2f(24, 9);
    glEnd();

    glColor3f(1.0f, 1.0f, 0.0f);
    glBegin(GL_POLYGON);
        glVertex2f(16.29, 13.75);
        glVertex2f(16.29, 17.16);
        glVertex2f(21.925, 16.707);
        glVertex2f(21.925, 13.138);
    glEnd();

    glColor3f(1.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
        glVertex2f(19, 12.466);
        glVertex2f(19, 18.5);
        glVertex2f(19.45, 18.5);
        glVertex2f(19.45, 12.466);
    glEnd();

    glPopMatrix();
}

//CLOUD

void drawCloud(float x, float y)
{
    glColor3f(0.96f, 0.96f, 0.98f);

    drawCircle(x,y,1.5);

    drawCircle(x+2.5,y-0.25,1.75);

    drawCircle(x+4.5,y+0.5,1.5);

    drawCircle(x+2.75,y+1.75,1.25);

    drawCircle(x+1,y+1.5,0.75);
}

void drawClouds()
{
    glPushMatrix();

    glTranslatef(cloudMove, 0, 0);

    drawCloud(25.5,62);

    drawCloud(55.5,62);

    drawCloud(85.5,62);

    glPopMatrix();
}

//RAIN

void drawRain()
{
    if(!rainOn)
        return;

    glColor3f(0.65f, 0.82f, 1.0f);

    glLineWidth(1.2f);

    glBegin(GL_LINES);

    for(int i = 0; i < 300; i++)
    {
        glVertex2f(rain[i].x, rain[i].y);
        glVertex2f(rain[i].x - 0.5f,rain[i].y - 2.0f);
    }
    glEnd();
}


void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glLoadIdentity();

    // SKY

    glColor3f(0.55f, 0.78f, 0.92f);

    glBegin(GL_POLYGON);
        glVertex2f(0, 0);
        glVertex2f(100, 0);
        glVertex2f(100, 70);
        glVertex2f(0, 70);
    glEnd();

    drawMountains();

    drawRiver();

    drawLeftLand();

    drawRightLand();

    drawRoads();

    drawSun();

    drawSupermarket();

    drawBuilding1();

    drawBuilding2();

    drawFactory();

    drawGarmentsFactory();

    drawLabels();

    drawSmoke();

    drawTurbine();

    drawOilLeak();

    drawTrash();

    drawBoat();

    drawClouds();

    drawRain();
}

void update(int value)
{

    smokeMove += 0.02f;

    if (smokeMove > 15.0f)
        smokeMove = 0.0f;

    boatMove += 0.10f;

    if(boatMove > 90)
    {
        boatMove = -30;
    }

    cloudMove += 0.03f;

    if(cloudMove > 100)
    {
        cloudMove = -100;
    }

    turbineAngle -= 2.0f;

    if(turbineAngle < -360)
    {
        turbineAngle = 0;
    }


    if(rainOn)
    {
        for(int i = 0; i < 300; i++)
        {
            rain[i].y -= rain[i].speed;

            if(rain[i].y < 0)
            {
                rain[i].y = 70;
                rain[i].x = rand() % 101;
            }
        }
    }

    glutPostRedisplay();

    glutTimerFunc(16, update, 0);
}

//MOUSE CONTROL

void mouse(int button, int state, int x, int y)
{
    if(button == GLUT_LEFT_BUTTON &&
       state == GLUT_DOWN)
    {
        rainOn = !rainOn;
    }
}

void init()
{
    glClearColor(0.55f,0.78f,0.92f,1.0f);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0,100,0,70);
    glMatrixMode(GL_MODELVIEW);
    srand(time(0));

    for(int i = 0; i < 300; i++)
    {
        rain[i].x = rand() % 101;
        rain[i].y = rand() % 71;
        rain[i].speed =0.4f +(rand() % 10) / 10.0f;
    }
}


}


namespace Scenario5 {



float cartX = 0;
float trainX = 0;
float cloudX = 0;

float sunY = 48;
float moonY = 70;

float bg = 0.53;

bool day = true;

//1
void circle(float x, float y, float r, int R, int G, int B)
{
    glColor3ub(R,G,B);

    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x,y);

    for(int i=0;i<=100;i++)
    {
        float a = 2*3.1416f*i/100;
        glVertex2f(x+r*cos(a),y+r*sin(a));
    }

    glEnd();
}

//2
void mountains()
{
    glColor3ub(180,180,180);

    glBegin(GL_POLYGON);
    glVertex2f(0,44);
    glVertex2f(0,40);
    glVertex2f(43,40);
    glVertex2f(20,60);
    glEnd();

    glColor3ub(120,120,120);

    glBegin(GL_POLYGON);
    glVertex2f(33.8,48);
    glVertex2f(43,40);
    glVertex2f(100,40);
    glVertex2f(100,46);
    glVertex2f(59.5,67.5);
    glEnd();

    glColor3ub(170,170,170);

    glBegin(GL_POLYGON);
    glVertex2f(39.5,43);
    glVertex2f(43,40);
    glVertex2f(95,40);
    glVertex2f(71,56);
    glEnd();
}

// 3

void sun()
{
    circle(10,sunY,3.2,245,170,55);
}

//4

void moon()
{
    circle(88,moonY,3,245,245,230);
}

// 5
void cloud()
{
    circle(25,62,1.5,255,255,255);
    circle(28,61.75,1.75,255,255,255);
    circle(30,62.5,1.5,255,255,255);
    circle(28.25,63.75,1.25,255,255,255);
    circle(26.5,63.5,0.75,255,255,255);
}

//6
void river()
{
    // Normal water blue
    glColor3ub(65,130,190);

    glBegin(GL_QUADS);
    glVertex2f(32,0);
    glVertex2f(68,0);
    glVertex2f(58,40);
    glVertex2f(42,40);
    glEnd();
}

// 7
void riverBank()
{
    glColor3ub(105,100,90);

    glBegin(GL_QUADS);

    glVertex2f(0,0);
    glVertex2f(32,0);
    glVertex2f(42,40);
    glVertex2f(0,40);

    glEnd();

    glBegin(GL_QUADS);

    glVertex2f(68,0);
    glVertex2f(100,0);
    glVertex2f(100,40);
    glVertex2f(58,40);

    glEnd();

    river();
}

// 8

void factories()
{
    // Factory 1
    glColor3ub(100,75,65);

    glBegin(GL_QUADS);
    glVertex2f(1,28);
    glVertex2f(10,28);
    glVertex2f(10,37);
    glVertex2f(1,37);
    glEnd();

    glColor3ub(55,50,45);

    glBegin(GL_QUADS);
    glVertex2f(0.5,37);
    glVertex2f(10.5,37);
    glVertex2f(10,38);
    glVertex2f(1,38);
    glEnd();

    glColor3ub(210,170,75);

    glBegin(GL_QUADS);
    glVertex2f(2,31);
    glVertex2f(3,31);
    glVertex2f(3,33);
    glVertex2f(2,33);

    glVertex2f(4.2,31);
    glVertex2f(5.2,31);
    glVertex2f(5.2,33);
    glVertex2f(4.2,33);

    glVertex2f(6.4,31);
    glVertex2f(7.4,31);
    glVertex2f(7.4,33);
    glVertex2f(6.4,33);

    glVertex2f(8.6,31);
    glVertex2f(9.6,31);
    glVertex2f(9.6,33);
    glVertex2f(8.6,33);

    glEnd();

    // Factory 2
    glColor3ub(100,75,65);

    glBegin(GL_QUADS);
    glVertex2f(11,28);
    glVertex2f(20,28);
    glVertex2f(20,37);
    glVertex2f(11,37);
    glEnd();

    glColor3ub(55,50,45);

    glBegin(GL_QUADS);
    glVertex2f(10.5,37);
    glVertex2f(20.5,37);
    glVertex2f(20,38);
    glVertex2f(11,38);
    glEnd();

    glColor3ub(210,170,75);

    glBegin(GL_QUADS);

    glVertex2f(12,31);
    glVertex2f(13,31);
    glVertex2f(13,33);
    glVertex2f(12,33);

    glVertex2f(14.2,31);
    glVertex2f(15.2,31);
    glVertex2f(15.2,33);
    glVertex2f(14.2,33);

    glVertex2f(16.4,31);
    glVertex2f(17.4,31);
    glVertex2f(17.4,33);
    glVertex2f(16.4,33);

    glVertex2f(18.6,31);
    glVertex2f(19.6,31);
    glVertex2f(19.6,33);
    glVertex2f(18.6,33);

    glEnd();

    // Factory 3
    glColor3ub(100,75,65);

    glBegin(GL_QUADS);
    glVertex2f(21,28);
    glVertex2f(30,28);
    glVertex2f(30,37);
    glVertex2f(21,37);
    glEnd();

    glColor3ub(55,50,45);

    glBegin(GL_QUADS);
    glVertex2f(20.5,37);
    glVertex2f(30.5,37);
    glVertex2f(30,38);
    glVertex2f(21,38);
    glEnd();

    glColor3ub(210,170,75);

    glBegin(GL_QUADS);

    glVertex2f(22,31);
    glVertex2f(23,31);
    glVertex2f(23,33);
    glVertex2f(22,33);

    glVertex2f(24.2,31);
    glVertex2f(25.2,31);
    glVertex2f(25.2,33);
    glVertex2f(24.2,33);

    glVertex2f(26.4,31);
    glVertex2f(27.4,31);
    glVertex2f(27.4,33);
    glVertex2f(26.4,33);

    glVertex2f(28.6,31);
    glVertex2f(29.6,31);
    glVertex2f(29.6,33);
    glVertex2f(28.6,33);

    glEnd();
}

// 9

void chimneys()
{
    // Chimney 1
    glColor3ub(125,115,105);

    glBegin(GL_QUADS);
    glVertex2f(4,37);
    glVertex2f(5.5,37);
    glVertex2f(5.5,49);
    glVertex2f(4,49);
    glEnd();

    glColor3ub(145,45,35);

    glBegin(GL_QUADS);
    glVertex2f(4,43.6);
    glVertex2f(5.5,43.6);
    glVertex2f(5.5,45.2);
    glVertex2f(4,45.2);
    glEnd();

    circle(4.7,50.2,1.2,70,70,70);
    circle(5.2,52,1.6,85,85,85);
    circle(4,54,1.8,100,100,100);

    // Chimney 2
    glColor3ub(125,115,105);

    glBegin(GL_QUADS);
    glVertex2f(14,37);
    glVertex2f(15.5,37);
    glVertex2f(15.5,51);
    glVertex2f(14,51);
    glEnd();

    glColor3ub(145,45,35);

    glBegin(GL_QUADS);
    glVertex2f(14,44.7);
    glVertex2f(15.5,44.7);
    glVertex2f(15.5,46.5);
    glVertex2f(14,46.5);
    glEnd();

    circle(14.7,52.2,1.2,70,70,70);
    circle(15.2,54,1.6,85,85,85);
    circle(14,56,1.8,100,100,100);

    // Chimney 3
    glColor3ub(125,115,105);

    glBegin(GL_QUADS);
    glVertex2f(24,37);
    glVertex2f(25.5,37);
    glVertex2f(25.5,48);
    glVertex2f(24,48);
    glEnd();

    glColor3ub(145,45,35);

    glBegin(GL_QUADS);
    glVertex2f(24,43.1);
    glVertex2f(25.5,43.1);
    glVertex2f(25.5,44.5);
    glVertex2f(24,44.5);
    glEnd();

    circle(24.7,49.2,1.2,70,70,70);
    circle(25.2,51,1.6,85,85,85);
    circle(24,53,1.8,100,100,100);
}

// 10

void oldBuildings()
{
    // Building 1
    glColor3ub(120,110,95);

    glBegin(GL_QUADS);
    glVertex2f(1,22);
    glVertex2f(8,22);
    glVertex2f(8,28);
    glVertex2f(1,28);
    glEnd();

    glColor3ub(55,45,40);

    glBegin(GL_TRIANGLES);
    glVertex2f(0.5,28);
    glVertex2f(8.5,28);
    glVertex2f(4.5,30);
    glEnd();

    glColor3ub(55,35,25);

    glBegin(GL_QUADS);
    glVertex2f(3.8,22);
    glVertex2f(5.2,22);
    glVertex2f(5.2,24.5);
    glVertex2f(3.8,24.5);
    glEnd();

    glColor3ub(220,175,65);

    glBegin(GL_QUADS);
    glVertex2f(2,25);
    glVertex2f(3,25);
    glVertex2f(3,26.5);
    glVertex2f(2,26.5);

    glVertex2f(6,25);
    glVertex2f(7,25);
    glVertex2f(7,26.5);
    glVertex2f(6,26.5);

    glEnd();

    // Building 2
    glColor3ub(120,110,95);

    glBegin(GL_QUADS);
    glVertex2f(10,23);
    glVertex2f(17,23);
    glVertex2f(17,28);
    glVertex2f(10,28);
    glEnd();

    glColor3ub(55,45,40);

    glBegin(GL_TRIANGLES);
    glVertex2f(9.5,28);
    glVertex2f(17.5,28);
    glVertex2f(13.5,30);
    glEnd();

    glColor3ub(55,35,25);

    glBegin(GL_QUADS);
    glVertex2f(12.8,23);
    glVertex2f(14.2,23);
    glVertex2f(14.2,25.5);
    glVertex2f(12.8,25.5);
    glEnd();

    glColor3ub(220,175,65);

    glBegin(GL_QUADS);

    glVertex2f(11,26);
    glVertex2f(12,26);
    glVertex2f(12,27.5);
    glVertex2f(11,27.5);

    glVertex2f(15,26);
    glVertex2f(16,26);
    glVertex2f(16,27.5);
    glVertex2f(15,27.5);

    glEnd();

    // Building 3
    glColor3ub(120,110,95);

    glBegin(GL_QUADS);
    glVertex2f(19,23);
    glVertex2f(27,23);
    glVertex2f(27,28);
    glVertex2f(19,28);
    glEnd();

    glColor3ub(55,45,40);

    glBegin(GL_TRIANGLES);
    glVertex2f(18.5,28);
    glVertex2f(27.5,28);
    glVertex2f(23,30);
    glEnd();

    glColor3ub(55,35,25);

    glBegin(GL_QUADS);
    glVertex2f(22.3,23);
    glVertex2f(23.7,23);
    glVertex2f(23.7,25.5);
    glVertex2f(22.3,25.5);
    glEnd();

    glColor3ub(220,175,65);

    glBegin(GL_QUADS);

    glVertex2f(20,26);
    glVertex2f(21,26);
    glVertex2f(21,27.5);
    glVertex2f(20,27.5);

    glVertex2f(25,26);
    glVertex2f(26,26);
    glVertex2f(26,27.5);
    glVertex2f(25,27.5);

    glEnd();
}

// 11
void rightBuildings()
{
    // Back buildings

    glColor3ub(115,75,60);

    glBegin(GL_QUADS);
    glVertex2f(70,29);
    glVertex2f(78,29);
    glVertex2f(78,38);
    glVertex2f(70,38);
    glEnd();

    glColor3ub(125,80,65);

    glBegin(GL_QUADS);
    glVertex2f(79,29);
    glVertex2f(87,29);
    glVertex2f(87,40);
    glVertex2f(79,40);
    glEnd();

    glColor3ub(105,70,60);

    glBegin(GL_QUADS);
    glVertex2f(88,29);
    glVertex2f(97,29);
    glVertex2f(97,38);
    glVertex2f(88,38);
    glEnd();

    // Windows
    glColor3ub(230,190,75);

    glBegin(GL_QUADS);

    glVertex2f(71,31);
    glVertex2f(72,31);
    glVertex2f(72,32);
    glVertex2f(71,32);

    glVertex2f(74,31);
    glVertex2f(75,31);
    glVertex2f(75,32);
    glVertex2f(74,32);

    glVertex2f(76,31);
    glVertex2f(77,31);
    glVertex2f(77,32);
    glVertex2f(76,32);

    glVertex2f(80,31);
    glVertex2f(81,31);
    glVertex2f(81,32);
    glVertex2f(80,32);

    glVertex2f(83,31);
    glVertex2f(84,31);
    glVertex2f(84,32);
    glVertex2f(83,32);

    glVertex2f(85,31);
    glVertex2f(86,31);
    glVertex2f(86,32);
    glVertex2f(85,32);

    glVertex2f(89,31);
    glVertex2f(90,31);
    glVertex2f(90,32);
    glVertex2f(89,32);

    glVertex2f(92,31);
    glVertex2f(93,31);
    glVertex2f(93,32);
    glVertex2f(92,32);

    glVertex2f(95,31);
    glVertex2f(96,31);
    glVertex2f(96,32);
    glVertex2f(95,32);

    glEnd();

    // Front buildings

    glColor3ub(120,65,55);

    glBegin(GL_QUADS);
    glVertex2f(69,23);
    glVertex2f(74,23);
    glVertex2f(74,29);
    glVertex2f(69,29);
    glEnd();

    glColor3ub(130,75,60);

    glBegin(GL_QUADS);
    glVertex2f(75,23);
    glVertex2f(80,23);
    glVertex2f(80,29);
    glVertex2f(75,29);
    glEnd();

    glColor3ub(115,70,60);

    glBegin(GL_QUADS);
    glVertex2f(81,23);
    glVertex2f(86,23);
    glVertex2f(86,29);
    glVertex2f(81,29);
    glEnd();

    glColor3ub(125,75,65);

    glBegin(GL_QUADS);
    glVertex2f(87,23);
    glVertex2f(92,23);
    glVertex2f(92,29);
    glVertex2f(87,29);
    glEnd();

    glColor3ub(110,65,55);

    glBegin(GL_QUADS);
    glVertex2f(93,23);
    glVertex2f(98,23);
    glVertex2f(98,29);
    glVertex2f(93,29);
    glEnd();

    glColor3ub(230,190,75);

    glBegin(GL_QUADS);

    glVertex2f(70,25);
    glVertex2f(71,25);
    glVertex2f(71,26);
    glVertex2f(70,26);

    glVertex2f(76,25);
    glVertex2f(77,25);
    glVertex2f(77,26);
    glVertex2f(76,26);

    glVertex2f(82,25);
    glVertex2f(83,25);
    glVertex2f(83,26);
    glVertex2f(82,26);

    glVertex2f(88,25);
    glVertex2f(89,25);
    glVertex2f(89,26);
    glVertex2f(88,26);

    glVertex2f(94,25);
    glVertex2f(95,25);
    glVertex2f(95,26);
    glVertex2f(94,26);

    glEnd();
}


void buildings()
{
    factories();
    chimneys();
    oldBuildings();
    rightBuildings();
}

// 12
void road()
{
    glColor3ub(60,57,52);

    glBegin(GL_QUADS);

    glVertex2f(0,18);
    glVertex2f(32,18);
    glVertex2f(42,40);
    glVertex2f(0,40);

    glEnd();

    glBegin(GL_QUADS);

    glVertex2f(68,40);
    glVertex2f(100,40);
    glVertex2f(100,18);
    glVertex2f(68,18);

    glEnd();

    glColor3ub(100,95,85);
    glLineWidth(2);

    glBegin(GL_LINES);

    glVertex2f(0,18);
    glVertex2f(32,18);

    glVertex2f(68,18);
    glVertex2f(100,18);

    glEnd();
}

// 13

void bridge()
{
    glColor3ub(75,70,65);

    glBegin(GL_QUADS);

    glVertex2f(32,40);
    glVertex2f(68,40);
    glVertex2f(68,42);
    glVertex2f(32,42);

    glEnd();

    glColor3ub(110,105,95);

    glBegin(GL_QUADS);

    glVertex2f(32,42);
    glVertex2f(68,42);
    glVertex2f(68,42.6);
    glVertex2f(32,42.6);

    glEnd();

    // Bridge arch
    glColor3ub(90,85,80);
    glLineWidth(4);

    glBegin(GL_LINE_STRIP);

    glVertex2f(32,42);
   glVertex2f(32.6,43.9);
   glVertex2f(33.5,45.7);
    glVertex2f(34.5,47.3);
    glVertex2f(36,48.7);
    glVertex2f(38,49.8);
    glVertex2f(40,50.6);
    glVertex2f(42,51.2);
    glVertex2f(44,51.7);
    glVertex2f(46,51.9);
    glVertex2f(48,52);
    glVertex2f(50,51.9);
    glVertex2f(52,51.7);
    glVertex2f(54,51.2);
    glVertex2f(56,50.6);
    glVertex2f(58,49.8);
    glVertex2f(60,48.7);
    glVertex2f(61.5,47.3);
    glVertex2f(62.5,45.7);
    glVertex2f(63.4,43.9);
    glVertex2f(64,42);

    glEnd();

    // Supports
    glColor3ub(80,75,70);
    glLineWidth(2);

    glBegin(GL_LINES);

    glVertex2f(35,42);
    glVertex2f(35,46.2);

    glVertex2f(41,42);
    glVertex2f(41,47.2);

    glVertex2f(47,42);
    glVertex2f(47,48);

    glVertex2f(53,42);
    glVertex2f(53,48);

    glVertex2f(59,42);
    glVertex2f(59,47.2);

    glVertex2f(65,42);
    glVertex2f(65,46.2);

    glEnd();
}

// 14

void railway()
{
    glColor3ub(90,80,70);

    glBegin(GL_QUADS);

    glVertex2f(0,9);
    glVertex2f(100,9);
    glVertex2f(100,12.5);
    glVertex2f(0,12.5);

    glEnd();

    glColor3ub(65,45,30);

    for(float x=0;x<100;x+=2.2)
    {
        glPushMatrix();
        glTranslatef(x,0,0);

        glBegin(GL_QUADS);

        glVertex2f(0,9);
        glVertex2f(0.9,9);
        glVertex2f(0.9,12.5);
        glVertex2f(0,12.5);

        glEnd();

        glPopMatrix();
    }

    glColor3ub(175,175,180);
    glLineWidth(2);

    glBegin(GL_LINES);

    glVertex2f(0,9.9);
    glVertex2f(100,9.9);

    glVertex2f(0,11.6);
    glVertex2f(100,11.6);

    glEnd();
}

// 15

void horseCart()
{
    // Cart
    glColor3ub(120,80,45);

    glBegin(GL_QUADS);

    glVertex2f(4,23.7);
    glVertex2f(8.5,23.7);
    glVertex2f(8.5,25.2);
    glVertex2f(4,25.2);

    glEnd();

    glColor3ub(85,55,30);

    glBegin(GL_QUADS);

    glVertex2f(4,25.2);
    glVertex2f(8.5,25.2);
    glVertex2f(8.5,25.6);
    glVertex2f(4,25.6);

    glEnd();

    circle(5.4,23.6,0.9,35,25,15);
    circle(7.8,23.6,0.9,35,25,15);

    circle(5.4,23.6,0.2,160,110,55);
    circle(7.8,23.6,0.2,160,110,55);

    glColor3ub(80,55,30);
    glLineWidth(2);

    glBegin(GL_LINES);

    glVertex2f(8.5,24.6);
    glVertex2f(10.5,25);

    glEnd();

    // Horse
    glColor3ub(100,65,40);

    glBegin(GL_QUADS);

    glVertex2f(10.2,24.7);
    glVertex2f(13.1,24.7);
    glVertex2f(13.1,26.2);
    glVertex2f(10.2,26.2);

    glEnd();

    glBegin(GL_TRIANGLES);

    glVertex2f(12.6,26);
    glVertex2f(14,26.8);
    glVertex2f(13.5,25.5);

    glEnd();

    glLineWidth(3);

    glBegin(GL_LINES);

    glVertex2f(10.5,24.7);
    glVertex2f(10.5,23);

    glVertex2f(11.4,24.7);
    glVertex2f(11.4,23);

    glVertex2f(12.4,24.7);
    glVertex2f(12.4,23);

    glVertex2f(13,24.7);
    glVertex2f(13,23);

    glEnd();

    glColor3ub(40,30,20);

    glBegin(GL_LINES);

    glVertex2f(10.3,26.1);
    glVertex2f(9.8,25.3);

    glEnd();
}

//16

void train()
{
    // Boiler
    glColor3ub(30,30,28);

    glBegin(GL_QUADS);

    glVertex2f(5,10.5);
    glVertex2f(14,10.5);
    glVertex2f(14,13);
    glVertex2f(5,13);

    glEnd();

    circle(14,11.75,1.3,30,30,28);

    // Cab
    glColor3ub(65,45,35);

    glBegin(GL_QUADS);

    glVertex2f(3.5,10.5);
    glVertex2f(6,10.5);
    glVertex2f(6,14.2);
    glVertex2f(3.5,14.2);

    glEnd();

    glColor3ub(35,30,25);

    glBegin(GL_QUADS);

    glVertex2f(3.2,14.2);
    glVertex2f(6.3,14.2);
    glVertex2f(6.3,14.7);
    glVertex2f(3.2,14.7);

    glEnd();

    glColor3ub(150,175,180);

    glBegin(GL_QUADS);

    glVertex2f(3.9,12.5);
    glVertex2f(4.9,12.5);
    glVertex2f(4.9,13.6);
    glVertex2f(3.9,13.6);

    glEnd();

    // Chimney
    glColor3ub(25,25,23);

    glBegin(GL_QUADS);

    glVertex2f(12.2,13);
    glVertex2f(13,13);
    glVertex2f(13,16.8);
    glVertex2f(12.2,16.8);

    glEnd();

    glBegin(GL_QUADS);

    glVertex2f(11.9,16.8);
    glVertex2f(13.3,16.8);
    glVertex2f(13.1,17.4);
    glVertex2f(12.1,17.4);

    glEnd();

    circle(9.5,13.2,0.8,35,35,35);

    circle(14.3,12.5,0.5,255,220,130);


    glColor3ub(40,30,25);

    glBegin(GL_TRIANGLES);

    glVertex2f(14.3,10.3);
    glVertex2f(15.7,10.3);
    glVertex2f(14.7,11.3);

    glEnd();

    // Smoke
    circle(12.6,18,1.2,75,75,75);
    circle(13.3,19.5,1.5,90,90,90);
    circle(12.3,21.2,1.8,105,105,105);
    circle(13.5,23,1.6,120,120,120);


    circle(7,9.5,1.1,20,20,20);
    circle(10,9.5,1.1,20,20,20);
    circle(13,9.5,1.1,20,20,20);

    glColor3ub(70,70,65);
    glLineWidth(2);

    glBegin(GL_LINES);

    glVertex2f(7,9.5);
    glVertex2f(10,9.5);

    glEnd();
}

// 17

void aqueduct()
{
    glColor3ub(145,135,115);

    // Arch 1 left pier
    glBegin(GL_QUADS);

    glVertex2f(2,12);
    glVertex2f(3.8,12);
    glVertex2f(3.8,22);
    glVertex2f(2,22);

    glEnd();

    // Arch 1 right pier
    glBegin(GL_QUADS);

    glVertex2f(10.2,12);
    glVertex2f(12,12);
    glVertex2f(12,22);
    glVertex2f(10.2,22);

    glEnd();

    // Arch 2 left pier
    glBegin(GL_QUADS);

    glVertex2f(14,12);
    glVertex2f(15.8,12);
    glVertex2f(15.8,22);
    glVertex2f(14,22);

    glEnd();

    // Arch 2 right pier
    glBegin(GL_QUADS);

    glVertex2f(22.2,12);
    glVertex2f(24,12);
    glVertex2f(24,22);
    glVertex2f(22.2,22);

    glEnd();

    // Arch 3 left pier
    glBegin(GL_QUADS);

    glVertex2f(26,12);
    glVertex2f(27.8,12);
    glVertex2f(27.8,22);
    glVertex2f(26,22);

    glEnd();

    // Arch 3 right pier
    glBegin(GL_QUADS);

    glVertex2f(34.2,12);
    glVertex2f(36,12);
    glVertex2f(36,22);
    glVertex2f(34.2,22);

    glEnd();

    // Arch 4 left pier
    glBegin(GL_QUADS);

    glVertex2f(38,12);
    glVertex2f(39.8,12);
    glVertex2f(39.8,22);
    glVertex2f(38,22);

    glEnd();

    // Arch 4 right pier
    glBegin(GL_QUADS);

    glVertex2f(46.2,12);
    glVertex2f(48,12);
    glVertex2f(48,22);
    glVertex2f(46.2,22);

    glEnd();

    // Arch 5 left pier
    glBegin(GL_QUADS);

    glVertex2f(50,12);
    glVertex2f(51.8,12);
    glVertex2f(51.8,22);
    glVertex2f(50,22);

    glEnd();

    // Arch 5 right pier
    glBegin(GL_QUADS);

    glVertex2f(58.2,12);
    glVertex2f(60,12);
    glVertex2f(60,22);
    glVertex2f(58.2,22);

    glEnd();

    // Arch 6 left pier
    glBegin(GL_QUADS);

    glVertex2f(62,12);
    glVertex2f(63.8,12);
    glVertex2f(63.8,22);
    glVertex2f(62,22);

    glEnd();

    // Arch 6 right pier
    glBegin(GL_QUADS);

    glVertex2f(70.2,12);
    glVertex2f(72,12);
    glVertex2f(72,22);
    glVertex2f(70.2,22);

    glEnd();

    // Arch 7 left pier
    glBegin(GL_QUADS);

    glVertex2f(74,12);
    glVertex2f(75.8,12);
    glVertex2f(75.8,22);
    glVertex2f(74,22);

    glEnd();

    // Arch 7 right pier
    glBegin(GL_QUADS);

    glVertex2f(82.2,12);
    glVertex2f(84,12);
    glVertex2f(84,22);
    glVertex2f(82.2,22);

    glEnd();

    // Arch 8 left pier
    glBegin(GL_QUADS);

    glVertex2f(86,12);
    glVertex2f(87.8,12);
    glVertex2f(87.8,22);
    glVertex2f(86,22);

    glEnd();

    // Arch 8 right pier
    glBegin(GL_QUADS);

    glVertex2f(94.2,12);
    glVertex2f(96,12);
    glVertex2f(96,22);
    glVertex2f(94.2,22);

    glEnd();

    // Aqueduct water channel
    glColor3ub(155,145,125);

    glBegin(GL_QUADS);

    glVertex2f(0,22);
    glVertex2f(100,22);
    glVertex2f(100,24);
    glVertex2f(0,24);

    glEnd();

    glColor3ub(65,130,190);

    glBegin(GL_QUADS);

    glVertex2f(0.5,22.3);
    glVertex2f(99.5,22.3);
    glVertex2f(99.5,23.2);
    glVertex2f(0.5,23.2);

    glEnd();

    glColor3ub(125,115,100);

    glBegin(GL_QUADS);

    glVertex2f(0,24);
    glVertex2f(100,24);
    glVertex2f(100,24.7);
    glVertex2f(0,24.7);

    glEnd();
}

//19
void scene()
{
    mountains();

    if(day)
        sun();
    else
        moon();

    glPushMatrix();

    glTranslatef(cloudX,0,0);

    cloud();

    glTranslatef(30,0,0);
    cloud();

    glTranslatef(30,0,0);
    cloud();

    glPopMatrix();

    riverBank();
    railway();
    road();
    buildings();
    bridge();
    aqueduct();
}

// 19
void display()
{
    glClearColor(bg,bg+0.27,bg+0.45,1);

    glClear(GL_COLOR_BUFFER_BIT);

    scene();


    glPushMatrix();

    glTranslatef(cartX,0,0);

    horseCart();

    glPopMatrix();
    glPushMatrix();

    glTranslatef(trainX,3.2,0);

    train();

    glPopMatrix();



}

//8
void keyboard(unsigned char key,int x,int y)
{
    if(key=='d')
    {
        day=true;
        glutPostRedisplay();
    }

    if(key=='n')
    {
        day=false;
        glutPostRedisplay();
    }
}

// 1
void updateCart(int value)
{
    cartX += 0.08;

    if(cartX>100)
        cartX=-20;

    glutPostRedisplay();

    glutTimerFunc(20,updateCart,0);
}

//2
void updateTrain(int value)
{
    trainX += 0.18;

    if(trainX>110)
        trainX=-20;

    glutPostRedisplay();

    glutTimerFunc(20,updateTrain,0);
}

//3
void updateCloud(int value)
{
    cloudX += 0.05;

    if(cloudX>40)
        cloudX=-90;

    glutPostRedisplay();

    glutTimerFunc(16,updateCloud,0);
}

// 4

void updateSun(int value)
{
    if(day && sunY<62)
        sunY += 0.1;

    glutPostRedisplay();

    glutTimerFunc(16,updateSun,0);
}

//5

void updateMoon(int value)
{
    if(!day && moonY>62)
        moonY -= 0.1;

    glutPostRedisplay();

    glutTimerFunc(16,updateMoon,0);
}

// 6

void updateBackground(int value)
{
    if(day)
    {
        if(bg<0.53)
            bg += 0.01;
    }
    else
    {
        if(bg>0.05)
            bg -= 0.01;
    }

    glutPostRedisplay();

    glutTimerFunc(50,updateBackground,0);
}


}

int currentScenario = 1;

void setProjection()
{
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    // Z-near -100 ebong Z-far 100 kora holo
    glOrtho(0, 100, 0, 70, -100, 100); 

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void updateWindowTitle()
{
    switch (currentScenario)
    {
        case 1: glutSetWindowTitle("Industrial Revolution - Scenario 1"); break;
        case 2: glutSetWindowTitle("Industrial Revolution - Scenario 2"); break;
        case 3: glutSetWindowTitle("Industrial Revolution - Scenario 3"); break;
        case 4: glutSetWindowTitle("Industrial Revolution - Scenario 4"); break;
        case 5: glutSetWindowTitle("Industrial Revolution - Scenario 5"); break;
    }
}

void mergedDisplay()
{

    if (currentScenario == 1)
        glClearColor(0.55f, 0.80f, 1.00f, 1.0f);
    else if (currentScenario == 2)
        glClearColor(0.55f, 0.80f, 1.00f, 1.0f);
    else if (currentScenario == 3)
        glClearColor(0.65f, 0.85f, 1.00f, 1.0f);
    else if (currentScenario == 4)
        glClearColor(0.55f, 0.78f, 0.92f, 1.0f);


    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
        glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    switch (currentScenario)
    {
        case 1: Scenario1::display(); break;
        case 2: Scenario2::display(); break;
        case 3: Scenario3::display(); break;
        case 4: Scenario4::display(); break;
        case 5: Scenario5::display(); break;
        default: Scenario1::display(); break;
    }

    glutSwapBuffers();
}

void mergedReshape(int w, int h)
{
    glViewport(0, 0, w, h);
    setProjection();
}

void mergedKeyboard(unsigned char key, int x, int y)
{

    if (key >= '1' && key <= '5')
    {
        currentScenario = key - '0';
        updateWindowTitle();
        setProjection();
        glutPostRedisplay();
        return;
    }


    if (key == 27)
    {
        std::exit(0);
    }


    switch (currentScenario)
    {
        case 1: Scenario1::keyboardControl(key, x, y); break;
        case 2: Scenario2::keyboardControl(key, x, y); break;
        case 3: Scenario3::keyboardControl(key, x, y); break;
        case 4: break;
        case 5: Scenario5::keyboard(key, x, y); break;
    }
}

void mergedMouse(int button, int state, int x, int y)
{

    switch (currentScenario)
    {
        case 1: Scenario1::mouseControl(button, state, x, y); break;
        case 2: Scenario2::mouseControl(button, state, x, y); break;
        case 3: break;
        case 4: Scenario4::mouse(button, state, x, y); break;
        case 5: break;
    }
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(1200, 800);
    glutInitWindowPosition(100, 50);
    glutCreateWindow("Industrial Revolution - Scenario 1");

    setProjection();


    Scenario4::init();
    setProjection();

    glutDisplayFunc(mergedDisplay);
    glutReshapeFunc(mergedReshape);
    glutKeyboardFunc(mergedKeyboard);
    glutMouseFunc(mergedMouse);


    glutTimerFunc(0,  Scenario1::updateTimer, 0);
    glutTimerFunc(16, Scenario2::updateTimer, 0);
    glutTimerFunc(16, Scenario3::updateTimer, 0);
    glutTimerFunc(16, Scenario4::update, 0);

    glutTimerFunc(20, Scenario5::updateCart, 0);
    glutTimerFunc(20, Scenario5::updateTrain, 0);
    glutTimerFunc(16, Scenario5::updateCloud, 0);
    glutTimerFunc(16, Scenario5::updateSun, 0);
    glutTimerFunc(16, Scenario5::updateMoon, 0);
    glutTimerFunc(50, Scenario5::updateBackground, 0);

    glutMainLoop();
    return 0;
}
