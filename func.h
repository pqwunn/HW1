#include "structs.h"

Point ReadPoint();
void PrintPoint(Point&);

Ring ReadRing();
Ring CountAreaR(Ring&);
Ring CountLength(Ring&);
void PrintRing(Ring&);

Square ReadSquare();
Square CountAreaS(Square&);
Square CountLongitude(Square&);
void PrintSquare(Square&);

bool PointInRing(Point&, Ring&);
bool PointInSquare(Point&, Square&);
bool PointOnRing(Point&, Ring&);
bool PointOnSquare(Point&, Square&);

bool IntersectRings(Ring&, Ring&);
bool IntersectSquares(Square&, Square&);
bool IntersectRingSquare(Ring&, Square&);

bool RingInRing(Ring&, Ring&);
bool SquareInSquare(Square&, Square&);
bool SquareInRing(Square&, Ring&);
bool RingInSquare(Ring&, Square&);
