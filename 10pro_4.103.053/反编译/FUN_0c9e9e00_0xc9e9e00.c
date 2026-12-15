// FUN_0c9e9e00 @ 0xc9e9e00  (thumb)

int FUN_0c9e9e00(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint *unaff_r5;
  int *unaff_r6;
  bool bVar5;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (iVar4 == 0) {
    FUN_0ca3dfe4(0x2ccf6cd0,0xa4,0);
    goto LAB_0c9e9e92;
  }
  unaff_r6 = (int *)0x200b8060;
  unaff_r5 = (uint *)(iVar4 + 0x10);
  while( true ) {
    uVar2 = *unaff_r5;
    if (uVar2 == 0x7fffffff) {
      bVar5 = (bool)hasExclusiveAccess(unaff_r5);
      param_1 = 1;
      if (bVar5) {
        param_1 = 0;
        *unaff_r5 = *(uint *)(*unaff_r6 + 0x34);
      }
    }
    if (uVar2 == 0x7fffffff && param_1 == 0) break;
LAB_0c9e9e92:
    param_1 = FUN_0ca67ca8(unaff_r5);
    if (-1 < param_1) goto LAB_0c9e9e30;
    if ((param_1 != -4) && (param_1 != -0x7d)) {
      return param_1;
    }
  }
  param_1 = 0;
LAB_0c9e9e30:
  iVar1 = FUN_0c9e9900(iVar4,0);
  if (*(char *)(iVar4 + 0x20) != '\0') {
    cVar3 = *(char *)(iVar4 + 0x20) + -1;
    *(char *)(iVar4 + 0x20) = cVar3;
    if ((cVar3 != '\0') || (*(char *)(iVar4 + 0x23) == '\0')) goto LAB_0c9e9e6a;
    iVar4 = FUN_0c9e9630(iVar4);
    if (-1 < iVar4) {
      return 0;
    }
    iVar1 = FUN_0ca3dfe4(0x2ccf6cd0,0xcf,0);
  }
  param_1 = -5;
LAB_0c9e9e6a:
  ExclusiveAccess(unaff_r5);
  bVar5 = *unaff_r5 == (*unaff_r5 & 0x7fffffff);
  if (bVar5) {
    *unaff_r5 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar5 && iVar1 == 0) {
    return param_1;
  }
  FUN_0ca67ffc(unaff_r5);
  return param_1;
}


