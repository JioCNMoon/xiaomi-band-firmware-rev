// FUN_0c487df4 @ 0xc487df4  (thumb)

float FUN_0c487df4(float param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  
  fVar3 = (float)hal_dma_stop();
  if (NAN(param_2)) {
    return fVar3;
  }
  if (param_1 == 0.0) {
    if (param_2 == 0.0) {
      return 1.0;
    }
    iVar1 = FUN_0c48d554(param_2);
    if (iVar1 == 0) {
      return fVar3;
    }
    if (-1 < (int)((uint)(param_2 < 0.0) << 0x1f)) {
      return fVar3;
    }
  }
  else {
    iVar1 = FUN_0c48d554();
    if (((iVar1 == 0) && (iVar1 = FUN_0c48d554(param_1), iVar1 != 0)) &&
       (iVar1 = FUN_0c48d554(param_2), iVar1 != 0)) {
      if (NAN(fVar3)) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar2 = 0x21;
        return fVar3;
      }
    }
    else {
      if (fVar3 != 0.0) {
        return fVar3;
      }
      iVar1 = FUN_0c48d554(param_1);
      if (iVar1 == 0) {
        return fVar3;
      }
      iVar1 = FUN_0c48d554(param_2);
      if (iVar1 == 0) {
        return fVar3;
      }
    }
  }
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = 0x22;
  return fVar3;
}


