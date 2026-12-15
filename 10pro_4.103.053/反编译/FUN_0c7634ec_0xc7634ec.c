// FUN_0c7634ec @ 0xc7634ec  (thumb)

void FUN_0c7634ec(void)

{
  if (iRam2010e010 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbb10,0x2cc8ac30);
    return;
  }
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  if (iRam2010e008 != 0) {
    FUN_0c87eda8();
    iRam2010e008 = 0;
  }
  if (iRam2010dfe8 != 0) {
    func_0x0c596ec8();
    iRam2010dfe8 = 0;
  }
  func_0x0c5972e8(iRam2010e010);
  FUN_0c8f7474(0x2d,1);
  if ((piRam2010dffc != (int *)0x0) &&
     (((piRam2010dffc[1] == 0 ||
       ((**(code **)(piRam2010dffc[1] + 0x74))(), piRam2010dffc != (int *)0x0)) &&
      (*piRam2010dffc != 0)))) {
    (*(code *)*puRam200eade4)(*piRam2010dffc,1);
  }
  FUN_0c8abb98(1);
  FUN_0ca41974(0x2cc8ac3c);
  FUN_0c76320c();
  if (iRam2010e010 == 0) {
    return;
  }
  (*(code *)0x1c02fdc5)(iRam2010e010,0xc76278d);
  return;
}


