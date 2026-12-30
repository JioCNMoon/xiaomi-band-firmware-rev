// FUN_0c2fdca8 @ 0xc2fdca8  (thumb)

undefined4 FUN_0c2fdca8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int aiStack_14 [2];
  
  iVar1 = FUN_0c2fc0d0(param_1,aiStack_14);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
  }
  else {
    if ((*(int *)(aiStack_14[0] + 0x10) != 0) &&
       (*(int *)(*(int *)(aiStack_14[0] + 0x10) + 0x10) == 0x2c6f0a54)) {
      return *(undefined4 *)(aiStack_14[0] + 0x14);
    }
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar3 = 9;
  }
  return 0;
}


