// FUN_0ca4573c @ 0xca4573c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca457d4) */

int FUN_0ca4573c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_r6;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccfce14,0x147,0);
LAB_0ca45774:
    uVar1 = FUN_0ca3dfe4(0x2ccfce14,0x47);
    *(undefined2 *)((int)param_1 + 2) = uVar1;
    if (-1 < iRam00000017 << 0x1d) {
      return 0x16;
    }
    uVar3 = uRam00000013 & 0x7fffffff;
    if (uVar3 != 0x7fffffff) {
      if (uVar3 != 0) {
        iVar2 = FUN_0ca454d4(uVar3,0,*unaff_r6);
        if (iVar2 != 0) {
          uRam00000023 = 0;
          FUN_0ca6818c(0x13,1);
          if ((uRam00000013 & 0x7fffffff) == 0x7fffffff) {
            iVar2 = FUN_0ca4284c(0x13);
            return -iVar2;
          }
        }
        return 0x10;
      }
      FUN_0ca3dfe4(0x2ccfce44,0x57,0,iRam00000017 << 0x1d,param_4,unaff_r6[1]);
    }
    iVar2 = FUN_0ca4284c(0x13);
    return -iVar2;
  }
  iVar2 = FUN_0ca427f4(param_1 + 2);
  if ((iVar2 == 0) && ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0)) {
    param_4 = *(int *)(iRam200b8060 + 0x74);
    if (*param_1 != 0) goto LAB_0ca45774;
    *param_1 = *(int *)(param_4 + 0x48);
    *(int **)(param_4 + 0x48) = param_1;
  }
  return -iVar2;
}


