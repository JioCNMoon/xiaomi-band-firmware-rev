// FUN_0c0ee9dc @ 0xc0ee9dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c0ee9dc(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  byte bVar6;
  code *pcVar7;
  uint uVar8;
  int *unaff_r5;
  int *unaff_r8;
  undefined8 uVar9;
  undefined1 auStack_54 [24];
  int *piStack_3c;
  int *piStack_38;
  
  uVar8 = *(uint *)(*(int *)(param_1 + 0x10) + 0x18);
  if (uVar8 == 0) {
    uVar5 = uVar8;
    FUN_0c124180(0x2cb25414,0xf8);
  }
  else {
    unaff_r5 = (int *)(uVar8 + 4);
    piVar2 = (int *)lv_cache_entry_dec_ref(unaff_r5);
    if ((int)piVar2 < 0) {
      return piVar2;
    }
    bVar6 = *(char *)(uVar8 + 0x14) + 1;
    uVar5 = (uint)bVar6;
    *(byte *)(uVar8 + 0x14) = bVar6;
    if (uVar5 != 0) {
      FUN_0c12697c(unaff_r5);
      return (int *)0x0;
    }
  }
  iVar3 = FUN_0c124180(0x2cb25414,0x106);
  *(char *)(uVar5 + iVar3) = (char)uVar8;
  piVar2 = *(int **)(iVar3 + 0x18);
  if (piVar2 == (int *)0x0) {
    FUN_0c124180(0x2cb25414,0x303,0);
  }
  else {
    unaff_r5 = piVar2 + 1;
    piVar4 = (int *)lv_cache_entry_dec_ref(unaff_r5);
    if ((int)piVar4 < 0) {
      return piVar4;
    }
    *(undefined1 *)((int)piVar2 + 0x15) = 1;
    FUN_0c12697c(unaff_r5);
    if ((char)piVar2[5] != '\0') {
      return (int *)0x0;
    }
    if (((int *)*piVar2 != (int *)0x0) && (iVar3 = *(int *)*piVar2, iVar3 != 0)) {
      pcVar7 = *(code **)(iVar3 + 0xc);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)();
      }
      lv_cache_create(unaff_r5);
      aod_alarm_cb(piVar2);
      return (int *)0x0;
    }
  }
  iVar3 = 0;
  uVar9 = FUN_0c124180(0x2cb25414,0x9f);
  piVar4 = (int *)((ulonglong)uVar9 >> 0x20);
  uVar8 = (uint)uVar9;
  *(char *)(iVar3 + uVar8) = (char)piVar2;
  piStack_3c = piVar2;
  piStack_38 = unaff_r5;
  if (((piVar4 == (int *)0x0) || (piVar2 = piVar4, *piVar4 == 0)) || (999 < uVar8)) {
    FUN_0c124180(0x2cb25414,0x33b,0);
  }
  else {
    unaff_r5 = (int *)screen_init(0x18);
    if (unaff_r5 == (int *)0x0) {
      return (int *)0xfffffff4;
    }
    unaff_r8 = unaff_r5 + 1;
    *unaff_r5 = (int)piVar4;
    cache_add_internal_no_lock(unaff_r8);
    uVar1 = _FUN_0c0eeb00;
    *(undefined2 *)(unaff_r5 + 5) = 0;
    FUN_0c12a8bc(auStack_54,0x14,uVar1,uVar8);
    piVar2 = (int *)FUN_0c0eff60(auStack_54,_FUN_0c0eeb04,0x1b6,unaff_r5);
    if (-1 < (int)piVar2) {
      return (int *)0x0;
    }
  }
  lv_cache_create(unaff_r8);
  aod_alarm_cb(unaff_r5);
  return piVar2;
}


