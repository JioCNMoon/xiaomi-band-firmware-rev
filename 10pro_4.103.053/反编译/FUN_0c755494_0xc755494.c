// FUN_0c755494 @ 0xc755494  (thumb)

void FUN_0c755494(undefined4 param_1,int param_2)

{
  if (param_2 != 0x12) {
    return;
  }
  if (piRam2010d494 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaae4,0x2cc89004,0x2cc52434);
  }
  else if (*piRam2010d494 != 0) {
    uRam2010d490 = 0x2cc88fb4;
    uRam2010d48c = 0x2cc89010;
    uRam2010d488 = 0x2cc89028;
    uRam2010d484 = 0x2cc89040;
    uRam2010d480 = 0x2cc8905c;
    *(undefined1 *)(piRam2010d494 + 6) = 0;
    uRam2010d47c = 0x2cc89080;
    FUN_0c754e88();
    FUN_0c8899d8(*piRam2010d494);
    *(undefined1 *)(piRam2010d494 + 6) = 1;
  }
  return;
}


