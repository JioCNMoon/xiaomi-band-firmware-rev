// FUN_0c190fd4 @ 0xc190fd4  (thumb)

void FUN_0c190fd4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0) {
    iVar1 = FUN_0c064a70();
    if (iVar1 == 0) {
      FUN_0c06b0e8(6,0x2c673297,0x2c670e35,0x2c6730f8,param_1);
    }
    else {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar4 = *puVar2;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      FUN_0c06b0e8(6,0x2c6732b1,0x2c670e35,0x2c6730f8,param_1,uVar4,uVar3);
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c673260,0x2c670e35,0x2c6730f8,param_1,param_2);
    iVar1 = FUN_0c2ff490(param_1,param_2);
    if (iVar1 < 0) {
      FUN_0c06b0e8(3,0x2c673273,0x2c670e35,0x2c6730f8,param_1,param_2);
    }
  }
  return;
}


