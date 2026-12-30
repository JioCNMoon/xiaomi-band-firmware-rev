// FUN_0c487de8 @ 0xc487de8  (thumb)

float FUN_0c487de8(void)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  
  FUN_0c064b80();
  uVar5 = FUN_0c487de8();
  fVar6 = (float)((ulonglong)uVar5 >> 0x20);
  fVar3 = (float)uVar5;
  fVar4 = (float)hal_dma_stop();
  if (NAN(fVar6)) {
    return fVar4;
  }
  if (fVar3 == 0.0) {
    if (fVar6 == 0.0) {
      return 1.0;
    }
    iVar1 = FUN_0c48d554(fVar6);
    if (iVar1 == 0) {
      return fVar4;
    }
    if (-1 < (int)((uint)(fVar6 < 0.0) << 0x1f)) {
      return fVar4;
    }
  }
  else {
    iVar1 = FUN_0c48d554();
    if (((iVar1 == 0) && (iVar1 = FUN_0c48d554(fVar3), iVar1 != 0)) &&
       (iVar1 = FUN_0c48d554(fVar6), iVar1 != 0)) {
      if (NAN(fVar4)) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar2 = 0x21;
        return fVar4;
      }
    }
    else {
      if (fVar4 != 0.0) {
        return fVar4;
      }
      iVar1 = FUN_0c48d554(fVar3);
      if (iVar1 == 0) {
        return fVar4;
      }
      iVar1 = FUN_0c48d554(fVar6);
      if (iVar1 == 0) {
        return fVar4;
      }
    }
  }
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = 0x22;
  return fVar4;
}


