// FUN_0c9b17b8 @ 0xc9b17b8  (thumb)

void FUN_0c9b17b8(undefined4 param_1,undefined1 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  FUN_0c130d20(6,0x2ccadabc,0x2ccad3b4,0x2cdbbbac,param_1);
  uRam2013f8f0 = param_2;
  uRam2013f8f8 = FUN_0c131664(0);
  uRam2013f900 = FUN_0c9e4a84();
  iRam2013f948 = iRam2013f948 + 1;
  iVar3 = iRam2013f524 + 1;
  uVar4 = uRam2013f52c;
  if (0 < iRam2013f524) {
    uVar4 = 2;
  }
  iRam2013f524 = iVar3;
  uRam2013f920 = uRam2013f900;
  FUN_0c130d20(6,0x2ccad5e8,0x2ccad3b4,0x2cdbbdb4,0x2ccadae0,iVar3);
  if (iRam2013f524 == 1) {
    FUN_0c9b02b4(uVar4,2,uRam2013f601);
  }
  uVar6 = FUN_0c9e4a1c();
  iRam2013f790 = uRam2013f520 + (uint)uVar6;
  iRam2013f794 = (int)((ulonglong)uVar6 >> 0x20) +
                 ((int)uRam2013f520 >> 0x1f) + (uint)CARRY4(uRam2013f520,(uint)uVar6);
  FUN_0c21bd0c(uRam2013f368);
  FUN_0c223b84(0x2013f798,&UNK_0ca71d31,uRam2013f520,(int)uRam2013f520 >> 0x1f,0,0);
  uVar6 = uRam2013f8f8;
  uVar1 = uRam2013f900;
  uVar2 = uRam2013f920;
  if (cRam2013f514 != '\0') {
    iVar3 = iRam2013f524 + 1;
    uVar4 = uRam2013f52c;
    if (0 < iRam2013f524) {
      uVar4 = 2;
    }
    iRam2013f524 = iVar3;
    FUN_0c130d20(6,0x2ccad5e8,0x2ccad3b4,0x2cdbbdb4,0x2ccadaf0,iVar3);
    uVar6 = uRam2013f8f8;
    uVar1 = uRam2013f900;
    uVar2 = uRam2013f920;
    if (iRam2013f524 == 1) {
      FUN_0c9b02b4(uVar4,2,uRam2013f601);
      uVar6 = uRam2013f8f8;
      uVar1 = uRam2013f900;
      uVar2 = uRam2013f920;
    }
  }
  uRam2013f920._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam2013f920._0_4_ = (undefined4)uVar2;
  uRam2013f900._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2013f900._0_4_ = (undefined4)uVar1;
  uRam2013f8f8._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
  uRam2013f8f8._0_4_ = (undefined4)uVar6;
  if (cRam2013f515 == '\0') {
    return;
  }
  iVar3 = iRam2013f524 + 1;
  uVar4 = uRam2013f52c;
  if (0 < iRam2013f524) {
    uVar4 = 2;
  }
  iRam2013f524 = iVar3;
  uRam2013f8f8 = uVar6;
  uRam2013f900 = uVar1;
  uRam2013f920 = uVar2;
  FUN_0c130d20(6,0x2ccad5e8,0x2ccad3b4,0x2cdbbdb4,0x2ccadaf8,iVar3);
  if (iRam2013f524 == 1) {
    FUN_0c9b02b4(uVar4,2,uRam2013f601);
  }
  uVar5 = iRam2013f518 * 1000;
  lRam2013f700 = FUN_0c9e4a1c();
  lRam2013f700 = lRam2013f700 + (ulonglong)uVar5;
  FUN_0c21bd0c(uRam2013f368);
  FUN_0c223b84(0x2013f708,&UNK_0ca71db9,uVar5,0,0);
  return;
}


