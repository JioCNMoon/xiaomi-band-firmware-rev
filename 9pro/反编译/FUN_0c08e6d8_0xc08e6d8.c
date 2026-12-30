// FUN_0c08e6d8 @ 0xc08e6d8  (thumb)

undefined4
FUN_0c08e6d8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  lVar4 = FUN_0c2fe1f4(*(undefined4 *)(param_1 + 8),param_2,param_5,param_6,0);
  if (lVar4 == CONCAT44(param_6,param_5)) {
    iVar2 = FUN_0c2ff458(*(undefined4 *)(param_1 + 8),param_2,param_3);
    if (-1 < iVar2) {
      if (param_3 == iVar2) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_0c08a8ca(param_2 + iVar2,param_3 - iVar2);
      return 0xfffffffe;
    }
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = *puVar1;
  }
  else {
    if (lVar4 == -1) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = *puVar1;
    }
    iVar2 = -1;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  if (param_3 == iVar2) {
    return 0;
  }
  return 0xfffffffe;
}


