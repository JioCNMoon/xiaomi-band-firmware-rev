// FUN_0c488fec @ 0xc488fec  (thumb)

undefined8 FUN_0c488fec(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0c488318();
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
  if (iVar1 == 0) {
    uVar5 = FUN_0c48a3a4(param_1);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0c4865e4((int)uVar5,uVar3,0,0x3ff00000);
    if (iVar1 != 0) {
      iVar1 = FUN_0c4865f8((int)uVar5,uVar3,0,0x3ff00000);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar2 = 0x21;
        uVar4 = FUN_0c48632c();
        return uVar4;
      }
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = 0x21;
      uVar4 = FUN_0c48632c(0,0);
    }
  }
  return uVar4;
}


