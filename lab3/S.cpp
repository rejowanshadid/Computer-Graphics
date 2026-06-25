#include <GLUT/glut.h>
#include <cmath>

void displayFunc(float x1,float y1, float x2, float y2)
{

    float dx= x2-x1;
    float dy= y2-y1;
    float m =dy/dx;
     float x = x1;
    float y = y1;



    glPointSize(5);

    glBegin(GL_POINTS);

    if (fabs(m) < 1)
    {
        while(x <= x2 && y <= y2)
        {
            glVertex2i(x, y);
            x=x+ 1;
            y = y+m;
        }
    }
    else
    {
        while(y<= y2)
        {
            glVertex2i(x, y);
            y=y +1;
            x =x +(1/m);
        }
    }

glEnd();

 
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    
    displayFunc(50,400,150,400);
    displayFunc(50,250,150,250);
    displayFunc(50,100,150,100);
    displayFunc(50,250,50,400);
    displayFunc(150,100,150,250);

    glFlush();
}





int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitWindowSize(500,500);
    glutCreateWindow("DDA slope cases");

       glClearColor(0,0,0,1);
    glColor3f(0,0,1);

    gluOrtho2D(0,500,0,500);
    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
