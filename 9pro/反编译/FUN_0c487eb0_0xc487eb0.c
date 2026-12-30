// FUN_0c487eb0 @ 0xc487eb0  (thumb)

undefined4 FUN_0c487eb0(float param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0c48cbac();
  if ((!NAN(param_1)) && ((int)((uint)(param_1 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


