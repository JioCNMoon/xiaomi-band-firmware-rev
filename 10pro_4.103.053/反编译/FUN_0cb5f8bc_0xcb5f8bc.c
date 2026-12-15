// FUN_0cb5f8bc @ 0xcb5f8bc  (thumb)

int FUN_0cb5f8bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  
  if ((pcRam2014f4c4 == (code *)0x0) || (-1 < iRam200f7ee8)) {
    return param_1;
  }
  FUN_0cbb5f88(piRam2014cedc);
  (*pcRam2014f4c4)(param_1,param_2,param_3);
  piVar1 = piRam2014cedc;
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
    return -1;
  }
  iVar3 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,param_4,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar3) {
    if (iVar3 == 0x7fffffff) {
      iVar3 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar4 = *piRam2014cedc;
    if (iVar4 == iVar3) {
      *piRam2014cedc = iVar3 + 1;
      in_r12 = 0;
    }
    if (iVar4 == iVar3 && in_r12 == 0) {
      return 0;
    }
  }
  iVar3 = FUN_0ca67ffc(piVar1);
  if (-1 < iVar3) {
    return iVar3;
  }
  iVar3 = -iVar3;
LAB_0ca46358:
  piVar1 = (int *)FUN_0ca40254();
  *piVar1 = iVar3;
  return -1;
}


