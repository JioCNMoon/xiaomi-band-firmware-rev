// FUN_0c0e1c20 @ 0xc0e1c20  (thumb)

undefined4 * FUN_0c0e1c20(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r4;
  undefined4 *puVar6;
  undefined4 unaff_r5;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined1 auStack_94 [12];
  undefined4 *puStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 **ppuStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar4 = *(int *)(param_1 + 0x10);
  puVar8 = *(undefined4 **)(iVar4 + 0x18);
  uStack_20 = param_4;
  if (puVar8 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb240c0,0x100,0);
  }
  else {
    unaff_r8 = puVar8 + 1;
    unaff_r4 = (undefined4 *)lv_cache_entry_dec_ref(unaff_r8);
    if ((int)unaff_r4 < 0) {
      return unaff_r4;
    }
    iVar4 = 0x2101;
    if (param_2 != 0x2101) {
      if (param_2 == 0x2102) {
        puVar8 = (undefined4 *)(**(code **)(*(int *)*puVar8 + 4))();
      }
      else {
        puVar8 = (undefined4 *)0xffffffe7;
      }
LAB_0c0e1c52:
      FUN_0c12697c(unaff_r8);
      return puVar8;
    }
    unaff_r5 = 0x2101;
    unaff_r9 = param_3;
    if (param_3 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)
               (*(code *)**(undefined4 **)*puVar8)((undefined4 *)*puVar8,*param_3,param_3[1]);
      goto LAB_0c0e1c52;
    }
  }
  uVar9 = 0xc0e1c9d;
  uVar1 = FUN_0c124180(0x2cb240c0,0x120,unaff_r9);
  uVar1 = uVar1 >> (uVar1 & 0xff);
  iVar5 = *(int *)(uVar1 + 0x10);
  puVar6 = *(undefined4 **)(iVar5 + 0x18);
  iStack_40 = iVar4;
  puStack_3c = unaff_r4;
  uStack_38 = unaff_r5;
  puStack_34 = puVar8;
  puStack_30 = &uStack_20;
  puStack_2c = unaff_r8;
  puStack_28 = unaff_r9;
  uStack_24 = uVar9;
  if (puVar6 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb240c0,0xb0,0);
  }
  else {
    puVar8 = puVar6 + 1;
    unaff_r8 = (undefined4 *)lv_cache_entry_dec_ref(puVar8);
    if ((int)unaff_r8 < 0) {
      return unaff_r8;
    }
    iVar5 = (int)*(short *)(puVar6 + 5);
    if (*(code **)(*(int *)*puVar6 + 0xc) != (code *)0x0) {
      if (iVar5 != 1) {
        if (0 < iVar5) {
          *(short *)(puVar6 + 5) = *(short *)(puVar6 + 5) + -1;
          goto LAB_0c0e1cd6;
        }
        goto LAB_0c0e1d22;
      }
      unaff_r8 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 0xc))();
      if ((int)unaff_r8 < 0) goto LAB_0c0e1cd6;
      iVar5 = (int)*(short *)(puVar6 + 5);
    }
    if (0 < iVar5) {
      *(short *)(puVar6 + 5) = (short)(iVar5 - 1U);
      if (((iVar5 - 1U & 0xffff) == 0) && (*(char *)((int)puVar6 + 0x16) != '\0')) {
        lv_cache_create(puVar8);
        aod_alarm_cb(puVar6);
        *(undefined4 *)(*(int *)(uVar1 + 0x10) + 0x18) = 0;
        return (undefined4 *)0x0;
      }
LAB_0c0e1cd6:
      FUN_0c12697c(puVar8);
      return unaff_r8;
    }
  }
LAB_0c0e1d22:
  uVar9 = 0xc0e1d2d;
  uVar1 = FUN_0c124180(0x2cb240c0,0xcb,0);
  puVar7 = *(undefined4 **)(*(int *)((uVar1 >> (uVar1 & 0xff)) + 0x10) + 0x18);
  iStack_58 = iVar5;
  puStack_54 = puVar6;
  uStack_50 = unaff_r5;
  puStack_4c = puVar8;
  piStack_48 = &iStack_40;
  uStack_44 = uVar9;
  if (puVar7 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb240c0,0x80,0);
  }
  else {
    puVar8 = puVar7 + 1;
    puVar6 = (undefined4 *)lv_cache_entry_dec_ref(puVar8);
    if ((int)puVar6 < 0) {
      return puVar6;
    }
    sVar3 = *(short *)(puVar7 + 5);
    if ((*(code **)(*(int *)*puVar7 + 8) != (code *)0x0) && (sVar3 == 0)) {
      puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar7 + 8))();
      if ((int)puVar6 < 0) goto LAB_0c0e1d68;
      sVar3 = *(short *)(puVar7 + 5);
    }
    *(short *)(puVar7 + 5) = sVar3 + 1;
    if (0 < (short)(sVar3 + 1)) {
LAB_0c0e1d68:
      FUN_0c12697c(puVar8);
      return puVar6;
    }
  }
  uVar9 = 0xc0e1d87;
  uVar1 = FUN_0c124180(0x2cb240c0,0x9c,0);
  uVar1 = uVar1 >> (uVar1 & 0xff);
  iVar4 = *(int *)(uVar1 + 0x18);
  puStack_70 = puVar6;
  puStack_6c = puVar7;
  puStack_68 = puVar8;
  piStack_64 = &iStack_58;
  puStack_60 = unaff_r8;
  uStack_5c = uVar9;
  if (iVar4 != 0) {
    iVar5 = iVar4 + 4;
    puVar8 = (undefined4 *)lv_cache_entry_dec_ref(iVar5);
    if (-1 < (int)puVar8) {
      if (*(short *)(iVar4 + 0x14) < 1) {
        lv_cache_create(iVar5);
        aod_alarm_cb(iVar4);
        *(undefined4 *)(uVar1 + 0x18) = 0;
        return (undefined4 *)0x0;
      }
      *(undefined1 *)(iVar4 + 0x16) = 1;
      FUN_0c12697c(iVar5);
    }
    return puVar8;
  }
  uVar9 = 0xc0e1de3;
  uVar10 = FUN_0c124180(0x2cb240c0,0x14e,0);
  uVar1 = (uint)uVar10 >> ((uint)uVar10 & 0xff);
  puStack_88 = puVar6;
  iStack_84 = iVar4;
  puStack_80 = puVar8;
  ppuStack_7c = &puStack_70;
  puStack_78 = unaff_r8;
  uStack_74 = uVar9;
  if ((uVar1 == 0) || (0x3e7ffffffff < uVar10)) {
    FUN_0c124180(0x2cb240c0,0x192,0);
  }
  else {
    puVar2 = (uint *)screen_init(0x18);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = uVar1;
      cache_add_internal_no_lock(puVar2 + 1);
      FUN_0c12a8bc(auStack_94,0xc,0x2cb240e8,(int)(uVar10 >> 0x20));
      puVar8 = (undefined4 *)FUN_0c0eff60(auStack_94,0x2ccbe1e0,0x1b6,puVar2);
      if (-1 < (int)puVar8) {
        return (undefined4 *)0x0;
      }
      lv_cache_create(puVar2 + 1);
      aod_alarm_cb(puVar2);
      return puVar8;
    }
  }
  return (undefined4 *)0xfffffff4;
}


