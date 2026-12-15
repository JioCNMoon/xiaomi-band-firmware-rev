// FUN_0c5a2fc0 @ 0xc5a2fc0  (thumb)

void FUN_0c5a2fc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  uVar7 = 0;
  uVar6 = 0;
  uStack_24 = (undefined4 *)((uint)uStack_24 & 0xffff0000);
  uVar4 = (uint)*(byte *)(param_1 + 0x61);
  FUN_0ca4ef40(6,0,0x2cc370e4,0x2cc37010,*(undefined1 *)(param_1 + 0x60),0,uVar4,0);
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((uint)uStack_24 & 0x400) == 0) && (*(char *)(iVar2 + 0x5f4) != '\0')) {
    FUN_0c54f124(param_1,0x2cdbc2cc,uStack_24._1_1_ & 4);
    FUN_0c5a9c30(*(undefined4 *)(param_1 + 0x34));
    iVar2 = *(int *)(param_1 + 0x34);
  }
  FUN_0c5aa238(iVar2,&uStack_24);
  *(undefined2 *)(param_1 + 0x60) = (undefined2)uStack_24;
  FUN_0ca4ef40(6,0,0x2cc3710c,0x2cc37010,*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28),uVar6,
               uVar4,uVar7);
  iVar2 = *(int *)(param_1 + 0x34);
  if (-1 < *(int *)(iVar2 + 0x28)) {
    FUN_0c2874e0(*(int *)(iVar2 + 0x28));
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28) = 0xffffffff;
    iVar2 = *(int *)(param_1 + 0x34);
  }
  uStack_24 = (undefined4 *)0x0;
  puStack_20 = (undefined4 *)0x0;
  iStack_1c = 0;
  FUN_0c5a9878(iVar2,&uStack_24);
  puVar1 = puStack_20;
  for (puVar5 = uStack_24; puVar5 != puVar1; puVar5 = puVar5 + 4) {
    FUN_0c54f124(param_1,*puVar5,puVar5[1],puVar5[3]);
  }
  FUN_0c54f34c(param_1,0x2ce0a828,0);
  FUN_0c54f34c(param_1,0x2ce0a828,1);
  FUN_0c54f34c(param_1,0x2cdbc2bc,0);
  FUN_0c54f34c(param_1,0x2cdbc2c4,0);
  FUN_0c54f34c(param_1,0x2cdbc31c,0);
  FUN_0c54f34c(param_1,0x2ce0a830,0);
  iVar2 = *(int *)(param_1 + 0x34);
  if (0 < *(int *)(iVar2 + 0x24)) {
    FUN_0c2874e0();
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar2 + 8)) {
    FUN_0c2874e0();
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar2 + 0xc)) {
    FUN_0c2874e0();
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar2 + 0x1c)) {
    FUN_0c2874e0();
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar2 + 0x18)) {
    FUN_0c2874e0();
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (0 < *(int *)(iVar2 + 0x20)) {
    FUN_0c2874e0();
  }
  if (0 < **(int **)(param_1 + 0x38)) {
    FUN_0c2874e0();
  }
  piVar3 = *(int **)(param_1 + 0x34);
  if (0 < piVar3[10]) {
    FUN_0c2874e0(piVar3[10]);
    piVar3 = *(int **)(param_1 + 0x34);
    if (piVar3 == (int *)0x0) goto LAB_0c5a30f8;
  }
  (**(code **)(*piVar3 + 4))();
LAB_0c5a30f8:
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    FUN_0c5a4f4c(iVar2);
    FUN_0c9c1eac(iVar2,0x164);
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


