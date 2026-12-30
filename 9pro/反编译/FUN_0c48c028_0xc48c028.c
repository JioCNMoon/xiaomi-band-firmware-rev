// FUN_0c48c028 @ 0xc48c028  (thumb)

undefined4 FUN_0c48c028(float param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_0c48bd90();
  iVar1 = FUN_0c48d554(param_1);
  if (iVar1 != 0) {
    if (param_1 != 88.72283 && param_1 < 88.72283 == NAN(param_1)) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = 0x22;
      return 0x7f800000;
    }
    if ((int)((uint)(param_1 < -103.972084) << 0x1f) < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = 0;
      *puVar2 = 0x22;
    }
  }
  return uVar3;
}


