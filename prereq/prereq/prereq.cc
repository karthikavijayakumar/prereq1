#include "ppc.h"

Result calculate(int ny, int nx, const float *data, int y0, int x0, int y1, int x1) {
    Result result{{0.0f, 0.0f, 0.0f}};

    for (int y = y0; y < y1; y++) {
        for (int x = x0; x < x1; x++) {
            for (int c = 0; c < 3; c++) {
                result.avg[c] += data[c + 3 * x + 3 * nx * y];
            }
        }
    }

    int count = (x1 - x0) * (y1 - y0);
    for (int c = 0; c < 3; c++) {
        result.avg[c] /= count;
    }

    return result;
}