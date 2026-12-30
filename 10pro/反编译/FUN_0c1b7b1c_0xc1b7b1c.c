// FUN_0c1b7b1c @ 0xc1b7b1c  (thumb)

void FUN_0c1b7b1c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 < 1) {
    FUN_0c130d20(6,0x2cb3a58c,*(byte *)(param_2 + 1) & 0xf,iVar2,*(byte *)(param_2 + 1) >> 4);
    if ((*(byte *)(param_2 + 1) & 0xf) == 0) goto LAB_0c1b7b70;
    FUN_0c1b4634(param_2);
    while (*param_2 < 1) {
      FUN_0c124180(0x2cb3a3ec,0x16fc,0);
LAB_0c1b7b70:
      FUN_0c1b7808(param_1,param_2);
    }
  }
  else {
    *param_2 = iVar2 + -1;
    if ((iVar2 + -1 == 0) && ((*(byte *)(param_2 + 1) & 0xf0) == 0x10)) {
      iVar2 = param_2[2];
      piVar1 = (int *)param_2[3];
      *(int **)(iVar2 + 4) = piVar1;
      *piVar1 = iVar2;
      param_2[2] = 0;
      param_2[3] = 0;
      iVar2 = *(int *)(param_1 + 0x60);
      *(int **)(iVar2 + 4) = param_2 + 2;
      param_2[2] = iVar2;
      param_2[3] = param_1 + 0x60;
      *(int **)(param_1 + 0x60) = param_2 + 2;
      return;
    }
  }
  return;
}


