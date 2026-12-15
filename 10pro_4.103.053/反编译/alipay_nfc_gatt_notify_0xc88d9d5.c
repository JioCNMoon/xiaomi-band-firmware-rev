// alipay_nfc_gatt_notify @ 0xc88d9d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_nfc_gatt_notify(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x68) = param_1;
  *(undefined4 *)(param_2 + 0x6c) = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)();
  return;
}


