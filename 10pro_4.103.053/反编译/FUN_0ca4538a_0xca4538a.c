// FUN_0ca4538a @ 0xca4538a  (thumb)

int FUN_0ca4538a(short param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int in_lr;
  
  *(short *)(param_4 + 5) = param_1 + -1;
  iVar1 = *param_4;
  if ((param_4[1] & 4U) == 0) {
    if (-1 < iVar1) {
      if (iVar1 == 0x7fffffff) {
        return 0x4b;
      }
      ExclusiveAccess(param_4);
      iVar2 = *param_4;
      if (iVar2 == iVar1) {
        *param_4 = iVar1 + 1;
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
  iVar1 = FUN_0ca67ffc(param_4);
  return -iVar1;
}


