// hal_dma_get_base_addr @ 0xc48f270  (thumb)

undefined4 * hal_dma_get_base_addr(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0c48db68();
  puVar1 = (undefined4 *)hal_codec_set_dac_hbf_bypass_cnt();
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)FUN_0c4865d0(), puVar1 != (undefined4 *)0x0)) {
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


