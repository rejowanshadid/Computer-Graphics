#include <GLUT/glut.h>
#include <cmath>

void displayFunc(float x1,float y1, float x2, float y2)
{
    //glClear(GL_COLOR_BUFFER_BIT);

  //  float x1= 100,y1 =100;
    // float x2 =100, y2= 400;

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

   // glFlush();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    
    displayFunc(50,400,150,400);
    displayFunc(50,250,150,250);
    displayFunc(50,100,150,100);
    displayFunc(50,250,50,400);
    displayFunc(150,100,150,250);

 
    displayFunc(200,100,200,400);
    displayFunc(300,100,300,400);
    displayFunc(200,250,300,250);

   
    displayFunc(350,100,350,400);
    displayFunc(450,100,450,400);
    displayFunc(350,400,450,400);
    displayFunc(350,250,450,250);

   
    displayFunc(500,100,500,400);
    displayFunc(500,400,580,400);
    displayFunc(500,100,580,100);
    displayFunc(580,100,580,400);

    
    displayFunc(650,100,650,400);
    displayFunc(620,400,680,400);
    displayFunc(620,100,680,100);

    
    displayFunc(730,100,730,400);
    displayFunc(730,400,810,400);
    displayFunc(730,100,810,100);
    displayFunc(810,100,810,400);

    glFlush();
}





int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitWindowSize(600,600);
    glutCreateWindow("DDA slope cases");

       glClearColor(0,0,0,1);
    glColor3f(1,0,0);

    gluOrtho2D(0,1000,0,1000);
    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
