// FUN_0c2dbadc @ 0xc2dbadc  (thumb)

void FUN_0c2dbadc(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return;
  }
  piVar4 = *(int **)(param_1 + 0x80);
  piVar4[6] = 0;
  if (param_2 == (int *)0x0) {
    piVar4[1] = 0;
    piVar4[2] = 0;
    *piVar4 = 0x10000;
    piVar4[3] = 0x10000;
    param_2 = piVar4;
LAB_0c2dbb32:
    if ((*param_2 == 0x10000) && (param_2[3] == 0x10000)) {
      iVar1 = 2;
      goto joined_r0x0c2dbb46;
    }
  }
  else {
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    iVar3 = param_2[3];
    *piVar4 = *param_2;
    piVar4[1] = iVar1;
    piVar4[2] = iVar2;
    piVar4[3] = iVar3;
    if (param_2[1] == 0 && param_2[2] == 0) goto LAB_0c2dbb32;
  }
  iVar1 = 3;
  piVar4[6] = 1;
joined_r0x0c2dbb46:
  if (param_3 != (int *)0x0) {
    iVar2 = param_3[1];
    piVar4[4] = *param_3;
    piVar4[5] = iVar2;
    if (*param_3 != 0 || param_3[1] != 0) {
      piVar4[6] = iVar1;
    }
    return;
  }
  piVar4[4] = 0;
  piVar4[5] = 0;
  return;
}


