// FUN_0c661d0c @ 0xc661d0c  (thumb)

undefined4 FUN_0c661d0c(int param_1)

{
  uint uVar1;
  undefined1 uStack_11;
  
  uStack_11 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    uVar1 = (uint)uRam20127c56;
    if ((int)(uVar1 << 0x1f) < 0) {
      uRam20127c56 = uRam20127c56 & 0xfffe;
      if (cRam20127c58 == '\0') {
        if ((int)(uVar1 << 0x1a) < 0) {
          uRam20127c56 = uRam20127c56 | 4;
        }
      }
      else {
        uRam20127c56 = uRam20127c56 | 4;
        FUN_0c6635a4(6,&uStack_11);
        if ((uRam20127c56 & 0x60) == 0) {
          uRam20127c56 = uRam20127c56 & 0xfffb;
        }
      }
    }
    FUN_0c66b680(0x20127c14,0x119,1000);
  }
  FUN_0c66a248();
  FUN_0c66b5e4(*(undefined1 *)(param_1 + 8));
  return 1;
}


