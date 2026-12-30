// FUN_0c475a9c @ 0xc475a9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c475a9c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c130d20(6,0x2cba1d7c,0x2cba0f00,0x2cd22abc);
  if (unaff_r4 == 4) {
    if (cRam2011132c == '\0') {
      FUN_0c47591c();
      return;
    }
    FUN_0c31ba0c();
    func_0x0c4c8980(unaff_r7 + 8,0,0x150);
    *(undefined4 *)(unaff_r7 + 8) = 0x90d07;
    *(undefined2 *)(unaff_r7 + 0x10) = 0xc;
    FUN_0c130d20(6,0x2cba1d90,0x2cba0f00,0x2cd22abc);
    uVar1 = func_0x0c4c7bb0(*(undefined4 *)(unaff_r6 + 0x3c));
    *(int *)(unaff_r7 + 0x20) = param_1 + 0x80;
    *(undefined1 *)(unaff_r7 + 0x1c) = 1;
    *(undefined1 *)(unaff_r7 + 0x14) = 1;
    *(undefined2 *)(unaff_r7 + 0x1e) = 4;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    FUN_0c9e5204(unaff_r7 + 8,0);
    if (iRam20111334 == 0) {
      FUN_0c130d20(6,0x2cba1c6c,0x2cba0f00,0x2cd22aac);
      FUN_0c474a98();
    }
    else {
      if (iRam2011133c != 0) {
        func_0x0c4c8c08();
        iRam2011133c = 0;
      }
      if (iRam20111340 != 0) {
        Hungarumlautsmall();
        dollaroldstyle(iRam20111340);
        iRam20111340 = 0;
      }
      func_0x0c4c8a30(iRam20111334);
      iRam20111340 = padStart(iRam20111334);
      func_0x0c4c83f0(iRam20111340,_FUN_0c475bfc,0x24,0);
      func_0x0c4c9188(iRam20111340,9,0);
      uVar1 = func_0x0c4c8f30(iRam20111334);
      *(undefined1 *)(unaff_r7 + 6) = 0x99;
      *(undefined2 *)(unaff_r7 + 4) = 0x9999;
      func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
      FUN_0c3ff898(uVar1,0x2010ceec,0xff,0);
      uVar2 = FUN_0c125c38(0x2cba1dac);
      func_0x0c4c9490(uVar1,uVar2);
      func_0x0c4c8ef0(uVar1,iRam20111340,0xe,0);
      if (iRam2011133c == 0) {
        iRam2011133c = func_0x0c4c7ed0(&UNK_0c535c19,10000);
      }
    }
  }
  return;
}


