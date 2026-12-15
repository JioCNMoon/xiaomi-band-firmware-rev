// FUN_0c5a3218 @ 0xc5a3218  (thumb)

void FUN_0c5a3218(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uStack_4 = 0x2cc37010;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      uStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3717c,&uStack_24);
    }
    return;
  }
  FUN_0c5a87fc(*(int *)(param_1 + 0x34),param_2,param_4,param_5);
  piVar2 = (int *)FUN_0c5a2048();
  if ((*piVar2 != 2) || (iVar3 = FUN_0c5a8750(*(undefined4 *)(param_1 + 0x34)), iVar3 == 0)) {
    return;
  }
  uStack_24 = (undefined4 *)0xf8;
  puStack_20 = (undefined4 *)0xe4;
  FUN_0ca4ef40(6,0,0x2cc37140,0x2cc37010,0xe0);
  if (*(byte *)(param_1 + 0x40) < 2) {
    if (*(char *)(param_1 + 0x80) == '\a') {
      uVar4 = 2;
    }
    else {
      uVar4 = 6;
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x28))(*(int **)(param_1 + 0x34),3,uVar4);
    (**(code **)(**(int **)(param_1 + 0x34) + 0x2c))();
  }
  (**(code **)(**(int **)(param_1 + 0x34) + 0x34))();
  FUN_0c5a8c34(*(undefined4 *)(param_1 + 0x34));
  (**(code **)(**(int **)(param_1 + 0x34) + 0x38))();
  uVar7 = 0;
  uVar4 = 0;
  uStack_24 = (undefined4 *)((uint)uStack_24 & 0xffff0000);
  uVar5 = (uint)*(byte *)(param_1 + 0x61);
  FUN_0ca4ef40(6,0,0x2cc370e4,0x2cc37010,*(undefined1 *)(param_1 + 0x60),0,uVar5,0);
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((uint)uStack_24 & 0x400) == 0) && (*(char *)(iVar3 + 0x5f4) != '\0')) {
    FUN_0c54f124(param_1,0x2cdbc2cc,uStack_24._1_1_ & 4);
    FUN_0c5a9c30(*(undefined4 *)(param_1 + 0x34));
    iVar3 = *(int *)(param_1 + 0x34);
  }
  FUN_0c5aa238(iVar3,&uStack_24);
  *(undefined2 *)(param_1 + 0x60) = (undefined2)uStack_24;
  FUN_0ca4ef40(6,0,0x2cc3710c,0x2cc37010,*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28),uVar4,
               uVar5,uVar7);
  iVar3 = *(int *)(param_1 + 0x34);
  if (-1 < *(int *)(iVar3 + 0x28)) {
    FUN_0c2874e0(*(int *)(iVar3 + 0x28));
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28) = 0xffffffff;
    iVar3 = *(int *)(param_1 + 0x34);
  }
  uStack_24 = (undefined4 *)0x0;
  puStack_20 = (undefined4 *)0x0;
  iStack_1c = 0;
  FUN_0c5a9878(iVar3,&uStack_24);
  puVar1 = puStack_20;
  for (puVar6 = uStack_24; puVar6 != puVar1; puVar6 = puVar6 + 4) {
    FUN_0c54f124(param_1,*puVar6,puVar6[1],puVar6[3]);
  }
  FUN_0c54f34c(param_1,0x2ce0a828,0);
  FUN_0c54f34c(param_1,0x2ce0a828,1);
  FUN_0c54f34c(param_1,0x2cdbc2bc,0);
  FUN_0c54f34c(param_1,0x2cdbc2c4,0);
  FUN_0c54f34c(param_1,0x2cdbc31c,0);
  FUN_0c54f34c(param_1,0x2ce0a830,0);
  iVar3 = *(int *)(param_1 + 0x34);
  if (0 < *(int *)(iVar3 + 0x24)) {
    FUN_0c2874e0();
    iVar3 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar3 + 8)) {
    FUN_0c2874e0();
    iVar3 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar3 + 0xc)) {
    FUN_0c2874e0();
    iVar3 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar3 + 0x1c)) {
    FUN_0c2874e0();
    iVar3 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar3 + 0x18)) {
    FUN_0c2874e0();
    iVar3 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar3 + 0x20)) {
    FUN_0c2874e0();
  }
  if (0 < **(int **)(param_1 + 0x38)) {
    FUN_0c2874e0();
  }
  piVar2 = *(int **)(param_1 + 0x34);
  if (0 < piVar2[10]) {
    FUN_0c2874e0(piVar2[10]);
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 == (int *)0x0) goto LAB_0c5a30f8;
  }
  (**(code **)(*piVar2 + 4))();
LAB_0c5a30f8:
  iVar3 = *(int *)(param_1 + 0x38);
  if (iVar3 != 0) {
    FUN_0c5a4f4c(iVar3);
    FUN_0c9c1eac(iVar3,0x164);
  }
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  FUN_0ca4ef40(6,0,0x2cc37128,0x2cc37010,0);
  if (uStack_24 != (undefined4 *)0x0) {
    puStack_20 = uStack_24;
    FUN_0c9c1eac(uStack_24,iStack_1c - (int)uStack_24);
  }
  return;
}


