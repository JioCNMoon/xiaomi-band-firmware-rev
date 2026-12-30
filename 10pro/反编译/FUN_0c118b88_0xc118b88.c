// FUN_0c118b88 @ 0xc118b88  (thumb)

undefined4 FUN_0c118b88(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  FUN_0c114e9c();
  iVar5 = *(int *)(param_1 + 8);
  if (*(int *)(iVar5 + 0x34) == 0) {
LAB_0c118c3a:
    FUN_0c11ea30(param_1);
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0c11e764(uVar7);
  }
  else {
    if (*(int *)(param_1 + 0x1c) == *(int *)(iVar5 + 0xdc8)) goto LAB_0c118c3a;
    FUN_0c118aa4(param_1,*(int *)(iVar5 + 0xdc8),0x2cb27f4c,0,0);
    iVar5 = *(int *)(param_1 + 8);
    FUN_0c11ea30(param_1);
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0c11e764(uVar7);
    if (iVar5 == 0) goto LAB_0c118bc8;
  }
  if (*(code **)(iVar5 + 0x54) != (code *)0x0) {
    (**(code **)(iVar5 + 0x54))(param_1);
  }
LAB_0c118bc8:
  iVar5 = *(int *)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x24);
  iVar6 = param_1 + 0x20;
  *(int **)(iVar5 + 4) = piVar2;
  *piVar2 = iVar5;
  *(int *)(param_1 + 0x20) = iVar6;
  *(int *)(param_1 + 0x24) = iVar6;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_0c11e764(uVar7);
  iVar5 = *(int *)(param_1 + 8);
  if (0 < *(int *)(param_1 + 0x28)) {
    FUN_0c117600(iVar5,*(int *)(param_1 + 0x28),1,0x5d2);
    iVar5 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (iRam200c8568 << 0x1e < 0) {
    FUN_0c130d20(6,0x2cb27ab0,param_1,*(undefined4 *)(param_1 + 0x74));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c114418(0x2cb27a4c,0x5ad);
  }
  if (iVar6 != *(int *)(param_1 + 0x20)) {
    FUN_0c114418(0x2cb27a4c,0x5af);
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 2;
    return 1;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  iVar6 = param_1 + 0xc;
  if (iVar6 != iVar3) {
    piVar2 = *(int **)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 8);
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    uVar4 = *(uint *)(param_1 + 0x30);
    *(int *)(param_1 + 0xc) = iVar6;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    *(int *)(param_1 + 0x10) = iVar6;
    iVar1 = iVar1 + (uVar4 & 0xff) * 0xc;
    *(int *)(iVar1 + 0x174) = *(int *)(iVar1 + 0x174) + -1;
  }
  FUN_0c114614(iVar5,param_1);
  *(undefined4 *)(iVar5 + 0x138) = 0;
  *(int *)(iVar5 + 0x160) = *(int *)(iVar5 + 0x160) + -1;
  return 1;
}


