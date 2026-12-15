// FUN_0c99e120 @ 0xc99e120  (thumb)

undefined4 FUN_0c99e120(int param_1)

{
  uint uVar1;
  undefined1 uStack_11;
  
  uStack_11 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    uVar1 = (uint)uRam2011e7c2;
    if ((int)(uVar1 << 0x1f) < 0) {
      uRam2011e7c2 = uRam2011e7c2 & 0xfffe;
      if (cRam2011e7c4 == '\0') {
        if ((int)(uVar1 << 0x1a) < 0) {
          uRam2011e7c2 = uRam2011e7c2 | 4;
        }
      }
      else {
        uRam2011e7c2 = uRam2011e7c2 | 4;
        FUN_0c99fa04(6,&uStack_11);
        if ((uRam2011e7c2 & 0x60) == 0) {
          uRam2011e7c2 = uRam2011e7c2 & 0xfffb;
        }
      }
    }
    FUN_0c9a7d0c(0x2011e780,0x119,1000);
  }
  FUN_0c9a6874();
  FUN_0c9a7c64(*(undefined1 *)(param_1 + 8));
  return 1;
}


