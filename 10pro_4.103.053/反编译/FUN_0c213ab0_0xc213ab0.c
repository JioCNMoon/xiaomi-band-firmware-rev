// FUN_0c213ab0 @ 0xc213ab0  (thumb)

void FUN_0c213ab0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  
  iVar2 = *param_2;
  if (iVar2 < 1) {
    FUN_0ca4ef40(6,0,0x2cbe1904,*(byte *)(param_2 + 1) & 0xf,iVar2,*(byte *)(param_2 + 1) >> 4);
    FUN_0ca4ef40(6,0,0x2cbe192c);
    FUN_0c213a0c(param_1,param_2);
    FUN_0ca4ef40(6,0,0x2cbe1940,*(byte *)(puRam2010154c + 1) & 0xf,*puRam2010154c,
                 *(byte *)(puRam2010154c + 1) >> 4);
    FUN_0c213a0c(param_1,puRam2010154c);
    if (*param_2 < 1) {
      FUN_0ca3dfe4(0x2cbe1774,0x16df,0);
      iVar2 = extraout_r1;
      goto LAB_0c213b34;
    }
  }
  else {
    *param_2 = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (iVar2 = 0, (*(byte *)(param_2 + 1) & 0xf0) == 0x10)) {
LAB_0c213b34:
      iVar1 = param_2[2];
      piVar3 = (int *)param_2[3];
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      param_2[2] = iVar2;
      param_2[3] = iVar2;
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


