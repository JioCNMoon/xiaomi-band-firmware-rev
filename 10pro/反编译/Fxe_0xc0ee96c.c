// Fxe @ 0xc0ee96c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Fxe(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_r5;
  int *unaff_r8;
  undefined8 uVar10;
  undefined1 auStack_64 [24];
  int *piStack_4c;
  int *piStack_48;
  
  piVar8 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if (piVar8 == (int *)0x0) {
    FUN_0c124180(0x2cb25414,0x11c,0);
  }
  else {
    unaff_r5 = piVar8 + 1;
    piVar2 = (int *)lv_cache_entry_dec_ref(unaff_r5);
    if ((int)piVar2 < 0) {
      return piVar2;
    }
    if ((char)piVar8[5] != '\0') {
      *(char *)(piVar8 + 5) = (char)piVar8[5] + -1;
      FUN_0c12697c(unaff_r5);
      if (((char)piVar8[5] != '\0') || (*(char *)((int)piVar8 + 0x15) == '\0')) {
        return (int *)0x0;
      }
      if (((int *)*piVar8 != (int *)0x0) && (iVar6 = *(int *)*piVar8, iVar6 != 0)) {
        pcVar7 = *(code **)(iVar6 + 0xc);
        if (pcVar7 != (code *)0x0) {
          (*pcVar7)();
        }
        lv_cache_create(unaff_r5);
        aod_alarm_cb(piVar8);
        return (int *)0x0;
      }
      goto LAB_0c0ee9ce;
    }
  }
  FUN_0c124180(0x2cb25414,0x129);
LAB_0c0ee9ce:
  iVar3 = 0;
  iVar6 = FUN_0c124180(0x2cb25414,0x9f);
  *(char *)(iVar3 + iVar6) = (char)piVar8;
  uVar9 = *(uint *)(*(int *)(iVar6 + 0x10) + 0x18);
  if (uVar9 == 0) {
    uVar4 = uVar9;
    FUN_0c124180(0x2cb25414,0xf8);
  }
  else {
    unaff_r5 = (int *)(uVar9 + 4);
    piVar8 = (int *)lv_cache_entry_dec_ref(unaff_r5);
    if ((int)piVar8 < 0) {
      return piVar8;
    }
    bVar5 = *(char *)(uVar9 + 0x14) + 1;
    uVar4 = (uint)bVar5;
    *(byte *)(uVar9 + 0x14) = bVar5;
    if (uVar4 != 0) {
      FUN_0c12697c(unaff_r5);
      return (int *)0x0;
    }
  }
  iVar6 = FUN_0c124180(0x2cb25414,0x106);
  *(char *)(uVar4 + iVar6) = (char)uVar9;
  piVar8 = *(int **)(iVar6 + 0x18);
  if (piVar8 == (int *)0x0) {
    FUN_0c124180(0x2cb25414,0x303,0);
  }
  else {
    unaff_r5 = piVar8 + 1;
    piVar2 = (int *)lv_cache_entry_dec_ref(unaff_r5);
    if ((int)piVar2 < 0) {
      return piVar2;
    }
    *(undefined1 *)((int)piVar8 + 0x15) = 1;
    FUN_0c12697c(unaff_r5);
    if ((char)piVar8[5] != '\0') {
      return (int *)0x0;
    }
    if (((int *)*piVar8 != (int *)0x0) && (iVar6 = *(int *)*piVar8, iVar6 != 0)) {
      pcVar7 = *(code **)(iVar6 + 0xc);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)();
      }
      lv_cache_create(unaff_r5);
      aod_alarm_cb(piVar8);
      return (int *)0x0;
    }
  }
  iVar6 = 0;
  uVar10 = FUN_0c124180(0x2cb25414,0x9f);
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar9 = (uint)uVar10;
  *(char *)(iVar6 + uVar9) = (char)piVar8;
  piStack_4c = piVar8;
  piStack_48 = unaff_r5;
  if (((piVar2 == (int *)0x0) || (piVar8 = piVar2, *piVar2 == 0)) || (999 < uVar9)) {
    FUN_0c124180(0x2cb25414,0x33b,0);
  }
  else {
    unaff_r5 = (int *)screen_init(0x18);
    if (unaff_r5 == (int *)0x0) {
      return (int *)0xfffffff4;
    }
    unaff_r8 = unaff_r5 + 1;
    *unaff_r5 = (int)piVar2;
    cache_add_internal_no_lock(unaff_r8);
    uVar1 = _FUN_0c0eeb00;
    *(undefined2 *)(unaff_r5 + 5) = 0;
    FUN_0c12a8bc(auStack_64,0x14,uVar1,uVar9);
    piVar8 = (int *)FUN_0c0eff60(auStack_64,_FUN_0c0eeb04,0x1b6,unaff_r5);
    if (-1 < (int)piVar8) {
      return (int *)0x0;
    }
  }
  lv_cache_create(unaff_r8);
  aod_alarm_cb(unaff_r5);
  return piVar8;
}


