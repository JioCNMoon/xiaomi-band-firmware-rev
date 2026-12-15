// FUN_0c905620 @ 0xc905620  (thumb)

void FUN_0c905620(uint param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  int aiStack_4c [2];
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0x2000a0e) {
    uVar4 = 1;
    uVar5 = 2;
    uVar6 = 1;
LAB_0c90567e:
    iVar2 = FUN_0c8da430();
  }
  else {
    if (0x2000a0e < param_1) {
      if (param_1 == 0x200140f) {
        uVar6 = 2;
        uVar4 = 1;
        uVar5 = 2;
      }
      else {
        if (param_1 != 0x2001e10) {
          return;
        }
        uVar4 = 1;
        uVar6 = 3;
        uVar5 = 2;
      }
      goto LAB_0c90567e;
    }
    if (param_1 == 0x2000006) {
      uVar4 = 1;
      uVar6 = 0;
      uVar5 = 3;
      goto LAB_0c90567e;
    }
    if (param_1 == 0x2000008) {
      uVar4 = 2;
      uVar6 = 0;
      uVar5 = 4;
      goto LAB_0c90567e;
    }
    if (param_1 != 0x2000004) {
      return;
    }
    uVar4 = 1;
    iVar2 = FUN_0c8da430();
    uVar6 = 0;
    uVar5 = 1;
  }
  if (iVar2 != 0) {
    uVar7 = 1;
    goto LAB_0c905710;
  }
  iVar2 = (**(code **)(iRam200eade4 + 0x74))();
  if (iVar2 != 0) {
    sVar1 = *(short *)(iVar2 + 0x16);
    if (sVar1 == 0x10) {
      uVar7 = 2;
      goto LAB_0c905710;
    }
    if (sVar1 == 1) {
      uVar7 = 3;
      goto LAB_0c905710;
    }
    if (sVar1 == 0x14) {
      uVar7 = 7;
      goto LAB_0c905710;
    }
    iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc78784,0x2cc7f318,0);
    if (iVar2 != 0) {
      iVar3 = FUN_0c200248();
      FUN_0c1feff0(iVar2);
      if (iVar3 == 0) goto LAB_0c9056d4;
LAB_0c905808:
      uVar7 = 8;
      goto LAB_0c905710;
    }
LAB_0c9056d4:
    iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc51e08,0x2ccac28c,0);
    if (iVar2 != 0) {
      iVar3 = FUN_0c200248();
      FUN_0c1feff0(iVar2);
      if (iVar3 != 0) goto LAB_0c905808;
    }
    iVar2 = (**(code **)(iRam200eade4 + 0x58))(0xf,2);
    if (iVar2 != 0) {
      uVar7 = 4;
      goto LAB_0c905710;
    }
  }
  uVar7 = 9;
LAB_0c905710:
  FUN_0c9005fc(aiStack_4c,0xb);
  if ((((aiStack_4c[0] == 0) || (iVar2 = func_0x0c597140(aiStack_4c[0],0x2cd0f1e4), iVar2 == 0)) ||
      (iVar2 = (**(code **)(iRam200eb21c + 0x58))(aiStack_4c[0]), iVar2 == 0)) ||
     (iVar2 = (**(code **)(iRam200eb21c + 4))(*(undefined2 *)(iVar2 + 0x16)), iVar2 == 0)) {
    uStack_3c = 0x2cd1a488;
  }
  else {
    uStack_3c = FUN_0c8a3558(iVar2,2);
  }
  FUN_0ca4ef40(6,0,0x2ccd81a0,0x2ccd8194,0x2ce05bc0,uVar5,uVar7,uStack_3c,uVar4);
  uStack_50 = 0x30;
  FUN_0ca480a8(uVar5,auStack_60,10);
  FUN_0ca480a8(uVar7,auStack_5c,10);
  FUN_0ca480a8(uVar6,auStack_58,10);
  FUN_0ca480a8(uVar4,auStack_54,10);
  puStack_30 = &uStack_50;
  uStack_2c = 0;
  puStack_44 = auStack_60;
  puStack_40 = auStack_5c;
  puStack_38 = auStack_58;
  puStack_34 = auStack_54;
  uVar8 = FUN_0ca4fa14(0);
  FUN_0c8fa818(0xb3,&puStack_44,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,&puStack_44,6);
  return;
}


