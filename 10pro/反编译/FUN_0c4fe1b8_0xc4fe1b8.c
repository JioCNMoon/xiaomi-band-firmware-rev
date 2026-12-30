// FUN_0c4fe1b8 @ 0xc4fe1b8  (thumb)

void FUN_0c4fe1b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = func_0x0c4c8ce8(uVar5);
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c4c79e0(uVar5);
  iVar2 = *(int *)(iVar1 + 0x18);
  piVar4 = *(int **)(iVar2 + 4);
  if (*piVar4 == 0xd0) {
    FUN_0c31af80(0x2cbb708c,0);
    piVar4 = *(int **)(iVar2 + 4);
  }
  FUN_0c4f7634(piVar4);
  FUN_0c4ffb90(param_1);
  func_0x0c4c9578(iVar1);
  FUN_0c99bcc8();
  return;
}


