// Gxe @ 0xc0eea20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Gxe(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int *unaff_r5;
  int *unaff_r8;
  undefined8 uVar7;
  undefined1 auStack_44 [24];
  int *piStack_2c;
  int *piStack_28;
  
  piVar6 = *(int **)(param_1 + 0x18);
  if (piVar6 == (int *)0x0) {
    FUN_0c124180(0x2cb25414,0x303,0);
  }
  else {
    unaff_r5 = piVar6 + 1;
    piVar2 = (int *)lv_cache_entry_dec_ref(unaff_r5);
    if ((int)piVar2 < 0) {
      return piVar2;
    }
    *(undefined1 *)((int)piVar6 + 0x15) = 1;
    FUN_0c12697c(unaff_r5);
    if ((char)piVar6[5] != '\0') {
      return (int *)0x0;
    }
    if (((int *)*piVar6 != (int *)0x0) && (iVar4 = *(int *)*piVar6, iVar4 != 0)) {
      pcVar5 = *(code **)(iVar4 + 0xc);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)();
      }
      lv_cache_create(unaff_r5);
      aod_alarm_cb(piVar6);
      return (int *)0x0;
    }
  }
  iVar4 = 0;
  uVar7 = FUN_0c124180(0x2cb25414,0x9f);
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  uVar3 = (uint)uVar7;
  *(char *)(iVar4 + uVar3) = (char)piVar6;
  piStack_2c = piVar6;
  piStack_28 = unaff_r5;
  if (((piVar2 == (int *)0x0) || (piVar6 = piVar2, *piVar2 == 0)) || (999 < uVar3)) {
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
    FUN_0c12a8bc(auStack_44,0x14,uVar1,uVar3);
    piVar6 = (int *)FUN_0c0eff60(auStack_44,_FUN_0c0eeb04,0x1b6,unaff_r5);
    if (-1 < (int)piVar6) {
      return (int *)0x0;
    }
  }
  lv_cache_create(unaff_r8);
  aod_alarm_cb(unaff_r5);
  return piVar6;
}


