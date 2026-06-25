#include <GLUT/glut.h>
#include <cmath>

void displayFunc(float x1,float y1,float x2,float y2)
{
    float dx = x2 - x1;
    float dy = y2 - y1;

    float steps;

    if(fabs(dx) > fabs(dy))
        steps = fabs(dx);
    else
        steps = fabs(dy);

    float xInc = dx / steps;
    float yInc = dy / steps;

    float x = x1;
    float y = y1;

    glPointSize(5);

    glBegin(GL_POINTS);

    for(int i = 0; i <= steps; i++)
    {
        glVertex2i(round(x), round(y));
        x += xInc;
        y += yInc;
    }

    glEnd();
}
   
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

displayFunc(50,100,50,400);
displayFunc(50,400,100,250);
displayFunc(100,250,150,400);
displayFunc(150,100,150,400);

displayFunc(220,100,220,400);
displayFunc(320,100,320,400);
displayFunc(220,400,320,400);
displayFunc(220,250,320,250);

displayFunc(390,100,390,400);
displayFunc(490,100,490,400);
displayFunc(390,250,490,250);

displayFunc(560,100,560,400);
displayFunc(560,400,610,250);
displayFunc(610,250,660,400);
displayFunc(660,100,660,400);

displayFunc(730,400,730,100);
displayFunc(830,400,830,100);
displayFunc(730,100,830,100);

displayFunc(900,100,900,400);
displayFunc(900,400,1000,400);
displayFunc(900,100,1000,100);
displayFunc(1000,100,1000,400);

    glFlush();
}





int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitWindowSize(500,500);
    glutCreateWindow("DDA slope cases");

       glClearColor(0,0,0,1);
    glColor3f(0,0,1);

    gluOrtho2D(0,1100,0,1100);
    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
