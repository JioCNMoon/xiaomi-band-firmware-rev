// FUN_0c475a80 @ 0xc475a80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c475a80(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_16c;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  undefined2 uStack_152;
  int iStack_150;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c79e0(param_1);
  iVar3 = func_0x0c4c8310(param_1);
  FUN_0c130d20(6,0x2cba1d7c,0x2cba0f00,0x2cd22abc,iVar1);
  if (iVar1 == 4) {
    if (cRam2011132c == '\0') {
      FUN_0c47591c(4);
      return;
    }
    FUN_0c31ba0c();
    func_0x0c4c8980(auStack_168,0,0x150);
    iVar3 = iVar3 + 0x80;
    auStack_168[0] = 0x90d07;
    uStack_160 = 0xc;
    iVar1 = iVar3;
    FUN_0c130d20(6,0x2cba1d90,0x2cba0f00,0x2cd22abc,iVar3);
    uStack_158 = func_0x0c4c7bb0(*(undefined4 *)(iVar2 + 0x3c));
    uStack_154 = 1;
    uStack_15c = 1;
    uStack_152 = 4;
    iStack_150 = iVar3;
    FUN_0c9e5204(auStack_168,0);
    if (iRam20111334 == 0) {
      FUN_0c130d20(6,0x2cba1c6c,0x2cba0f00,0x2cd22aac,iVar1);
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
      uVar4 = func_0x0c4c8f30(iRam20111334);
      uStack_16c = CONCAT13(uStack_16c._3_1_,0x990000);
      uStack_16c = CONCAT22(uStack_16c._2_2_,0x9999);
      func_0x0c4c8a70(uVar4,uStack_16c,0);
      FUN_0c3ff898(uVar4,0x2010ceec,0xff,0);
      uVar5 = FUN_0c125c38(0x2cba1dac);
      func_0x0c4c9490(uVar4,uVar5);
      func_0x0c4c8ef0(uVar4,iRam20111340,0xe,0,0x10);
      if (iRam2011133c == 0) {
        iRam2011133c = func_0x0c4c7ed0(&UNK_0c535c19,10000);
      }
    }
  }
  return;
}


