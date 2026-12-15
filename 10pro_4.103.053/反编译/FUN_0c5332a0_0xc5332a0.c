// FUN_0c5332a0 @ 0xc5332a0  (thumb)

int FUN_0c5332a0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_18;
  int *piStack_14;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*(code **)(*param_1 + 0x18) == (code *)&UNK_0c4eb1d1) {
    iStack_18 = param_1[0x39];
    piStack_14 = (int *)param_1[0x3a];
    if (piStack_14 == (int *)0x0) {
      return iStack_18;
    }
    piVar4 = piStack_14 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    (**(code **)(*param_1 + 0x18))(&iStack_18,param_1);
  }
  piVar4 = piStack_14;
  iVar2 = iStack_18;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_14 + 8))(piStack_14);
    FUN_0c9c1c5c(piVar4);
  }
  return iVar2;
}


