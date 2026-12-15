// FUN_0c1b940c @ 0xc1b940c  (thumb)

undefined4 FUN_0c1b940c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined1 auStack_60 [68];
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c19df98(param_1,1);
    uVar2 = FUN_0c1a025c(param_1,3,0x2cbbde54,0);
    if ((param_1 != iVar1) && (iVar3 = FUN_0c19d2a8(iVar1,3), iVar3 == 0)) {
      FUN_0c19fbac(param_1,0x2cbbcd90);
    }
    uVar4 = 2;
    uVar5 = 3;
  }
  else {
    uVar2 = FUN_0c1a025c(param_1,2,0x2cbbde54,0);
    uVar4 = 1;
    uVar5 = 2;
    iVar1 = param_1;
  }
  iVar3 = FUN_0c19d6c0(param_1,uVar4);
  if (iVar3 == 6) {
    uVar2 = FUN_0c19e1b0(param_1,0x2cbbde5c,uVar2);
    FUN_0c19d650(param_1,uVar4);
    FUN_0c19d2f4(param_1,iVar1,1);
    iVar3 = FUN_0c1a5c80(iVar1,uVar2,auStack_8c);
  }
  else {
    uVar4 = FUN_0c1a034c(param_1,uVar4);
    iVar3 = FUN_0c1a5a10(iVar1,uVar4,auStack_8c);
    if (iVar3 == 0) {
      FUN_0c19e0bc(param_1);
      return 1;
    }
    iVar3 = FUN_0c1a5c80(iVar1,uVar2,auStack_8c);
  }
  if (iVar3 != 0) {
    FUN_0c19e704(param_1,0);
    iVar3 = FUN_0ca4edf8(uVar2,0x53);
    if (iVar3 != 0) {
      FUN_0c19e110(param_1,uStack_7c,uStack_78);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cc6e0f4);
      FUN_0c19e154(param_1,auStack_60);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbde70);
      FUN_0c19e0f0(param_1,extraout_r1,iStack_70,iStack_70 >> 0x1f);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbde80);
      FUN_0c19e0f0(param_1,extraout_r1_00,iStack_6c,iStack_6c >> 0x1f);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbde7c);
      FUN_0c19e154(param_1,uStack_80);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbdeb8);
    }
    uVar6 = FUN_0ca4edf8(uVar2,0x6c);
    if ((int)uVar6 != 0) {
      FUN_0c19e0f0(param_1,(int)((ulonglong)uVar6 >> 0x20),iStack_74,iStack_74 >> 0x1f);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbde8c);
    }
    uVar6 = FUN_0ca4edf8(uVar2,0x75);
    if ((int)uVar6 != 0) {
      FUN_0c19e0f0(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_68,0);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbde98);
      FUN_0c19e0f0(param_1,extraout_r1_01,uStack_67,0);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbdea0);
      FUN_0c19e274(param_1,uStack_66);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbdea8);
    }
    iVar3 = FUN_0ca4edf8(uVar2,0x6e);
    if (iVar3 != 0) {
      FUN_0c19e154(param_1,uStack_88);
      FUN_0c19ea14(param_1,0xfffffffe,0x2ccceadc);
      FUN_0c19e154(param_1,uStack_84);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbdeb4);
    }
    uVar6 = FUN_0ca4edf8(uVar2,0x72);
    if ((int)uVar6 != 0) {
      FUN_0c19e0f0(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_64,0);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbdec0);
      FUN_0c19e0f0(param_1,extraout_r1_02,uStack_62,0);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbdecc);
    }
    iVar3 = FUN_0ca4edf8(uVar2,0x74);
    if (iVar3 != 0) {
      FUN_0c19e274(param_1,uStack_65);
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbded8);
    }
    iVar3 = FUN_0ca4edf8(uVar2,0x4c);
    if (iVar3 != 0) {
      if (param_1 == iVar1) {
        FUN_0c19d430(param_1,0xfffffffe,1);
      }
      else {
        FUN_0c19d2f4(iVar1,param_1);
      }
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbdee4);
    }
    iVar3 = FUN_0ca4edf8(uVar2,0x66);
    if (iVar3 != 0) {
      if (param_1 == iVar1) {
        FUN_0c19d430(param_1,0xfffffffe,1);
      }
      else {
        FUN_0c19d2f4(iVar1,param_1);
      }
      FUN_0c19ea14(param_1,0xfffffffe,0x2cbbdef0);
    }
    return 1;
  }
  uVar2 = FUN_0c19fc20(param_1,uVar5,0x2cbbde60);
  return uVar2;
}


