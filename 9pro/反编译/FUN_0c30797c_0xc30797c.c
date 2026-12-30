// FUN_0c30797c @ 0xc30797c  (thumb)

void FUN_0c30797c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  if (((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0xdc), iVar2 != 0)) &&
     (*(int *)(iVar2 + 0x78) == 3)) {
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfff00000;
    piVar3 = (int *)(iVar2 + 0x80);
    piVar1 = (int *)*piVar3;
    bVar4 = piVar1 == piVar3;
    if (bVar4) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar1 = piVar1 + -8;
    }
    if (bVar4) {
      *(int **)(param_1 + 0xe0) = piVar3;
    }
    if (!bVar4) {
      *(int **)(param_1 + 0xe0) = piVar1;
    }
  }
  return;
}


