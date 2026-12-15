// FUN_0c778100 @ 0xc778100  (thumb)

void FUN_0c778100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = iRam2010e5fc;
  uVar1 = uRam2010e5f8;
  if (cRam2010e5e0 == '\0') {
    return;
  }
  uVar5 = (uint)bRam2010e5f0;
  uVar6 = FUN_0ca4fa14(0);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar3 = (uint)uVar6;
  if ((int)((iVar2 - iVar4) - (uint)(uVar1 < uVar3)) < 0 ==
      (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar1 < uVar3)))) {
    iVar4 = 0;
  }
  else {
    iVar4 = uVar3 - uVar1;
  }
  uStack_40 = FUN_0c772a08();
  iStack_38 = uVar5 + 1;
  uStack_3c = param_1;
  uStack_34 = param_2;
  uStack_30 = param_3;
  uStack_2c = param_4;
  FUN_0ca4ef40(6,0,0x2cc8ee78,0x2cca1904,0x2cddd07c,uStack_40,param_1,iStack_38,param_2,param_3,
               param_4,iVar4);
  FUN_0c8fa7bc(0xb9,iVar4,uVar1,iVar2,iVar4,&uStack_40,6);
  (*(code *)0x2767f5)(0x2010e5e0,0,0x20);
  return;
}


