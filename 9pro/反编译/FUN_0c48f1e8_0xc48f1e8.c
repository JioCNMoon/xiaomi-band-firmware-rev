// FUN_0c48f1e8 @ 0xc48f1e8  (thumb)

undefined4 * FUN_0c48f1e8(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0c48d618();
  puVar1 = (undefined4 *)hal_codec_set_dac_hbf_bypass_cnt();
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)FUN_0c4865f8(), puVar1 == (undefined4 *)0x0)) {
    iVar2 = FUN_0c4865a8();
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar1 = 0x21;
      return (undefined4 *)0x2c7b855c;
    }
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x22;
  }
  return puVar1;
}


