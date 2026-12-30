// FUN_0c49867c @ 0xc49867c  (thumb)

int FUN_0c49867c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_0c03cc94(*param_1);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c7a13b6,0x2c7a13e2,iVar1,*puVar2,param_2);
      FUN_0c497fa0();
    }
  }
  return iVar1;
}


