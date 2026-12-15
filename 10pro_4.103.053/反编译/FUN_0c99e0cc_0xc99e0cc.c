// FUN_0c99e0cc @ 0xc99e0cc  (thumb)

undefined4 FUN_0c99e0cc(int param_1)

{
  undefined1 auStack_ac [156];
  
  if ((int)(uRam2011e778 << 0x1f) < 0) {
    auStack_ac[0] = 0xa0;
    (**(code **)(param_1 + 8))(0,auStack_ac);
    return 1;
  }
  uRam2011e778 = uRam2011e778 | 0x21;
  FUN_0c9a7a34(0xc99de99);
  uRam2011e77c = *(undefined4 *)(param_1 + 8);
  uRam2011e79c = *(undefined4 *)(param_1 + 0xc);
  FUN_0c9a8f9c(0xc99debd);
  return 1;
}


