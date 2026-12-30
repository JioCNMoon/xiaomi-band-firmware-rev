// accel_test_timer_cb @ 0xc1cb36c  (thumb)

undefined4
accel_test_timer_cb(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c2ff458(param_2 + -1,param_3,param_4);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c1d97ec(2,0x2c681a81,0xa9,0x2c682172,0x2c681afd,param_2 + -1,*puVar2);
    uVar3 = 2;
  }
  else {
    *param_5 = iVar1;
    uVar3 = 0;
  }
  return uVar3;
}


