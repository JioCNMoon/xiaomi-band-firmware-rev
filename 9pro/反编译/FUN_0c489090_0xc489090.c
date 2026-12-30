// FUN_0c489090 @ 0xc489090  (thumb)

undefined8 FUN_0c489090(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c488548();
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
  if (iVar1 == 0) {
    uVar4 = FUN_0c48a3a4(param_1);
    iVar1 = FUN_0c4865f8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x8fb9f87d,0x408633ce);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = 0x22;
      return 0x7ff0000000000000;
    }
  }
  return uVar3;
}


