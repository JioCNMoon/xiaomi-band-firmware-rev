// FUN_0c498710 @ 0xc498710  (thumb)

undefined4 * FUN_0c498710(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_0c071170(4);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = FUN_0c07112c(0xc);
    *puVar4 = uVar1;
    iVar2 = FUN_0c0649a4(uVar1,0,param_2);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1405,iVar2,*puVar3);
    }
    return puVar4;
  }
  return (undefined4 *)0x0;
}


