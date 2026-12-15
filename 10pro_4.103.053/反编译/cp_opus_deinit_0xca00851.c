// cp_opus_deinit @ 0xca00851  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cp_opus_deinit(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint *unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  bool bVar3;
  
  if ((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x20), unaff_r6 == 0)) {
    func_0x0ca3dfe4(_DAT_0ca008e8,0xaa1,0);
LAB_0ca008b0:
    iVar1 = func_0x0ca03a0c(unaff_r6,unaff_r8,1);
LAB_0ca00886:
    ExclusiveAccess(unaff_r5);
    bVar3 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
    iVar2 = iVar1;
    if (!bVar3) {
      *unaff_r5 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar3 || iVar2 != 0) {
      func_0x0ca67ffc(unaff_r5);
    }
  }
  else {
    unaff_r5 = (uint *)(unaff_r6 + 8);
    do {
      bVar3 = false;
      if ((*unaff_r5 == 0x7fffffff) && (bVar3 = (bool)hasExclusiveAccess(unaff_r5), bVar3)) {
        *unaff_r5 = *(uint *)(*_DAT_0ca008e4 + 0x34);
      }
      if ((bVar3) || (iVar1 = func_0x0ca67ca8(unaff_r5), -1 < iVar1)) {
        iVar1 = func_0x0ca03d90(unaff_r6);
        unaff_r8 = param_2;
        if (iVar1 == 0) goto LAB_0ca008b0;
        goto LAB_0ca00886;
      }
    } while ((iVar1 == -4) || (iVar1 == -0x7d));
  }
  return iVar1;
}


