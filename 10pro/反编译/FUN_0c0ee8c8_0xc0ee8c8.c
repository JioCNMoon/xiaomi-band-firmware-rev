// FUN_0c0ee8c8 @ 0xc0ee8c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c0ee8c8(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  code *pcVar10;
  undefined1 unaff_r4;
  uint uVar11;
  int *piVar12;
  int *unaff_r8;
  undefined1 *unaff_r9;
  undefined8 uVar13;
  undefined1 auStack_84 [24];
  int *piStack_6c;
  int *piStack_68;
  
  piVar12 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if (piVar12 == (int *)0x0) {
    iVar4 = FUN_0c124180(0x2cb25414,0x15d);
    *(undefined1 *)((int)piVar12 + iVar4) = unaff_r4;
    piVar12 = *(int **)(*(int *)(iVar4 + 0x10) + 0x18);
    if (piVar12 == (int *)0x0) {
      FUN_0c124180(0x2cb25414,0x11c,0);
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar12 + 1;
      piVar5 = (int *)lv_cache_entry_dec_ref(piVar3);
      if ((int)piVar5 < 0) {
        return piVar5;
      }
      if ((char)piVar12[5] != '\0') {
        *(char *)(piVar12 + 5) = (char)piVar12[5] + -1;
        FUN_0c12697c(piVar3);
        if (((char)piVar12[5] != '\0') || (*(char *)((int)piVar12 + 0x15) == '\0')) {
          return (int *)0x0;
        }
        if (((int *)*piVar12 != (int *)0x0) && (iVar4 = *(int *)*piVar12, iVar4 != 0)) {
          pcVar10 = *(code **)(iVar4 + 0xc);
          if (pcVar10 != (code *)0x0) {
            (*pcVar10)();
          }
          lv_cache_create(piVar3);
          aod_alarm_cb(piVar12);
          return (int *)0x0;
        }
        goto LAB_0c0ee9ce;
      }
    }
    FUN_0c124180(0x2cb25414,0x129);
LAB_0c0ee9ce:
    iVar7 = 0;
    iVar4 = FUN_0c124180(0x2cb25414,0x9f);
    *(char *)(iVar7 + iVar4) = (char)piVar12;
    uVar11 = *(uint *)(*(int *)(iVar4 + 0x10) + 0x18);
    if (uVar11 == 0) {
      uVar8 = uVar11;
      FUN_0c124180(0x2cb25414,0xf8);
    }
    else {
      piVar3 = (int *)(uVar11 + 4);
      piVar12 = (int *)lv_cache_entry_dec_ref(piVar3);
      if ((int)piVar12 < 0) {
        return piVar12;
      }
      bVar9 = *(char *)(uVar11 + 0x14) + 1;
      uVar8 = (uint)bVar9;
      *(byte *)(uVar11 + 0x14) = bVar9;
      if (uVar8 != 0) {
        FUN_0c12697c(piVar3);
        return (int *)0x0;
      }
    }
    iVar4 = FUN_0c124180(0x2cb25414,0x106);
    *(char *)(uVar8 + iVar4) = (char)uVar11;
    piVar12 = *(int **)(iVar4 + 0x18);
    if (piVar12 == (int *)0x0) {
      FUN_0c124180(0x2cb25414,0x303,0);
    }
    else {
      piVar3 = piVar12 + 1;
      piVar5 = (int *)lv_cache_entry_dec_ref(piVar3);
      if ((int)piVar5 < 0) {
        return piVar5;
      }
      *(undefined1 *)((int)piVar12 + 0x15) = 1;
      FUN_0c12697c(piVar3);
      if ((char)piVar12[5] != '\0') {
        return (int *)0x0;
      }
      if (((int *)*piVar12 != (int *)0x0) && (iVar4 = *(int *)*piVar12, iVar4 != 0)) {
        pcVar10 = *(code **)(iVar4 + 0xc);
        if (pcVar10 != (code *)0x0) {
          (*pcVar10)();
        }
        lv_cache_create(piVar3);
        aod_alarm_cb(piVar12);
        return (int *)0x0;
      }
    }
    iVar4 = 0;
    uVar13 = FUN_0c124180(0x2cb25414,0x9f);
    piVar5 = (int *)((ulonglong)uVar13 >> 0x20);
    uVar11 = (uint)uVar13;
    *(char *)(iVar4 + uVar11) = (char)piVar12;
    piStack_6c = piVar12;
    piStack_68 = piVar3;
    if (((piVar5 == (int *)0x0) || (piVar12 = piVar5, *piVar5 == 0)) || (999 < uVar11)) {
      FUN_0c124180(0x2cb25414,0x33b,0);
    }
    else {
      piVar3 = (int *)screen_init(0x18);
      if (piVar3 == (int *)0x0) {
        return (int *)0xfffffff4;
      }
      unaff_r8 = piVar3 + 1;
      *piVar3 = (int)piVar5;
      cache_add_internal_no_lock(unaff_r8);
      uVar1 = _FUN_0c0eeb00;
      *(undefined2 *)(piVar3 + 5) = 0;
      FUN_0c12a8bc(auStack_84,0x14,uVar1,uVar11);
      piVar12 = (int *)FUN_0c0eff60(auStack_84,_FUN_0c0eeb04,0x1b6,piVar3);
      if (-1 < (int)piVar12) {
        return (int *)0x0;
      }
    }
    lv_cache_create(unaff_r8);
    aod_alarm_cb(piVar3);
    return piVar12;
  }
  if (((int *)*piVar12 == (int *)0x0) || (*(int *)*piVar12 == 0)) {
    puVar6 = (undefined4 *)0x0;
    FUN_0c124180(0x2cb25414,0x15f);
LAB_0c0ee94c:
    if ((code *)puVar6[2] != (code *)0x0) {
      uVar2 = (*(code *)puVar6[2])();
      piVar12 = (int *)0x0;
      *unaff_r9 = uVar2;
      goto LAB_0c0ee910;
    }
  }
  else {
    unaff_r8 = piVar12 + 1;
    piVar3 = (int *)lv_cache_entry_dec_ref(unaff_r8);
    if ((int)piVar3 < 0) {
      return piVar3;
    }
    piVar12 = (int *)*piVar12;
    puVar6 = (undefined4 *)*piVar12;
    if (param_2 == 0x1902) {
      if ((code *)puVar6[1] != (code *)0x0) {
        piVar12 = (int *)(*(code *)puVar6[1])(piVar12,param_3);
        if (piVar12 == (int *)0x0) {
          FUN_0c141dac();
        }
        goto LAB_0c0ee910;
      }
    }
    else {
      unaff_r9 = param_3;
      if (param_2 == 0x1903) goto LAB_0c0ee94c;
      if ((param_2 == 0x1901) && ((code *)*puVar6 != (code *)0x0)) {
        piVar12 = (int *)(*(code *)*puVar6)(piVar12,param_3);
        goto LAB_0c0ee910;
      }
    }
  }
  piVar12 = (int *)0xffffffda;
LAB_0c0ee910:
  FUN_0c12697c(unaff_r8);
  return piVar12;
}


