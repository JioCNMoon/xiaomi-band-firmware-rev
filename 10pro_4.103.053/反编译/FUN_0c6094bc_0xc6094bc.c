// FUN_0c6094bc @ 0xc6094bc  (thumb)

undefined4 FUN_0c6094bc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_0c5fa648();
  piVar3 = (int *)*puVar1;
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if (param_1 == piVar3[3]) {
    iVar2 = 0;
  }
  else if (param_1 == piVar3[4]) {
    iVar2 = 1;
  }
  else if (param_1 == piVar3[5]) {
    iVar2 = 2;
  }
  else if (param_1 == piVar3[6]) {
    iVar2 = 3;
  }
  else if (param_1 == piVar3[7]) {
    iVar2 = 4;
  }
  else if (param_1 == piVar3[8]) {
    iVar2 = 5;
  }
  else if (param_1 == piVar3[9]) {
    iVar2 = 6;
  }
  else {
    if (piVar3[10] != param_1) {
      return 0;
    }
    iVar2 = 7;
  }
  piVar3[iVar2 + 3] = 0;
  iVar4 = piVar3[0xb];
  iVar2 = iVar4;
  if (0 < iVar4) {
    iVar2 = iVar4 + -1;
  }
  if (0 < iVar4) {
    piVar3[0xb] = iVar2;
  }
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)FUN_0c5fa648();
    *puVar1 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    *(undefined1 *)(piVar3 + 0xc) = 0;
    if (*piVar3 != 0) {
      (**(code **)(*piVar3 + 0x10))();
      FUN_0c5fc91c(*piVar3);
    }
    func_0x0c596b38(piVar3);
  }
  return 1;
}


