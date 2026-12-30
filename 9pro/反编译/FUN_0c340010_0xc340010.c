// FUN_0c340010 @ 0xc340010  (thumb)

void FUN_0c340010(undefined1 param_1)

{
  int iVar1;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  longlong lStack_20;
  undefined1 uStack_18;
  
  FUN_0c03b094(1,&uStack_30);
  lStack_20 = (ulonglong)uStack_30 * 1000 + CONCAT44(iStack_2c * 1000,uStack_28 / 1000000);
  if (((0 < *(int *)(iRam200d5598 + 0xc)) &&
      (uStack_18 = param_1,
      iVar1 = app_data_update(0x2c6fd5ec,*(int *)(iRam200d5598 + 0xc),&lStack_20), iVar1 != 0)) &&
     (iVar1 = FUN_0c3413d0(3), iVar1 != 0)) {
    FUN_0c06b0e8(3,0x2c6fc025);
  }
  return;
}


