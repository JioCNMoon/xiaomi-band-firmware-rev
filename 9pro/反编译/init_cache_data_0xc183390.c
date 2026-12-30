// init_cache_data @ 0xc183390  (thumb)

undefined4 init_cache_data(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c069f18(param_1,1,4,param_2);
  if (iVar1 == 4) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c667723,0x2c667578,0x2c66771f,*puVar2);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


