// healthBloodDiastolicPressureKpa @ 0xc3b6d90  (thumb)

void healthBloodDiastolicPressureKpa(byte param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_18 = (uint)param_1 << 0x18;
  uStack_18._0_2_ = CONCAT11((char)(param_3 / 100),param_2);
  uStack_1c = uStack_18;
  iVar1 = FUN_0c0429b4(uRam200ada4c,&uStack_1c);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c74b43f,0x2c77c20c,0x2c74c7d4,iVar1,*puVar2);
  }
  return;
}


