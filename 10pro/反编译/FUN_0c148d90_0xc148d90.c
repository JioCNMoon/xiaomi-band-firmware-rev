// FUN_0c148d90 @ 0xc148d90  (thumb)

void FUN_0c148d90(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  piVar2 = (int *)param_1[1];
  iVar1 = iVar3;
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    iVar1 = iRam200b24b8;
  }
  iRam200b24b8 = iVar1;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 4) = piVar2;
    piVar2 = piRam200b24bc;
  }
  piRam200b24bc = piVar2;
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c14595c(param_1,param_1[0x10] & 3);
  return;
}


