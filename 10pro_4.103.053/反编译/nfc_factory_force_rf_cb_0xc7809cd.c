// nfc_factory_force_rf_cb @ 0xc7809cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nfc_factory_force_rf_cb(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c7809f4;
  param_1 = param_1 + param_3 * 0x14;
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) | 1;
  iVar2 = *piVar1 + 1;
  *piVar1 = iVar2;
  *(char *)(param_1 + 2) = (char)iVar2;
  return;
}


