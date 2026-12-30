// FUN_0c09e100 @ 0xc09e100  (thumb)

undefined8 FUN_0c09e100(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_70 [24];
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar1 = FUN_0c2fe038(param_1,auStack_70);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c62653c,param_1,*puVar2);
    uStack_58 = 0;
    uStack_54 = 0;
  }
  return CONCAT44(uStack_54,uStack_58);
}


