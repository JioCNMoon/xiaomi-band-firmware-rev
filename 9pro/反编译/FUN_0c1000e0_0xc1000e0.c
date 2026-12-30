// FUN_0c1000e0 @ 0xc1000e0  (thumb)

undefined4 FUN_0c1000e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
  iVar3 = FUN_0c0fff38(param_1,param_3,0);
  FUN_0c108702(param_1,0x2c64b3f4,param_2,iVar3 + 1,uVar2);
  FUN_0c0ffd9e(param_1,param_3,0xffffffff);
  FUN_0c0ffd16(param_1,0xfffffffe);
  return 6;
}


