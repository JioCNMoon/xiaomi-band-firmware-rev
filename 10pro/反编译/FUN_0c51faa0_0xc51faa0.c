// FUN_0c51faa0 @ 0xc51faa0  (thumb)

void FUN_0c51faa0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  uint uStack_6c;
  int iStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  
  FUN_0c130d20(6,0x2cbc6440,0x2cbc5fe8,0x2cd2d910);
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbc6468,0x2cbc5fe8,0x2cd2d910,0x2cd2d900,0x1bd);
    return;
  }
  if ((*(ushort *)param_1[3] & 0xfffb) != 1) {
    FUN_0c130d20(3,0x2cbc6490,0x2cbc5fe8,0x2cd2d910,0x2cd2d900,0x1c2,*(ushort *)param_1[3]);
    return;
  }
  iVar4 = *param_1;
  iVar6 = param_1[2];
  FUN_0c130d20(6,0x2cbc64bc,0x2cbc5fe8,0x2cd2d910,iVar4,iVar6);
  iVar1 = FUN_0c603830();
  if ((*(int *)(iVar1 + 8) == iVar4) && (iVar1 = FUN_0c603830(), *(int *)(iVar1 + 0x2c) == iVar6)) {
    uStack_6c = *(uint *)(param_1[3] + 2);
    uVar7 = *(undefined1 *)(param_1[3] + 6);
  }
  else {
    uVar7 = 0;
    uStack_6c = (uint)*(byte *)(param_1[3] + 2);
  }
  iVar1 = FUN_0c603830();
  if (iVar4 == *(int *)(iVar1 + 8)) {
    FUN_0c130d20(6,0x2cbc64dc,0x2cbc5fe8,0x2cd2d910);
    iVar1 = FUN_0c603830();
    if (*(int *)(iVar1 + 0x2c) == iVar6) {
      FUN_0c130d20(6,0x2cbc6510,0x2cbc5fe8,0x2cd2d910,uStack_6c,uVar7,0);
      iStack_64 = 0;
      puStack_60 = (undefined4 *)0x0;
      iStack_5c = 0;
      iStack_58 = 0;
      puStack_54 = (undefined4 *)0x0;
      iVar1 = FUN_0c603830();
      puStack_60 = *(undefined4 **)(iVar1 + 8);
      iVar1 = FUN_0c603830();
      iStack_5c = *(undefined4 *)(iVar1 + 0x2c);
      iStack_58 = 2;
      iVar1 = FUN_0c603830();
      uStack_50 = *(undefined4 *)(iVar1 + 0xc);
      uStack_48 = CONCAT31(uStack_48._1_3_,2);
      uStack_40 = FUN_0c67ddb8(uStack_6c);
      iVar1 = FUN_0c603830();
      uStack_38 = *(undefined4 *)(iVar1 + 0x10);
      uStack_30 = 2;
      uStack_28 = FUN_0c67ddb8(uVar7);
      puStack_54 = &uStack_50;
      iVar1 = (**(code **)(iRam20118cb8 + 0x28))(uRam20118cbc,iStack_64,puStack_60,iStack_5c);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = (**(code **)(iRam20118cb8 + 0x20))(uRam20118cbc,&iStack_64);
      FUN_0c130d20(6,0x2cbc6550,0x2cbc5fe8,0x2cd2d910,uVar2);
      return;
    }
    iVar1 = FUN_0c603830();
    if (iVar6 != *(int *)(iVar1 + 0x30)) goto LAB_0c51ffd2;
    FUN_0c130d20(6,0x2cbc6570,0x2cbc5fe8,0x2cd2d910,uStack_6c & 0xff,0);
    iStack_64 = 0;
    puStack_60 = (undefined4 *)0x0;
    iStack_5c = 0;
    iStack_58 = 0;
    puStack_54 = (undefined4 *)0x0;
    iVar1 = FUN_0c603830();
    puStack_60 = *(undefined4 **)(iVar1 + 8);
    iVar1 = FUN_0c603830();
    iStack_5c = *(undefined4 *)(iVar1 + 0x30);
    iStack_58 = 1;
    iVar1 = FUN_0c603830();
    uStack_50 = *(undefined4 *)(iVar1 + 0x14);
  }
  else {
    iVar1 = FUN_0c603830();
    if (iVar4 != *(int *)(iVar1 + 0x34)) {
      iVar1 = FUN_0c603830();
      if (iVar4 == *(int *)(iVar1 + 0x68)) {
        FUN_0c130d20(6,0x2cbc6644,0x2cbc5fe8,0x2cd2d910);
        iVar1 = FUN_0c9dcf28();
        if ((iVar1 != 0) || (iVar1 = FUN_0c9dcfc8(), iVar1 != 0)) {
          FUN_0c130d20(6,0x2cbc6674,0x2cbc5fe8,0x2cd2d910);
          return;
        }
        iVar4 = FUN_0c603830();
        if (*(int *)(iVar4 + 0x70) != iVar6) {
LAB_0c51ffd2:
          FUN_0c130d20(3,0x2cbc65c8,0x2cbc5fe8,0x2cd2d910);
          return;
        }
        uVar2 = FUN_0c125c38(0x2cbc6694);
        FUN_0c403c04(uVar2,2000);
        FUN_0c130d20(6,0x2cbc66c8,0x2cbc5fe8,0x2cd2d910);
        FUN_0c130d20(6,0x2cbc66dc,0x2cbc5fe8,0x2cd2d910,uStack_6c & 0xff,0);
        iStack_64 = iVar1;
        puStack_60 = (undefined4 *)iVar1;
        iStack_5c = iVar1;
        iStack_58 = iVar1;
        puStack_54 = (undefined4 *)iVar1;
        iVar1 = FUN_0c603830();
        puStack_60 = *(undefined4 **)(iVar1 + 0x68);
        iVar1 = FUN_0c603830();
        iStack_5c = *(undefined4 *)(iVar1 + 0x70);
        iStack_58 = 1;
        iVar1 = FUN_0c603830();
        uStack_50 = *(undefined4 *)(iVar1 + 0x6c);
        uStack_48 = CONCAT31(uStack_48._1_3_,2);
        uStack_40 = FUN_0c67ddb8(uStack_6c & 0xff);
        puStack_54 = &uStack_50;
        iVar1 = (**(code **)(iRam20118cb8 + 0x28))(uRam20118cbc,iStack_64,puStack_60,iStack_5c);
        if (iVar1 == 0) {
          return;
        }
        pcVar3 = *(code **)(iRam20118cb8 + 0x20);
        goto LAB_0c51fcee;
      }
      iVar1 = FUN_0c603830();
      if (iVar4 != *(int *)(iVar1 + 0x80)) {
        FUN_0c130d20(3,0x2cbc6728,0x2cbc5fe8,0x2cd2d910);
        return;
      }
      FUN_0c130d20(6,0x2cbc6644,0x2cbc5fe8,0x2cd2d910);
      iVar1 = FUN_0c603830();
      if (*(int *)(iVar1 + 0x94) != iVar6) goto LAB_0c51ffd2;
      uVar5 = uStack_6c & 0xff;
      FUN_0c130d20(6,0x2cbc66dc,0x2cbc5fe8,0x2cd2d910,uVar5,0);
      FUN_0c130d20(6,0x2cbc6710,0x2cbc5fe8,0x2cd2d8e8,uVar5);
      if (uVar5 < 2) {
        iStack_64 = 1;
        func_0x0c4c8980(&uStack_50,0,0x20);
        iVar1 = FUN_0c603830();
        uStack_4c = *(undefined4 *)(iVar1 + 0x80);
        iVar1 = FUN_0c603830();
        uStack_48 = *(undefined4 *)(iVar1 + 0x8c);
        uStack_38 = (CONCAT31(uStack_38._1_3_,(undefined1)uStack_6c) ^ 1) & 0xffffff01;
        uStack_40._0_4_ = CONCAT31(uStack_40._1_3_,1);
        puStack_60 = &uStack_50;
        iVar1 = (**(code **)(iRam20118cb8 + 0x24))(uRam20118cbc,uStack_50,uStack_4c,uStack_48);
joined_r0x0c51fe28:
        if (iVar1 != 0) {
          uVar2 = (**(code **)(iRam20118cb8 + 0x1c))(uRam20118cbc,&iStack_64);
          FUN_0c130d20(6,0x2cbc63a0,0x2cbc5fe8,0x2cd2d8e8,uVar2);
        }
      }
      else if (uVar5 - 2 < 2) {
        iStack_64 = 1;
        func_0x0c4c8980(&uStack_50,0,0x20);
        iVar1 = FUN_0c603830();
        uStack_4c = *(undefined4 *)(iVar1 + 0x80);
        iVar1 = FUN_0c603830();
        uStack_48 = *(undefined4 *)(iVar1 + 0x90);
        uStack_40._0_4_ = CONCAT31(uStack_40._1_3_,1);
        uStack_38 = CONCAT31(uStack_38._1_3_,uVar5 == 2);
        puStack_60 = &uStack_50;
        iVar1 = (**(code **)(iRam20118cb8 + 0x24))(uRam20118cbc,uStack_50,uStack_4c,uStack_48);
        goto joined_r0x0c51fe28;
      }
      iStack_64 = 0;
      puStack_60 = (undefined4 *)0x0;
      iStack_5c = 0;
      iStack_58 = 0;
      puStack_54 = (undefined4 *)0x0;
      iVar1 = FUN_0c603830();
      puStack_60 = *(undefined4 **)(iVar1 + 0x80);
      iVar1 = FUN_0c603830();
      iStack_5c = *(undefined4 *)(iVar1 + 0x94);
      iStack_58 = 1;
      iVar1 = FUN_0c603830();
      uStack_50 = *(undefined4 *)(iVar1 + 0x88);
      uStack_48 = CONCAT31(uStack_48._1_3_,2);
      uStack_40 = FUN_0c67ddb8(uVar5);
      puStack_54 = &uStack_50;
      iVar1 = (**(code **)(iRam20118cb8 + 0x28))(uRam20118cbc,iStack_64,puStack_60,iStack_5c);
      if (iVar1 == 0) {
        return;
      }
      pcVar3 = *(code **)(iRam20118cb8 + 0x20);
      goto LAB_0c51fcee;
    }
    FUN_0c130d20(6,0x2cbc65e8,0x2cbc5fe8,0x2cd2d910);
    iVar1 = FUN_0c603830();
    if (*(int *)(iVar1 + 100) != iVar6) goto LAB_0c51ffd2;
    FUN_0c130d20(6,0x2cbc661c,0x2cbc5fe8,0x2cd2d910,uStack_6c & 0xff,0);
    iStack_64 = 0;
    puStack_60 = (undefined4 *)0x0;
    iStack_5c = 0;
    iStack_58 = 0;
    puStack_54 = (undefined4 *)0x0;
    iVar1 = FUN_0c603830();
    puStack_60 = *(undefined4 **)(iVar1 + 0x34);
    iVar1 = FUN_0c603830();
    iStack_5c = *(undefined4 *)(iVar1 + 100);
    iStack_58 = 1;
    iVar1 = FUN_0c603830();
    uStack_50 = *(undefined4 *)(iVar1 + 0x38);
  }
  uStack_48 = CONCAT31(uStack_48._1_3_,2);
  uStack_40 = FUN_0c67ddb8(uStack_6c & 0xff);
  puStack_54 = &uStack_50;
  iVar1 = (**(code **)(iRam20118cb8 + 0x28))(uRam20118cbc,iStack_64,puStack_60,iStack_5c);
  if (iVar1 == 0) {
    return;
  }
  pcVar3 = *(code **)(iRam20118cb8 + 0x20);
LAB_0c51fcee:
  uVar2 = (*pcVar3)(uRam20118cbc,&iStack_64);
  FUN_0c130d20(6,0x2cbc65a8,0x2cbc5fe8,0x2cd2d910,uVar2);
  return;
}


