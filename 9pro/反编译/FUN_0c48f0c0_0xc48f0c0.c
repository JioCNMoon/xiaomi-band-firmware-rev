// FUN_0c48f0c0 @ 0xc48f0c0  (thumb)

int FUN_0c48f0c0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  FUN_0c48adb0();
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
  if (iVar1 == 0) {
    uVar3 = FUN_0c48a3a4(param_1);
    iVar1 = FUN_0c4865f8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = 0x21;
      return 0x2c7b855c;
    }
  }
  return iVar1;
}


