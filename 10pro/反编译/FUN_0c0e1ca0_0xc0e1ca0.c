// FUN_0c0e1ca0 @ 0xc0e1ca0  (thumb)

undefined4 * FUN_0c0e1ca0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined1 auStack_74 [12];
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  
  iVar4 = *(int *)(param_1 + 0x10);
  puVar5 = *(undefined4 **)(iVar4 + 0x18);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb240c0,0xb0,0);
  }
  else {
    unaff_r6 = puVar5 + 1;
    unaff_r8 = (undefined4 *)lv_cache_entry_dec_ref(unaff_r6);
    if ((int)unaff_r8 < 0) {
      return unaff_r8;
    }
    iVar4 = (int)*(short *)(puVar5 + 5);
    if (*(code **)(*(int *)*puVar5 + 0xc) != (code *)0x0) {
      if (iVar4 != 1) {
        if (0 < iVar4) {
          *(short *)(puVar5 + 5) = *(short *)(puVar5 + 5) + -1;
          goto LAB_0c0e1cd6;
        }
        goto LAB_0c0e1d22;
      }
      unaff_r8 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 0xc))();
      if ((int)unaff_r8 < 0) goto LAB_0c0e1cd6;
      iVar4 = (int)*(short *)(puVar5 + 5);
    }
    if (0 < iVar4) {
      *(short *)(puVar5 + 5) = (short)(iVar4 - 1U);
      if (((iVar4 - 1U & 0xffff) == 0) && (*(char *)((int)puVar5 + 0x16) != '\0')) {
        lv_cache_create(unaff_r6);
        aod_alarm_cb(puVar5);
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18) = 0;
        return (undefined4 *)0x0;
      }
LAB_0c0e1cd6:
      FUN_0c12697c(unaff_r6);
      return unaff_r8;
    }
  }
LAB_0c0e1d22:
  uVar1 = FUN_0c124180(0x2cb240c0,0xcb,0);
  puVar6 = *(undefined4 **)(*(int *)((uVar1 >> (uVar1 & 0xff)) + 0x10) + 0x18);
  iStack_38 = iVar4;
  puStack_34 = puVar5;
  if (puVar6 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb240c0,0x80,0);
  }
  else {
    unaff_r6 = puVar6 + 1;
    puVar5 = (undefined4 *)lv_cache_entry_dec_ref(unaff_r6);
    if ((int)puVar5 < 0) {
      return puVar5;
    }
    sVar3 = *(short *)(puVar6 + 5);
    if ((*(code **)(*(int *)*puVar6 + 8) != (code *)0x0) && (sVar3 == 0)) {
      puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 8))();
      if ((int)puVar5 < 0) goto LAB_0c0e1d68;
      sVar3 = *(short *)(puVar6 + 5);
    }
    *(short *)(puVar6 + 5) = sVar3 + 1;
    if (0 < (short)(sVar3 + 1)) {
LAB_0c0e1d68:
      FUN_0c12697c(unaff_r6);
      return puVar5;
    }
  }
  uVar8 = 0xc0e1d87;
  uVar1 = FUN_0c124180(0x2cb240c0,0x9c,0);
  uVar1 = uVar1 >> (uVar1 & 0xff);
  iVar4 = *(int *)(uVar1 + 0x18);
  puStack_50 = puVar5;
  puStack_4c = puVar6;
  puStack_48 = unaff_r6;
  piStack_44 = &iStack_38;
  puStack_40 = unaff_r8;
  uStack_3c = uVar8;
  if (iVar4 != 0) {
    iVar7 = iVar4 + 4;
    puVar5 = (undefined4 *)lv_cache_entry_dec_ref(iVar7);
    if (-1 < (int)puVar5) {
      if (*(short *)(iVar4 + 0x14) < 1) {
        lv_cache_create(iVar7);
        aod_alarm_cb(iVar4);
        *(undefined4 *)(uVar1 + 0x18) = 0;
        return (undefined4 *)0x0;
      }
      *(undefined1 *)(iVar4 + 0x16) = 1;
      FUN_0c12697c(iVar7);
    }
    return puVar5;
  }
  uVar8 = 0xc0e1de3;
  uVar9 = FUN_0c124180(0x2cb240c0,0x14e,0);
  uVar1 = (uint)uVar9 >> ((uint)uVar9 & 0xff);
  puStack_68 = puVar5;
  iStack_64 = iVar4;
  puStack_60 = unaff_r6;
  ppuStack_5c = &puStack_50;
  puStack_58 = unaff_r8;
  uStack_54 = uVar8;
  if ((uVar1 == 0) || (0x3e7ffffffff < uVar9)) {
    FUN_0c124180(0x2cb240c0,0x192,0);
  }
  else {
    puVar2 = (uint *)screen_init(0x18);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = uVar1;
      cache_add_internal_no_lock(puVar2 + 1);
      FUN_0c12a8bc(auStack_74,0xc,0x2cb240e8,(int)(uVar9 >> 0x20));
      puVar5 = (undefined4 *)FUN_0c0eff60(auStack_74,0x2ccbe1e0,0x1b6,puVar2);
      if (-1 < (int)puVar5) {
        return (undefined4 *)0x0;
      }
      lv_cache_create(puVar2 + 1);
      aod_alarm_cb(puVar2);
      return puVar5;
    }
  }
  return (undefined4 *)0xfffffff4;
}


