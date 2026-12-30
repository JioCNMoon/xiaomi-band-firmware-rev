// FUN_0c48f458 @ 0xc48f458  (thumb)

undefined8 FUN_0c48f458(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c48ef00();
  iVar1 = FUN_0c48803c();
  if ((iVar1 == 0) && (iVar1 = FUN_0c48803c(param_1,param_2), iVar1 != 0)) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0x22;
    iVar1 = FUN_0c4865f8(param_1,param_2,0,0);
    if (iVar1 == 0) {
      uVar3 = 0xfff0000000000000;
    }
    else {
      uVar3 = 0x7ff0000000000000;
    }
  }
  return uVar3;
}


