// FUN_0cb1ac90 @ 0xcb1ac90  (thumb)

void FUN_0cb1ac90(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0cb1a9cc();
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_2c = *(undefined4 *)(param_2 + 0x2c);
  uStack_28 = *(undefined4 *)(param_2 + 0x30);
  uStack_24 = *(undefined4 *)(param_2 + 0x34);
  uStack_20 = *(undefined4 *)(param_2 + 0x38);
  uStack_1c = *(undefined4 *)(param_2 + 0x3c);
  iVar1 = FUN_0cb1aa68(&uStack_38,&uStack_38,&uStack_38);
  iVar2 = FUN_0cb1aa68(param_1,param_1,&uStack_38);
  uStack_2c = *(undefined4 *)(param_2 + 0x30);
  uStack_28 = *(undefined4 *)(param_2 + 0x34);
  uStack_24 = *(undefined4 *)(param_2 + 0x38);
  uStack_20 = *(undefined4 *)(param_2 + 0x3c);
  uStack_1c = 0;
  iVar3 = FUN_0cb1aa68(&uStack_38,&uStack_38,&uStack_38);
  iVar4 = FUN_0cb1aa68(param_1,param_1,&uStack_38);
  uStack_38 = *(undefined4 *)(param_2 + 0x20);
  uStack_34 = *(undefined4 *)(param_2 + 0x24);
  uStack_30 = *(undefined4 *)(param_2 + 0x28);
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_20 = *(undefined4 *)(param_2 + 0x38);
  uStack_1c = *(undefined4 *)(param_2 + 0x3c);
  iVar5 = FUN_0cb1aa68(param_1,param_1,&uStack_38);
  uStack_38 = *(undefined4 *)(param_2 + 0x24);
  uStack_34 = *(undefined4 *)(param_2 + 0x28);
  uStack_30 = *(undefined4 *)(param_2 + 0x2c);
  uStack_2c = *(undefined4 *)(param_2 + 0x34);
  uStack_28 = *(undefined4 *)(param_2 + 0x38);
  uStack_24 = *(undefined4 *)(param_2 + 0x3c);
  uStack_1c = *(undefined4 *)(param_2 + 0x20);
  uStack_20 = uStack_2c;
  iVar6 = FUN_0cb1aa68(param_1,param_1,&uStack_38);
  uStack_38 = *(undefined4 *)(param_2 + 0x2c);
  uStack_34 = *(undefined4 *)(param_2 + 0x30);
  uStack_30 = *(undefined4 *)(param_2 + 0x34);
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_20 = *(undefined4 *)(param_2 + 0x20);
  uStack_1c = *(undefined4 *)(param_2 + 0x28);
  iVar7 = FUN_0cb1aaa2(param_1,param_1,&uStack_38);
  uStack_38 = *(undefined4 *)(param_2 + 0x30);
  uStack_34 = *(undefined4 *)(param_2 + 0x34);
  uStack_30 = *(undefined4 *)(param_2 + 0x38);
  uStack_2c = *(undefined4 *)(param_2 + 0x3c);
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = *(undefined4 *)(param_2 + 0x24);
  uStack_1c = *(undefined4 *)(param_2 + 0x2c);
  iVar8 = FUN_0cb1aaa2(param_1,param_1,&uStack_38);
  uStack_38 = *(undefined4 *)(param_2 + 0x34);
  uStack_34 = *(undefined4 *)(param_2 + 0x38);
  uStack_30 = *(undefined4 *)(param_2 + 0x3c);
  uStack_2c = *(undefined4 *)(param_2 + 0x20);
  uStack_28 = *(undefined4 *)(param_2 + 0x24);
  uStack_24 = *(undefined4 *)(param_2 + 0x28);
  uStack_20 = 0;
  uStack_1c = *(undefined4 *)(param_2 + 0x30);
  iVar9 = FUN_0cb1aaa2(param_1,param_1,&uStack_38);
  uStack_38 = *(undefined4 *)(param_2 + 0x38);
  uStack_34 = *(undefined4 *)(param_2 + 0x3c);
  uStack_30 = 0;
  uStack_2c = *(undefined4 *)(param_2 + 0x24);
  uStack_28 = *(undefined4 *)(param_2 + 0x28);
  uStack_24 = *(undefined4 *)(param_2 + 0x2c);
  uStack_20 = 0;
  uStack_1c = *(undefined4 *)(param_2 + 0x34);
  iVar10 = FUN_0cb1aaa2(param_1,param_1,&uStack_38);
  iVar10 = ((((iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6) - iVar7) - iVar8) - iVar9) - iVar10;
  if (iVar10 < 0) {
    do {
      iVar1 = FUN_0cb1aa68(param_1,param_1,0x2ce927f8);
      iVar10 = iVar10 + iVar1;
    } while (iVar10 < 0);
  }
  else {
    while ((iVar10 != 0 || (iVar1 = FUN_0cb1a9e0(0x2ce927f8,param_1), iVar1 != 1))) {
      iVar1 = FUN_0cb1aaa2(param_1,param_1,0x2ce927f8);
      iVar10 = iVar10 - iVar1;
    }
  }
  return;
}


