// mcu_opus_evt_handler @ 0xca008ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mcu_opus_evt_handler(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  bool bVar2;
  
  if ((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 0x20), unaff_r5 == 0)) {
    func_0x0ca3dfe4(_DAT_0ca00988,0x98f,0);
LAB_0ca00950:
    iVar1 = func_0x0ca03a0c(unaff_r5,unaff_r6);
LAB_0ca00924:
    ExclusiveAccess(unaff_r4);
    bVar2 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
    if (!bVar2) {
      *unaff_r4 = 0x7fffffff;
      unaff_r5 = 0;
    }
    if (bVar2 || unaff_r5 != 0) {
      func_0x0ca67ffc(unaff_r4);
    }
  }
  else {
    unaff_r4 = (uint *)(unaff_r5 + 8);
    do {
      bVar2 = false;
      if ((*unaff_r4 == 0x7fffffff) && (bVar2 = (bool)hasExclusiveAccess(unaff_r4), bVar2)) {
        *unaff_r4 = *(uint *)(*_DAT_0ca00984 + 0x34);
      }
      if ((bVar2) || (iVar1 = func_0x0ca67ca8(unaff_r4), -1 < iVar1)) {
        iVar1 = func_0x0ca03d90(unaff_r5);
        unaff_r6 = param_2;
        if (iVar1 == 0) goto LAB_0ca00950;
        goto LAB_0ca00924;
      }
    } while ((iVar1 == -4) || (iVar1 == -0x7d));
  }
  return iVar1;
}


