// FUN_0c9b1a3c @ 0xc9b1a3c  (thumb)

int FUN_0c9b1a3c(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_lr;
  
  if ((param_1 == (int *)0x0) || (1 < param_1[4] - 1U)) {
    return 0x16;
  }
  if ((short)param_1[5] == 0) {
    return 0;
  }
  *(short *)(param_1 + 5) = (short)param_1[5] + -1;
  iVar1 = *param_1;
  if ((param_1[1] & 4U) == 0) {
    if (-1 < iVar1) {
      if (iVar1 == 0x7fffffff) {
        return 0x4b;
      }
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      if (iVar2 == iVar1) {
        *param_1 = iVar1 + 1;
        in_lr = 0;
      }
      if (iVar2 == iVar1 && in_lr == 0) {
        return 0;
      }
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
  }
  iVar1 = FUN_0ca67ffc(param_1);
  return -iVar1;
}


