// FUN_0c856298 @ 0xc856298  (thumb)

void FUN_0c856298(void)

{
  if (piRam2011660c != (int *)0x0) {
    if (*piRam2011660c != 0) {
      func_0x0c5972e8();
      uRam20116608 = 0;
      uRam20116604 = 0;
    }
    FUN_0c390d98(0xc855c75,0);
    FUN_0c853304(piRam2011660c[1]);
    *piRam2011660c = 0;
    func_0x0c596b38();
    piRam2011660c = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbcb64,0x2cdf5e04);
  return;
}


