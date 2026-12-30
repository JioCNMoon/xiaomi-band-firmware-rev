// FUN_0c0d1b00 @ 0xc0d1b00  (thumb)

undefined4 FUN_0c0d1b00(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_1f0 [24];
  int iStack_1d8;
  undefined1 auStack_190 [128];
  undefined1 auStack_110 [256];
  
  FUN_0c0675c0(auStack_190,param_2,0x80);
  uVar1 = CURL_SSLVERSION_TLSv1_1(auStack_190);
  FUN_0c068350(auStack_110,0x100,0x2c63adfa,param_1,uVar1);
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  FUN_0c06b0e8(4,0x2c63ae0c,*puVar2,auStack_110);
  iVar3 = FUN_0c084dac(auStack_110);
  if (iVar3 == 0) {
    iVar3 = maxSize(param_2,auStack_1f0);
    if (iVar3 == 0) {
      if (iStack_1d8 == 0) {
        return 0;
      }
      func_0x0c514c6c(iStack_1d8);
      return 1;
    }
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c63ae15,*puVar2,iVar3);
  }
  return 0;
}


