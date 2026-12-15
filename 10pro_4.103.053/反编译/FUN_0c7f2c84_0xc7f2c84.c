// FUN_0c7f2c84 @ 0xc7f2c84  (thumb)

void FUN_0c7f2c84(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uStack_74;
  int iStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 uStack_38;
  undefined8 uStack_30;
  
  FUN_0ca4ef40(6,0,0x2cca69dc,0x2cca65c0,0x2cde9400);
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca6a04,0x2cca65c0,0x2cde9400,0x2cde93f0,0x1fe);
    return;
  }
  if ((*(ushort *)param_1[3] & 0xfffb) != 1) {
    FUN_0ca4ef40(3,0,0x2cca6a2c,0x2cca65c0,0x2cde9400,0x2cde93f0,0x203,*(ushort *)param_1[3]);
    return;
  }
  iVar5 = *param_1;
  iVar7 = param_1[2];
  FUN_0ca4ef40(6,0,0x2cca6a58,0x2cca65c0,0x2cde9400,iVar5,iVar7);
  iVar1 = FUN_0c925c80();
  if ((*(int *)(iVar1 + 8) == iVar5) && (iVar1 = FUN_0c925c80(), *(int *)(iVar1 + 0x2c) == iVar7)) {
    uStack_74 = *(uint *)(param_1[3] + 2);
    uVar8 = *(undefined1 *)(param_1[3] + 6);
  }
  else {
    uVar8 = 0;
    uStack_74 = (uint)*(byte *)(param_1[3] + 2);
  }
  iVar1 = FUN_0c925c80();
  if (iVar5 == *(int *)(iVar1 + 8)) {
    FUN_0ca4ef40(6,0,0x2cca6a78,0x2cca65c0,0x2cde9400);
    iVar1 = FUN_0c925c80();
    if (*(int *)(iVar1 + 0x2c) == iVar7) {
      FUN_0ca4ef40(6,0,0x2cca6aac,0x2cca65c0,0x2cde9400,uStack_74,uVar8,0);
      iStack_6c = 0;
      puStack_68 = (undefined4 *)0x0;
      iStack_64 = 0;
      iStack_60 = 0;
      puStack_5c = (undefined4 *)0x0;
      iVar1 = FUN_0c925c80();
      puStack_68 = *(undefined4 **)(iVar1 + 8);
      iVar1 = FUN_0c925c80();
      iStack_64 = *(undefined4 *)(iVar1 + 0x2c);
      iStack_60 = 2;
      iVar1 = FUN_0c925c80();
      uStack_58 = *(undefined4 *)(iVar1 + 0xc);
      uStack_50 = CONCAT31(uStack_50._1_3_,2);
      uStack_48 = FUN_0ca9d318(uStack_74);
      iVar1 = FUN_0c925c80();
      uStack_40 = *(undefined4 *)(iVar1 + 0x10);
      uStack_38 = 2;
      uStack_30 = FUN_0ca9d318(uVar8);
      puStack_5c = &uStack_58;
      iVar1 = (**(code **)(iRam20113d40 + 0x28))(uRam20113d44,iStack_6c,puStack_68,iStack_64);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = (**(code **)(iRam20113d40 + 0x20))(uRam20113d44,&iStack_6c);
      FUN_0ca4ef40(6,0,0x2cca6aec,0x2cca65c0,0x2cde9400,uVar2);
      return;
    }
    iVar1 = FUN_0c925c80();
    if (iVar7 != *(int *)(iVar1 + 0x30)) goto LAB_0c7f31ea;
    FUN_0ca4ef40(6,0,0x2cca6b0c,0x2cca65c0,0x2cde9400,uStack_74 & 0xff,0);
    iStack_6c = 0;
    puStack_68 = (undefined4 *)0x0;
    iStack_64 = 0;
    iStack_60 = 0;
    puStack_5c = (undefined4 *)0x0;
    iVar1 = FUN_0c925c80();
    puStack_68 = *(undefined4 **)(iVar1 + 8);
    iVar1 = FUN_0c925c80();
    iStack_64 = *(undefined4 *)(iVar1 + 0x30);
    iStack_60 = 1;
    iVar1 = FUN_0c925c80();
    uStack_58 = *(undefined4 *)(iVar1 + 0x14);
  }
  else {
    iVar1 = FUN_0c925c80();
    if (iVar5 != *(int *)(iVar1 + 0x34)) {
      iVar1 = FUN_0c925c80();
      if (iVar5 == *(int *)(iVar1 + 0x68)) {
        FUN_0ca4ef40(6,0,0x2cca6be0,0x2cca65c0,0x2cde9400);
        iVar1 = FUN_0c8f3078();
        if ((iVar1 != 0) || (iVar1 = FUN_0c8f3240(), iVar1 != 0)) {
          FUN_0ca4ef40(6,0,0x2cca6c10,0x2cca65c0,0x2cde9400);
          return;
        }
        iVar5 = FUN_0c925c80();
        if (*(int *)(iVar5 + 0x70) != iVar7) {
LAB_0c7f31ea:
          FUN_0ca4ef40(3,0,0x2cca6b64,0x2cca65c0,0x2cde9400);
          return;
        }
        uVar2 = FUN_0ca41974(0x2cca6c30);
        FUN_0c911020(uVar2,2000);
        FUN_0ca4ef40(6,0,0x2cca6c64,0x2cca65c0,0x2cde9400);
        FUN_0ca4ef40(6,0,0x2cca6c78,0x2cca65c0,0x2cde9400,uStack_74 & 0xff,0);
        iStack_6c = iVar1;
        puStack_68 = (undefined4 *)iVar1;
        iStack_64 = iVar1;
        iStack_60 = iVar1;
        puStack_5c = (undefined4 *)iVar1;
        iVar1 = FUN_0c925c80();
        puStack_68 = *(undefined4 **)(iVar1 + 0x68);
        iVar1 = FUN_0c925c80();
        iStack_64 = *(undefined4 *)(iVar1 + 0x70);
        iStack_60 = 1;
        iVar1 = FUN_0c925c80();
        uStack_58 = *(undefined4 *)(iVar1 + 0x6c);
        uStack_50 = CONCAT31(uStack_50._1_3_,2);
        uStack_48 = FUN_0ca9d318(uStack_74 & 0xff);
        puStack_5c = &uStack_58;
        iVar1 = (**(code **)(iRam20113d40 + 0x28))(uRam20113d44,iStack_6c,puStack_68,iStack_64);
        if (iVar1 == 0) {
          return;
        }
        pcVar4 = *(code **)(iRam20113d40 + 0x20);
        goto LAB_0c7f2ef4;
      }
      iVar1 = FUN_0c925c80();
      if (iVar5 != *(int *)(iVar1 + 0x80)) {
        FUN_0ca4ef40(3,0,0x2cca6d00,0x2cca65c0,0x2cde9400);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cca6cac,0x2cca65c0,0x2cde9400);
      iVar1 = FUN_0c925c80();
      if (*(int *)(iVar1 + 0x94) != iVar7) goto LAB_0c7f31ea;
      uVar6 = uStack_74 & 0xff;
      FUN_0ca4ef40(6,0,0x2cca6c78,0x2cca65c0,0x2cde9400,uVar6,0);
      FUN_0ca4ef40(6,0,0x2cca6ce0,0x2cca65c0,0x2cde93d8,uVar6);
      if (uVar6 < 2) {
        iStack_6c = 1;
        func_0x0c596e18(&uStack_58,0,0x20);
        iVar1 = FUN_0c925c80();
        uStack_54 = *(undefined4 *)(iVar1 + 0x80);
        iVar1 = FUN_0c925c80();
        uStack_50 = *(undefined4 *)(iVar1 + 0x8c);
        bVar3 = (bool)(((byte)uStack_74 ^ 1) & 1);
LAB_0c7f2dd8:
        puStack_68 = &uStack_58;
        uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,1);
        uStack_40 = CONCAT31(uStack_40._1_3_,bVar3);
        iVar1 = (**(code **)(iRam20113d40 + 0x24))(uRam20113d44,uStack_58,uStack_54,uStack_50);
        if (iVar1 != 0) {
          uVar2 = (**(code **)(iRam20113d40 + 0x1c))(uRam20113d44,&iStack_6c);
          FUN_0ca4ef40(6,0,0x2cca6664,0x2cca65c0,0x2cde93d8,uVar2);
        }
      }
      else if (uVar6 - 2 < 2) {
        iStack_6c = 1;
        func_0x0c596e18(&uStack_58,0,0x20);
        iVar1 = FUN_0c925c80();
        uStack_54 = *(undefined4 *)(iVar1 + 0x80);
        iVar1 = FUN_0c925c80();
        uStack_50 = *(undefined4 *)(iVar1 + 0x90);
        bVar3 = uVar6 == 2;
        goto LAB_0c7f2dd8;
      }
      iStack_6c = 0;
      puStack_68 = (undefined4 *)0x0;
      iStack_64 = 0;
      iStack_60 = 0;
      puStack_5c = (undefined4 *)0x0;
      iVar1 = FUN_0c925c80();
      puStack_68 = *(undefined4 **)(iVar1 + 0x80);
      iVar1 = FUN_0c925c80();
      iStack_64 = *(undefined4 *)(iVar1 + 0x94);
      iStack_60 = 1;
      iVar1 = FUN_0c925c80();
      uStack_58 = *(undefined4 *)(iVar1 + 0x88);
      uStack_50 = CONCAT31(uStack_50._1_3_,2);
      uStack_48 = FUN_0ca9d318(uVar6);
      puStack_5c = &uStack_58;
      iVar1 = (**(code **)(iRam20113d40 + 0x28))(uRam20113d44,iStack_6c,puStack_68,iStack_64);
      if (iVar1 == 0) {
        return;
      }
      pcVar4 = *(code **)(iRam20113d40 + 0x20);
      goto LAB_0c7f2ef4;
    }
    FUN_0ca4ef40(6,0,0x2cca6b84,0x2cca65c0,0x2cde9400);
    iVar1 = FUN_0c925c80();
    if (*(int *)(iVar1 + 100) != iVar7) goto LAB_0c7f31ea;
    FUN_0ca4ef40(6,0,0x2cca6bb8,0x2cca65c0,0x2cde9400,uStack_74 & 0xff,0);
    iStack_6c = 0;
    puStack_68 = (undefined4 *)0x0;
    iStack_64 = 0;
    iStack_60 = 0;
    puStack_5c = (undefined4 *)0x0;
    iVar1 = FUN_0c925c80();
    puStack_68 = *(undefined4 **)(iVar1 + 0x34);
    iVar1 = FUN_0c925c80();
    iStack_64 = *(undefined4 *)(iVar1 + 100);
    iStack_60 = 1;
    iVar1 = FUN_0c925c80();
    uStack_58 = *(undefined4 *)(iVar1 + 0x38);
  }
  uStack_50 = CONCAT31(uStack_50._1_3_,2);
  uStack_48 = FUN_0ca9d318(uStack_74 & 0xff);
  puStack_5c = &uStack_58;
  iVar1 = (**(code **)(iRam20113d40 + 0x28))(uRam20113d44,iStack_6c,puStack_68,iStack_64);
  if (iVar1 == 0) {
    return;
  }
  pcVar4 = *(code **)(iRam20113d40 + 0x20);
LAB_0c7f2ef4:
  uVar2 = (*pcVar4)(uRam20113d44,&iStack_6c);
  FUN_0ca4ef40(6,0,0x2cca6b44,0x2cca65c0,0x2cde9400,uVar2);
  return;
}


