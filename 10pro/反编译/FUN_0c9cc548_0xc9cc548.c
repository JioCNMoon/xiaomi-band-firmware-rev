// FUN_0c9cc548 @ 0xc9cc548  (thumb)

int FUN_0c9cc548(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,byte param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_54;
  undefined1 uStack_50;
  short sStack_4a;
  undefined2 uStack_48;
  int iStack_44;
  undefined *puStack_34;
  int iStack_30;
  
  if (param_3 == 0) {
    func_0x0ca00ac0(3,0x2ccb2d94,0xa6,0x2cdbdea8,0x2ccb28ac);
    return 0;
  }
  iVar2 = FUN_0c9d54c4(param_3,param_4,param_5);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccb2de8,0x2cb8991c,0x2cdbde90);
    return 0;
  }
  iVar3 = func_0x0ca00710(0x2cdbdee0,param_1);
  func_0x0ca000b8(iVar3,0);
  *(undefined4 *)(iVar3 + 0xac) = param_5;
  *(undefined4 *)(iVar3 + 0xa8) = param_4;
  *(int *)(iVar3 + 0xb0) = param_3;
  *(int *)(iVar3 + 0xa0) = iVar2;
  *(byte *)(iVar3 + 0xa6) = param_6;
  *(undefined2 *)(iVar3 + 0xa4) = 0x100;
  *(undefined1 *)(iVar3 + 0xc9) = 0;
  if (*(int **)(iVar2 + 0x14) == (int *)0x0) {
    FUN_0c130d20(3,0x2ccb2e10,0x2cb8991c,0x2cdbde90);
    return 0;
  }
  iVar6 = **(int **)(iVar2 + 0x14);
  uVar7 = (uint)(iVar6 << 4) >> 0x1c;
  if (uVar7 == 5) {
    iVar2 = FUN_0c9d54c4(param_3,param_4,iVar6);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccb2e34,0x2cb8991c,0x2cdbde90);
      return 0;
    }
    *(int *)(iVar3 + 0xbc) = iVar2;
    iVar2 = *(int *)(iVar2 + 0x10);
    uVar7 = func_0x0ca00c88(iVar2);
    uStack_50 = 0;
    uStack_54 = 0x34706d2e;
    if (uVar7 < 5) {
      return 0;
    }
    iVar2 = FUN_0c130c48((uVar7 - 4) + iVar2,&uStack_54);
    if (iVar2 != 0) {
      return 0;
    }
    *(undefined1 *)(iVar3 + 0xb8) = 1;
    FUN_0c130d20(3,0x2ccb2e68,0x2cb8991c,0x2cdbde90);
    return 0;
  }
  if (uVar7 != 3) {
    if (uVar7 != 2) {
      FUN_0c130d20(3,0x2ccb2ed4,0x2cb8991c,0x2cdbde90,uVar7);
      return 0;
    }
    uVar4 = FUN_0c9c9200(iVar3,param_3,param_4);
    *(undefined4 *)(iVar3 + 0xc4) = uVar4;
    *(undefined1 *)(iVar3 + 0xb8) = 3;
    return iVar3;
  }
  *(undefined1 *)(iVar3 + 0xb8) = 0;
  bVar1 = *(byte *)(iVar2 + 0x10);
  *(byte *)(iVar3 + 200) = bVar1;
  puVar5 = (undefined4 *)SQRT1_2((uint)bVar1 << 3);
  *(undefined4 **)(iVar3 + 0xcc) = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccb2e8c,0x2cb8991c,0x2cdbde90);
    return 0;
  }
  if (*(char *)(iVar2 + 0x10) == '\0') {
LAB_0c9cc6ea:
    if (*(int *)(*(int *)(iVar3 + 0xa0) + 0xc) == 0) goto LAB_0c9cc686;
  }
  else {
    *puVar5 = **(undefined4 **)(iVar2 + 0x14);
    *(undefined1 *)(*(int *)(iVar3 + 0xcc) + 4) = *(undefined1 *)(*(int *)(iVar2 + 0x14) + 4);
    if (*(byte *)(iVar2 + 0x10) < 2) goto LAB_0c9cc6ea;
    iVar6 = 1;
    do {
      *(undefined4 *)(*(int *)(iVar3 + 0xcc) + iVar6 * 8) =
           *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar6 * 8);
      *(undefined1 *)(*(int *)(iVar3 + 0xcc) + iVar6 * 8 + 4) =
           *(undefined1 *)(*(int *)(iVar2 + 0x14) + iVar6 * 8 + 4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(byte *)(iVar2 + 0x10));
    if (*(byte *)(iVar2 + 0x10) < 2) goto LAB_0c9cc6ea;
  }
  func_0x0ca000c0(iVar3,2);
  func_0x0ca000c0(iVar3,0x4000);
  func_0x0ca002d0(iVar3,&UNK_0ca8c0d1,4,0);
LAB_0c9cc686:
  iVar6 = FUN_0c9d551c(param_3,param_4,(param_6 & 0xf) << 0x13 | **(uint **)(iVar2 + 0x14));
  if (iVar6 < 0) {
    FUN_0c130d20(3,0x2ccb2eb0,0x2cb8991c,0x2cdbde90);
    return iVar3;
  }
  func_0x0ca00c08(&uStack_54,0,0x2c);
  sStack_4a = (short)iVar6 + -1;
  uStack_48 = *(undefined2 *)(iVar2 + 10);
  puStack_34 = &UNK_0ca8c4c5;
  if (*(int *)(iVar2 + 0xc) == 0) {
    iStack_44 = -1;
  }
  else {
    iStack_44 = *(int *)(iVar2 + 0xc) + -1;
  }
  iStack_30 = iVar3;
  FUN_0c99050c(iVar3,&uStack_54,1);
  FUN_0c9907e4(iVar3);
  return iVar3;
}


