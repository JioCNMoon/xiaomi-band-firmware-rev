// FUN_0c498544 @ 0xc498544  (thumb)

int FUN_0c498544(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_0c03cc28(*param_1);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1417,iVar1,*puVar2,param_2);
      iVar1 = -3;
    }
  }
  return iVar1;
}


