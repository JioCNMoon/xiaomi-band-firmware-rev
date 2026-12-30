// split_if_necessary @ 0xc457d76  (thumb)

undefined4 split_if_necessary(byte *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte *pbStack_28;
  undefined1 auStack_24 [16];
  
  FUN_0c0781a8(auStack_24 + param_3 + -4,0x2c77df55);
  pbStack_28 = (byte *)0x0;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    param_1 = param_1 + 1;
  }
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  iVar5 = *piVar1;
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = 0;
  uVar3 = FUN_0c065a9c(param_1,&pbStack_28,10);
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  iVar4 = *piVar1;
  *piVar1 = iVar5;
  if (iVar4 == 0x22) {
    FUN_0c07856c(auStack_24);
  }
  if (param_1 == pbStack_28) {
    FUN_0c078530(auStack_24);
  }
  FUN_0c0761d8();
  return uVar3;
}


