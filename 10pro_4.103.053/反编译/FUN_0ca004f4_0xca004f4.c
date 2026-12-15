// FUN_0ca004f4 @ 0xca004f4  (thumb)

int FUN_0ca004f4(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  uint *unaff_r5;
  bool bVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0ca3dfe4(0x2ccf832c,0x53d);
  }
  else {
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 4) << 0x1c) < 0) {
      return -0x20;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if (iVar2 != 0) {
      unaff_r5 = (uint *)(iVar2 + 8);
      while( true ) {
        bVar3 = *unaff_r5 == 0x7fffffff;
        if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(unaff_r5), bVar3)) {
          *unaff_r5 = *(uint *)(iRam200b8060 + 0x34);
        }
        if ((bVar3) || (iVar1 = FUN_0ca67ca8(unaff_r5), -1 < iVar1)) break;
        if ((iVar1 != -4) && (iVar1 != -0x7d)) {
          return iVar1;
        }
      }
      unaff_r4 = FUN_0ca03d90(iVar2);
      if (unaff_r4 == 0) {
        ExclusiveAccess(unaff_r5);
        if (*unaff_r5 == (*unaff_r5 & 0x7fffffff)) {
          *unaff_r5 = 0x7fffffff;
        }
        else {
          FUN_0ca67ffc(unaff_r5);
        }
        return -0x19;
      }
      ExclusiveAccess(unaff_r5);
      bVar3 = *unaff_r5 == (*unaff_r5 & 0x7fffffff);
      iVar2 = unaff_r4;
      if (bVar3) {
        *unaff_r5 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar3 && iVar2 == 0) {
        return unaff_r4;
      }
      goto LAB_0ca00566;
    }
  }
  FUN_0ca3dfe4(0x2ccf832c,0x54c);
LAB_0ca00566:
  FUN_0ca67ffc(unaff_r5);
  return unaff_r4;
}


