// FUN_0c1431c0 @ 0xc1431c0  (thumb)

int FUN_0c1431c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  piVar2 = (int *)param_1[1];
  iVar1 = iVar3;
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    iVar1 = iRam200bdc28;
  }
  iRam200bdc28 = iVar1;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 4) = piVar2;
    piVar2 = piRam200bdc2c;
  }
  piRam200bdc2c = piVar2;
  FUN_0c070790();
  iRam200bdb14 = iRam200bdb14 + -1;
  return iVar3;
}


