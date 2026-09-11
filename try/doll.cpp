#include <GLUT/glut.h>
#include <cmath>

// Function to draw one pixel block
void drawPixel(int x, int y, float r, float g, float b, int size = 10)
{
    glColor3f(r, g, b);
    glBegin(GL_POLYGON);
        glVertex2i(x, y);
        glVertex2i(x + size, y);
        glVertex2i(x + size, y + size);
        glVertex2i(x, y + size);
    glEnd();
}

// Shortcut color functions
void blackPixel(int x, int y, int size = 10) {
    drawPixel(x, y, 0.15f, 0.13f, 0.15f, size);
}
void whitePixel(int x, int y, int size = 10) {
    drawPixel(x, y, 0.95f, 0.93f, 0.90f, size);
}
void creamPixel(int x, int y, int size = 10) {
    drawPixel(x, y, 0.88f, 0.84f, 0.76f, size);
}
void orangePixel(int x, int y, int size = 10) {
    drawPixel(x, y, 1.0f, 0.60f, 0.10f, size);
}
void pinkPixel(int x, int y, int size = 10) {
    drawPixel(x, y, 1.0f, 0.88f, 0.92f, size);
}
void grayPixel(int x, int y, int size = 10) {
    drawPixel(x, y, 0.78f, 0.78f, 0.80f, size);
}

// Draw one row from colStart to colEnd
void drawRow(int rowY, int colStart, int colEnd, void (*pixelFunc)(int,int,int), int size = 10)
{
    for (int c = colStart; c <= colEnd; c++)
        pixelFunc(c * size, rowY * size, size);
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    int s = 10; // pixel size

    // =========================
    // SHADOW
    // =========================
    drawRow(8, 29, 40, grayPixel, s);
    drawRow(7, 30, 39, grayPixel, s);

    // =========================
    // LEFT FOOT
    // =========================
    drawRow(9, 29, 31, orangePixel, s);
    drawRow(8, 28, 32, orangePixel, s);
    drawRow(7, 29, 31, orangePixel, s);

    // RIGHT FOOT
    drawRow(9, 37, 40, orangePixel, s);
    drawRow(8, 36, 41, orangePixel, s);
    drawRow(7, 37, 40, orangePixel, s);

    // =========================
    // BODY OUTER BLACK
    // =========================
    drawRow(35, 33, 34, blackPixel, s);
    drawRow(34, 32, 35, blackPixel, s);
    drawRow(33, 31, 36, blackPixel, s);
    drawRow(32, 30, 37, blackPixel, s);
    drawRow(31, 29, 38, blackPixel, s);
    drawRow(30, 28, 39, blackPixel, s);
    drawRow(29, 27, 40, blackPixel, s);
    drawRow(28, 26, 41, blackPixel, s);
    drawRow(27, 25, 42, blackPixel, s);
    drawRow(26, 24, 42, blackPixel, s);
    drawRow(25, 23, 42, blackPixel, s);
    drawRow(24, 22, 42, blackPixel, s);
    drawRow(23, 21, 42, blackPixel, s);
    drawRow(22, 20, 42, blackPixel, s);
    drawRow(21, 19, 42, blackPixel, s);
    drawRow(20, 18, 42, blackPixel, s);
    drawRow(19, 18, 42, blackPixel, s);
    drawRow(18, 18, 42, blackPixel, s);
    drawRow(17, 18, 42, blackPixel, s);
    drawRow(16, 19, 41, blackPixel, s);
    drawRow(15, 20, 41, blackPixel, s);
    drawRow(14, 21, 40, blackPixel, s);
    drawRow(13, 22, 40, blackPixel, s);
    drawRow(12, 23, 39, blackPixel, s);
    drawRow(11, 24, 38, blackPixel, s);
    drawRow(10, 25, 37, blackPixel, s);
    drawRow(9, 26, 36, blackPixel, s);

    // =========================
    // BELLY (WHITE / CREAM)
    // =========================
    drawRow(27, 30, 38, whitePixel, s);
    drawRow(26, 29, 38, whitePixel, s);
    drawRow(25, 28, 38, whitePixel, s);
    drawRow(24, 27, 38, whitePixel, s);
    drawRow(23, 26, 38, whitePixel, s);
    drawRow(22, 25, 38, whitePixel, s);
    drawRow(21, 25, 38, whitePixel, s);
    drawRow(20, 24, 38, whitePixel, s);
    drawRow(19, 24, 38, whitePixel, s);
    drawRow(18, 24, 38, whitePixel, s);
    drawRow(17, 24, 37, whitePixel, s);
    drawRow(16, 24, 37, whitePixel, s);
    drawRow(15, 25, 36, whitePixel, s);
    drawRow(14, 25, 36, whitePixel, s);
    drawRow(13, 26, 35, whitePixel, s);
    drawRow(12, 27, 34, whitePixel, s);

    // lower belly cream shade
    drawRow(11, 27, 35, creamPixel, s);
    drawRow(10, 28, 36, creamPixel, s);
    drawRow(9, 29, 37, creamPixel, s);

    // =========================
    // LEFT WING
    // =========================
    drawRow(24, 17, 22, blackPixel, s);
    drawRow(23, 15, 23, blackPixel, s);
    drawRow(22, 14, 24, blackPixel, s);
    drawRow(21, 13, 24, blackPixel, s);
    drawRow(20, 12, 24, blackPixel, s);
    drawRow(19, 12, 23, blackPixel, s);
    drawRow(18, 12, 22, blackPixel, s);
    drawRow(17, 12, 21, blackPixel, s);

    // left wing inner white edge
    drawRow(16, 13, 20, whitePixel, s);
    drawRow(15, 14, 19, whitePixel, s);

    // =========================
    // RIGHT WING
    // =========================
    drawRow(17, 43, 45, blackPixel, s);
    drawRow(16, 43, 46, blackPixel, s);
    drawRow(15, 43, 47, blackPixel, s);
    drawRow(14, 43, 48, blackPixel, s);
    drawRow(13, 43, 47, blackPixel, s);

    // inner right wing
    drawRow(14, 43, 45, whitePixel, s);
    drawRow(13, 43, 44, whitePixel, s);

    // =========================
    // HEAD TOP SPIKE
    // =========================
    blackPixel(33 * s, 36 * s, s);
    blackPixel(34 * s, 37 * s, s);

    // =========================
    // LEFT EYE OUTER
    // =========================
    drawRow(29, 27, 29, pinkPixel, s);
    drawRow(28, 26, 29, pinkPixel, s);
    drawRow(27, 26, 29, pinkPixel, s);
    drawRow(26, 26, 28, pinkPixel, s);
    drawRow(25, 27, 28, pinkPixel, s);

    // left eye pupil
    blackPixel(28 * s, 28 * s, s);
    blackPixel(27 * s, 27 * s, s);
    blackPixel(27 * s, 26 * s, s);

    // =========================
    // RIGHT EYE OUTER
    // =========================
    drawRow(29, 36, 38, pinkPixel, s);
    drawRow(28, 36, 39, pinkPixel, s);
    drawRow(27, 36, 39, pinkPixel, s);
    drawRow(26, 37, 39, pinkPixel, s);
    drawRow(25, 37, 38, pinkPixel, s);

    // right eye pupil
    blackPixel(37 * s, 28 * s, s);
    blackPixel(37 * s, 27 * s, s);
    blackPixel(37 * s, 26 * s, s);

    // =========================
    // BEAK
    // =========================
    drawRow(24, 30, 34, orangePixel, s);
    drawRow(23, 31, 35, orangePixel, s);
    drawRow(22, 31, 34, orangePixel, s);
    drawRow(21, 32, 34, orangePixel, s);

    glFlush();
}

void init()
{
    glClearColor(1, 1, 1, 1); // white background
    gluOrtho2D(0, 800, 0, 500);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Pixel Penguin");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}