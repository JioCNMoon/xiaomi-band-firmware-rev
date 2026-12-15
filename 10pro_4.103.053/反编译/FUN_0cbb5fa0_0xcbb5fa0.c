// FUN_0cbb5fa0 @ 0xcbb5fa0  (thumb)

int FUN_0cbb5fa0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int in_r12;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1 == (int *)0x0) {
LAB_0ca46370:
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
    return -1;
  }
  iVar3 = *param_1;
  if ((param_1[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,param_1,param_4);
    goto LAB_0ca46370;
  }
  if (-1 < iVar3) {
    if (iVar3 == 0x7fffffff) {
      iVar3 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(param_1);
    iVar4 = *param_1;
    if (iVar4 == iVar3) {
      *param_1 = iVar3 + 1;
      in_r12 = 0;
    }
    if (iVar4 == iVar3 && in_r12 == 0) {
      return 0;
    }
  }
  iVar3 = FUN_0ca67ffc(param_1);
  if (-1 < iVar3) {
    return iVar3;
  }
  iVar3 = -iVar3;
LAB_0ca46358:
  piVar1 = (int *)FUN_0ca40254();
  *piVar1 = iVar3;
  return -1;
}


