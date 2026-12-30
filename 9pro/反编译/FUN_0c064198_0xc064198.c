// FUN_0c064198 @ 0xc064198  (thumb)

undefined4 *
FUN_0c064198(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 9;
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 1;
    iVar2 = FUN_0c2ff458(*param_1,puVar1,0x62,param_4,param_4);
    if (iVar2 < 1) {
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}


