// FUN_0c48443e @ 0xc48443e  (thumb)

void FUN_0c48443e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_0c3002bc(0x2c6f2f82,3,param_4);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c79e35e,0x2c79e81f,0x437,iVar1,*puVar2);
  }
  else {
    iVar3 = FUN_0c0429b4(iVar1,param_1,2,0);
    if (iVar3 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c79e37a,0x2c79e81f,0x43e,iVar3,*puVar2);
    }
    FUN_0c083370(iVar1);
  }
  return;
}


