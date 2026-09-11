#include <GLUT/glut.h>
#include <math.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1, 1, 0);   
    glBegin(GL_LINES);

glEnd();

    glBegin(GL_POLYGON);

    glVertex2f(10,30);
    glVertex2f(30,30);
    glVertex2f(30,45);
    glVertex2f(10,45);
    glEnd();

    glColor3f(1,1,0);
    float cX=20;
    float cY=45;
    float r=10;
     glBegin(GL_POLYGON);

for(int i=0;i<=180;i++)
{
    float angle=i*3.1416/180;

    float x=cX+r*cos(angle);
    float y=cY+r*sin(angle);

    glVertex2f(x,y);
}

glEnd();

    glColor3f(1,1,1);
    float cX=16;
    float cY=45;
    float r=4;
    glBegin(GL_POLYGON);

    for (int i=0; i<360; i++)
    {
        float angle = i*3.1416/180;

        float x =cX+r*cos(angle);
        float y =cY+r*sin(angle);

        glVertex2f(x, y);
        
    }
     glEnd();


    glColor3f(1,1,1);
    float dX=24;
    float dY=45;
    float a=4;
    glBegin(GL_POLYGON);

    for (int i=0; i<360; i++)
    {
        float angle = i*3.1416/180;

        float x =dX+a*cos(angle);
        float y =dY+a*sin(angle);

        glVertex2f(x, y);
        
    }
     glEnd();


    glColor4f(0,0,0,1);
    float eX=23;
    float eY=44;
    float n=1.5;
    glBegin(GL_POLYGON);

    for (int i=0; i<360; i++)
    {
        float angle = i*3.1416/180;

        float x =eX+n*cos(angle);
        float y =eY+n*sin(angle);

        glVertex2f(x, y);
        
    }
     glEnd();

    glColor4f(0,0,0,1);
    float fX=17;
    float fY=44;
    float q=1.5;
    glBegin(GL_POLYGON);

    for (int i=0; i<360; i++)
    {
        float angle = i*3.1416/180;

        float x =fX+q*cos(angle);
        float y =fY+q*sin(angle);

        glVertex2f(x, y);
        
    }
     glEnd();

    glColor3f(1,0,0);

    glBegin(GL_LINES);

    glVertex2f(10,30);
    glVertex2f(12,28);
    glVertex2f(12,28);
    glVertex2f(28,28);
    glVertex2f(28,28);
    glVertex2f(30,30);
    
    glEnd();

glLineWidth(15);
glBegin(GL_LINES);


    glVertex2f(10,45);
    glVertex2f(12,45);
    glEnd();

glLineWidth(15);
glBegin(GL_LINES);


    glVertex2f(28,45);
    glVertex2f(30,45);
    glEnd();

glEnable(GL_POINT_SMOOTH);
glColor3f(1,1,1);
glPointSize(25);

glBegin(GL_POINTS);
glVertex2f(20,30);
glEnd();


//lower
glColor3f(0,0,1);
glBegin(GL_POLYGON);

glVertex2f(12,28);
glVertex2f(28,28);
glVertex2f(28,14);
glVertex2f(12,14);

glEnd();


glColor3f(0,0,1);
glBegin(GL_POLYGON);

glVertex2f(14,6);
glVertex2f(14,14);   
glVertex2f(16,14);   
glVertex2f(16,4);    
glVertex2f(12,4);
glVertex2f(12,6);    

glEnd();




glColor3f(0,0,1);
glBegin(GL_POLYGON);

glVertex2f(26,6);   
glVertex2f(26,14);   
glVertex2f(24,14);
glVertex2f(24,4);    
glVertex2f(28,4);
glVertex2f(28,6);

glEnd();



glColor3f(1,1,0);
glBegin(GL_POLYGON);

glVertex2f(12,26);
glVertex2f(8,22);

glVertex2f(8,20);
glVertex2f(12,24);



glEnd();

glBegin(GL_POLYGON);

glVertex2f(28,26);
glVertex2f(32,22);

glVertex2f(32,20);
glVertex2f(28,24);







glEnd(); 
glFlush();

}




int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(700,700);
    glutCreateWindow("TOY");
    gluOrtho2D(0,70,0,70);
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
