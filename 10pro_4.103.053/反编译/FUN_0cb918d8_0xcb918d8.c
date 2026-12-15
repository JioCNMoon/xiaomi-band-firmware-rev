// FUN_0cb918d8 @ 0xcb918d8  (thumb)

int FUN_0cb918d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  
  FUN_0cbb5f88(piRam2014f9d0);
  iVar4 = iRam2014f9e0;
  if (iRam2014f9e0 != 0) {
    FUN_0cb916b8(param_1,param_2,param_3);
  }
  piVar1 = piRam2014f9d0;
  if (piRam2014f9d0 == (int *)0x0) {
    return 0;
  }
  if (piRam2014f9d0 == (int *)0x0) {
LAB_0ca46370:
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
    return -1;
  }
  iVar3 = *piRam2014f9d0;
  if ((piRam2014f9d0[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014f9d0,iVar4,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar3) {
    if (iVar3 == 0x7fffffff) {
      iVar4 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f9d0);
    iVar4 = *piRam2014f9d0;
    if (iVar4 == iVar3) {
      *piRam2014f9d0 = iVar3 + 1;
      in_r12 = 0;
    }
    if (iVar4 == iVar3 && in_r12 == 0) {
      return 0;
    }
  }
  iVar4 = FUN_0ca67ffc(piVar1);
  if (-1 < iVar4) {
    return iVar4;
  }
  iVar4 = -iVar4;
LAB_0ca46358:
  piVar1 = (int *)FUN_0ca40254();
  *piVar1 = iVar4;
  return -1;
}


