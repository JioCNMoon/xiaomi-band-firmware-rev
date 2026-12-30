// FUN_0c489280 @ 0xc489280  (thumb)

undefined8 FUN_0c489280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c488d20();
  iVar1 = FUN_0c48803c();
  if (((iVar1 == 0) && (iVar1 = FUN_0c48803c(param_1,param_2), iVar1 != 0)) &&
     (iVar1 = FUN_0c48803c(param_3,param_4), iVar1 != 0)) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = 0x7ff0000000000000;
    *puVar2 = 0x22;
  }
  return uVar3;
}


