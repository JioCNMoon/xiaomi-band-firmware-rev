// FUN_0c4b71d0 @ 0xc4b71d0  (thumb)

undefined4 FUN_0c4b71d0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = (float)FUN_0c4b7188();
  uVar2 = FUN_0c48cbac();
  if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


