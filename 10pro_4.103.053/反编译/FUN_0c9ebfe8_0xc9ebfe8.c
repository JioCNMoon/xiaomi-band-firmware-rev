// FUN_0c9ebfe8 @ 0xc9ebfe8  (thumb)

undefined4 FUN_0c9ebfe8(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint *unaff_r4;
  int unaff_r5;
  int *piVar2;
  bool bVar3;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (param_3 == 8) {
    unaff_r4 = (uint *)(piVar2 + 1);
    do {
      bVar3 = *unaff_r4 == 0x7fffffff;
      if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(unaff_r4), bVar3)) {
        *unaff_r4 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar3) && (iVar1 = FUN_0ca67ca8(unaff_r4), iVar1 < 0)) &&
            ((iVar1 == -4 || (iVar1 == -0x7d))));
    unaff_r5 = *param_2;
    iVar1 = *piVar2;
    piVar2 = (int *)param_2[1];
    if (unaff_r5 == 0xe) {
      if ((*(int *)(iVar1 + 0x28) << 0x11 < 0) && (piVar2 < (int *)0x10000)) {
        iVar1 = (**(code **)(iVar1 + 0xc))(iVar1,(uint)piVar2 & 0xffff);
      }
      goto LAB_0c9ec048;
    }
    if (unaff_r5 == 0xf) {
      if ((*(int *)(iVar1 + 0x28) << 0x10 < 0) && (piVar2 < (int *)0x10000)) {
        iVar1 = (**(code **)(iVar1 + 0x10))(iVar1,(uint)piVar2 & 0xffff);
      }
      goto LAB_0c9ec048;
    }
    if ((((unaff_r5 < 0) || (*(int *)(*(int *)(iVar1 + 0x38) + 0x14) <= unaff_r5)) ||
        (*(int *)(*(int *)(*(int *)(iVar1 + 0x38) + 0x18) + unaff_r5 * 0x30 + 0x2c) == 0)) ||
       (iVar1 = (**(code **)(iVar1 + 8))(iVar1,unaff_r5,piVar2), -1 < iVar1)) goto LAB_0c9ec048;
  }
  else {
    iVar1 = 0;
    FUN_0ca3dfe4(0x2ccf6ef4,0x160);
  }
  iVar1 = FUN_0c9ef2d8(0x1103,0,0x3947df45,0x2ce2540c,unaff_r5,piVar2,iVar1);
LAB_0c9ec048:
  ExclusiveAccess(unaff_r4);
  bVar3 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
  if (!bVar3) {
    *unaff_r4 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar3 || iVar1 != 0) {
    FUN_0ca67ffc(unaff_r4);
  }
  return 8;
}


