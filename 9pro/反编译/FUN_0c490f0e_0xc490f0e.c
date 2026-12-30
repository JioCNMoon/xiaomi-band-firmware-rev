// FUN_0c490f0e @ 0xc490f0e  (thumb)

undefined4 * FUN_0c490f0e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_lr;
  char in_ZR;
  float fVar5;
  float extraout_s0;
  float fVar7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 auStack_8 [2];
  undefined8 uVar6;
  
  if (in_ZR != '\0') {
    return (undefined4 *)0x0;
  }
  uVar3 = param_1 & 0x70;
  auStack_8[0] = param_4;
  if (uVar3 == 0x30) {
    register0x00000054 = (BADSPACEBASE *)auStack_8;
    in_lr = 0xc487def;
    FUN_0c064b80(param_2);
  }
  else {
    if (0x30 < uVar3) {
      if (uVar3 != 0x40) goto LAB_0c490f44;
      iVar2 = FUN_0c487aa0();
      return *(undefined4 **)(iVar2 + 0x48);
    }
    if (uVar3 != 0x20) {
      if ((uVar3 < 0x21) && ((param_1 & 0x60) == 0)) {
        return (undefined4 *)0x0;
      }
      do {
        param_2 = FUN_0c064b80(param_2);
LAB_0c490f44:
      } while (uVar3 != 0x50);
      return (undefined4 *)0x0;
    }
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = param_4;
  uVar4 = 0xc487df5;
  uVar6 = FUN_0c487de8();
  fVar7 = (float)((ulonglong)uVar6 >> 0x20);
  fVar5 = (float)uVar6;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0x10) = param_4;
  *(undefined8 *)((int)register0x00000054 + -0x20) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x18) = unaff_d9;
  puVar1 = (undefined4 *)hal_dma_stop();
  if (!NAN(fVar7)) {
    if (fVar5 == 0.0) {
      if (fVar7 == 0.0) {
        return puVar1;
      }
      puVar1 = (undefined4 *)FUN_0c48d554(fVar7);
      if (puVar1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      if (-1 < (int)((uint)(fVar7 < 0.0) << 0x1f)) {
        return puVar1;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_0c48d554();
      if (((puVar1 == (undefined4 *)0x0) &&
          (puVar1 = (undefined4 *)FUN_0c48d554(fVar5), puVar1 != (undefined4 *)0x0)) &&
         (puVar1 = (undefined4 *)FUN_0c48d554(fVar7), puVar1 != (undefined4 *)0x0)) {
        if (NAN(extraout_s0)) {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar1 = 0x21;
          return puVar1;
        }
      }
      else {
        if (extraout_s0 != 0.0) {
          return puVar1;
        }
        iVar2 = FUN_0c48d554(fVar5);
        if (iVar2 == 0) {
          return (undefined4 *)0x0;
        }
        iVar2 = FUN_0c48d554(fVar7);
        if (iVar2 == 0) {
          return (undefined4 *)0x0;
        }
      }
    }
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x22;
  }
  return puVar1;
}


