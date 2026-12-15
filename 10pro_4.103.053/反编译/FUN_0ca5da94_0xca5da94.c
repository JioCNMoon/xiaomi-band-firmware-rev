// FUN_0ca5da94 @ 0xca5da94  (thumb)

uint FUN_0ca5da94(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == (int *)0x0) {
    return param_3;
  }
  iVar4 = *param_2;
  if ((int)(param_3 << 0x14) < 0) {
    iVar3 = -0x6f;
LAB_0ca5dab0:
    param_2[6] = iVar3;
    FUN_0ca5ee58(iVar4);
    *(undefined1 *)(iVar4 + 0x4d) = 1;
    iVar4 = *param_2;
    iVar5 = param_2[6];
    FUN_0ca58100(*(undefined4 *)(iVar4 + 0x88),param_2[1],iVar4 + 8,iVar4 + 0xc,param_4);
    iVar3 = 0;
    param_2[1] = 0;
    if (iVar5 < 0) {
      FUN_0ca60a0c(iVar4,0x800);
    }
  }
  else {
    if ((int)(param_3 << 0x12) < 0) {
      iVar3 = -0x6e;
      goto LAB_0ca5dab0;
    }
    if ((param_3 & 0x20000) != 0) {
      iVar3 = -0x65;
      goto LAB_0ca5dab0;
    }
    uVar2 = (undefined2)(param_3 & 0x1000);
    if ((param_3 & 0x1000) == 0) goto LAB_0ca5dba0;
    *(byte *)(iVar4 + 0x30) = *(byte *)(iVar4 + 0x30) & 0xfd | 0x60;
    iVar4 = *param_2;
    param_2[6] = 0;
    iVar3 = iVar4 + 0xc;
    FUN_0ca58100(*(undefined4 *)(iVar4 + 0x88),param_2[1],iVar4 + 8,iVar3,param_4);
    param_2[1] = 0;
  }
  iVar4 = *param_2;
  if (iVar4 == 0) {
    FUN_0ca3dfe4(0x2ccfe514,0x103);
LAB_0ca5db84:
    if (iVar3 == param_1) goto LAB_0ca5daf8;
    FUN_0ca3dfe4(0x2ccfe514,0x104,0);
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x88);
    if (iVar3 != 0) goto LAB_0ca5db84;
LAB_0ca5daf8:
    piVar1 = param_2 + 2;
    *(int *)(iVar4 + 0x88) = param_1;
    iVar3 = *piVar1;
    if (-1 < param_2[3] << 0x1d) {
      if (-1 < iVar3) {
        if (iVar3 == 0x7fffffff) {
          return param_3;
        }
        ExclusiveAccess(piVar1);
        iVar4 = *piVar1;
        if (iVar4 == iVar3) {
          *piVar1 = iVar3 + 1;
          param_2 = (int *)0x0;
        }
        if (iVar4 == iVar3 && param_2 == (int *)0x0) {
          return param_3;
        }
      }
      FUN_0ca67ffc();
      return param_3;
    }
  }
  uVar2 = (undefined2)iVar3;
  param_3 = 0;
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0ca5dba0:
  *(undefined2 *)(param_1 + 0x50) = uVar2;
  return param_3 & 0xfffffffd;
}


