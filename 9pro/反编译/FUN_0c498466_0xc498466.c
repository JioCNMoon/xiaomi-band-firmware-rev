// FUN_0c498466 @ 0xc498466  (thumb)

undefined4 *
FUN_0c498466(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_14 [8];
  
  auStack_14[0] = param_4;
  uVar1 = FUN_0c07112c(0x18);
  *param_1 = uVar1;
  iVar2 = FUN_0c03ab40(uVar1,auStack_14);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1432,iVar2,*puVar3);
  }
  return param_1;
}


