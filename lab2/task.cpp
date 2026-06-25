#include <GLUT/glut.h>
#include <math.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

   glColor3f(0,0,1);

    glBegin(GL_TRIANGLES);

        glVertex2f(0.1, 0.1);
        glVertex2f(0.4, 0.1);
        glVertex2f(0.25, 0.4);


    glEnd();

    glColor3f(0,1,0);
    glBegin(GL_POLYGON);

        glVertex2f(0.1,0.1);
        glVertex2f(0.1,-0.2);
        glVertex2f(0.4,-0.2);
        glVertex2f(0.4,0.1);


    glEnd();

    glColor3f(0,0,1);
    glBegin(GL_QUADS);

       glVertex2f(-1.0,-0.35);
glVertex2f(-1.0,-0.65);
glVertex2f(1.0,-0.65);
glVertex2f(1.0,-0.35);

     glEnd();  





    glColor3f(1,0,0);
    float cX = 0.6;
    float cY = 0.6;
    float r = 0.2;

    glBegin(GL_POLYGON);

    for(int i=0; i<360; i++)
    {
        float angle = i*3.1416/180;

        float x =cX+r*cos(angle);
        float y =cY+r*sin(angle);

        glVertex2f(x, y);
    }

    glEnd();

    glColor3f(0,0,1);

    glBegin(GL_LINES);

        glVertex2f(1.1, 0.1);
        glVertex2f(1.1, 0.8);
        glEnd();

     glBegin(GL_QUADS);

        glVertex2f(1.1, 0.8);
        glVertex2f(1.5, 0.8);
        glVertex2f(1.5, 0.5);
        glVertex2f(1.1, 0.5);
        glEnd();   


    glColor3f(1,0,0);
    float dX = 1.3;
    float dY = 0.65;
    float a = 0.1;

    
    glBegin(GL_POLYGON);
    for(int i=0; i<360; i++)
    {
        float angle = i*3.1416/180;

        float x =dX+a*cos(angle);
        float y =dY+a*sin(angle);

        glVertex2f(x, y);
        
    }
     glEnd();


    glFlush();
}


int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(700,700);
    glutCreateWindow("HOUSE");
    gluOrtho2D(-2,2,-2,2);
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
