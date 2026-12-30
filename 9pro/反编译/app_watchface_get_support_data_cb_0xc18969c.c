// app_watchface_get_support_data_cb @ 0xc18969c  (thumb)

uint app_watchface_get_support_data_cb(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)*(byte *)(param_1 + 0x10);
    if (uVar3 != 0) {
      if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 4) < 0)) {
        uVar3 = 0xffffffff;
      }
      else {
        iVar1 = FUN_0c2ff0fc();
        iVar4 = *(int *)(param_1 + 0x18);
        if (iVar4 != iVar1) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c67159d,0x2c667578,iVar1,iVar4,*puVar2);
        }
        uVar3 = FUN_0c2ffe20(*(undefined4 *)(param_1 + 4));
        if ((int)uVar3 < 0) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c6715b9,0x2c667578,*puVar2);
        }
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
  }
  return uVar3;
}


