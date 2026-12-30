// FUN_0c1d73f6 @ 0xc1d73f6  (thumb)

void FUN_0c1d73f6(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = (int *)*param_1;
  iVar2 = *piVar3;
  piVar3[3] = param_2;
  if (piVar3 == (int *)(iVar2 + 0x3c)) {
    *(int *)(iVar2 + 0x24) = piVar3[2];
  }
  else {
    piVar1 = (int *)(iVar2 + 0x4c);
    bVar4 = piVar3 == piVar1;
    if (bVar4) {
      piVar1 = (int *)piVar3[2];
    }
    if (bVar4) {
      *(int **)(iVar2 + 0x30) = piVar1;
    }
  }
  FUN_0c1bb38a(*piVar3);
  return;
}


