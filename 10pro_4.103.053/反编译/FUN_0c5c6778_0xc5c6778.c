// FUN_0c5c6778 @ 0xc5c6778  (thumb)

undefined4 FUN_0c5c6778(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_1c [8];
  
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_0ca4ef40(6,0,0x2cc3a984,0x2cc3a758);
    return 0xffffffff;
  }
  piVar1 = (int *)FUN_0c9c1e5c(4);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    FUN_0ca4ef40(6,0,0x2cc3a99c,0x2cc3a758);
    return 0xffffffff;
  }
  *piVar1 = 0;
  *(int **)(param_1 + 0xa8) = piVar1;
  iVar2 = FUN_0caf4668();
  iVar3 = -(uint)(iVar2 == 0);
  *piVar1 = iVar2;
  FUN_0ca4ef40(6,0,0x2cc3a950,0x2cc3a758,iVar3);
  if (*piVar1 != 0) {
    FUN_0caf468c();
  }
  if (iVar2 != 0) {
    FUN_0c5c630c(*(undefined4 *)(param_1 + 0xa8),auStack_1c);
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    uVar7 = 0;
    uVar4 = 5000;
    uVar5 = 0;
    uVar6 = 1;
    iVar3 = FUN_0c54f370(param_1);
    *(int *)(param_1 + 0xac) = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc3a9c4,0x2cc3a758,uVar4,uVar5,uVar6,uVar7);
    }
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc3a9b0,0x2cc3a758,iVar3);
  piVar1 = *(int **)(param_1 + 0xa8);
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*piVar1 != 0) {
    FUN_0caf4680();
    *piVar1 = 0;
    FUN_0ca4ef40(6,0,0x2cc3a7b8,0x2cc3a758,iVar3);
    piVar1 = *(int **)(param_1 + 0xa8);
    if (piVar1 == (int *)0x0) goto LAB_0c5c6852;
  }
  FUN_0c9c1eac(piVar1,4);
LAB_0c5c6852:
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return 0xffffffff;
}


