// FUN_0c5fcbc8 @ 0xc5fcbc8  (thumb)

int FUN_0c5fcbc8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  undefined4 *puVar5;
  int iVar6;
  int unaff_r7;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  
  if ((param_1 != 1) || (iVar1 = FUN_0c110a98(0x2cc025bc,0x401), iVar1 == -1)) {
    FUN_0c130d20(3,0x2cc025a0,0x2cc02290,0x2cd454dc);
    return -1;
  }
  iVar6 = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  func_0x0c4c8980(unaff_r7 + 0x28,0,0x15c);
  iVar2 = FUN_0c11129c(iVar1,unaff_r7 + 0x10,0x18);
  if (iVar2 != 0x18) {
    FUN_0c130d20(3,0x2cc025ec,0x2cc02290,0x2cd454dc);
    goto LAB_0c5fccb6;
  }
  FUN_0c131664(0);
  lVar8 = FUN_0c5f9e48();
  iVar6 = report_screen_on_count_power_event(0x414);
  *(int *)(unaff_r7 + 0xc) = iVar6;
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2cc02608,0x2cc02290,0x2cd454dc);
    iVar6 = -1;
    goto LAB_0c5fccb6;
  }
  iVar6 = 0;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  while (iVar2 = FUN_0c11129c(iVar1,unaff_r7 + 0x28,0x15c), iVar2 == 0x15c) {
    lVar9 = womenhealth_event_track_scroll_show_destroy_forcast
                      (*(undefined4 *)(unaff_r7 + 0x2c),0,(int)*(char *)(unaff_r7 + 0x30));
    FUN_0c130d20(6,0x2cc024d8,0x2cc02290,0x2cd454dc);
    if ((lVar8 == lVar9) && (*(char *)(unaff_r7 + 0x31) != '\0')) {
      func_0x0c4c8db0((iVar6 % 3) * 0x15c + *(int *)(unaff_r7 + 0xc),unaff_r7 + 0x28,0x15c);
      iVar6 = iVar6 + 1;
    }
  }
  puVar5 = *(undefined4 **)(unaff_r7 + 4);
  FUN_0c130d20(6,0x2cc02620,0x2cc02290,0x2cd454dc);
  if (iVar6 < 1) {
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xc));
  }
  else {
    if (iVar6 < 3) {
      FUN_0c5fc624(*(undefined4 *)(unaff_r7 + 0xc),iVar6);
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0xc);
      iVar4 = iVar2 + 0x15c;
      if (*(uint *)(iVar2 + 0x18) < *(uint *)(iVar2 + 0x174)) {
        func_0x0c4c8db0(unaff_r7 + 0x184,iVar2,0x15c);
        func_0x0c4c8db0(iVar2,iVar4,0x15c);
        func_0x0c4c8db0(iVar4,unaff_r7 + 0x184,0x15c);
        uVar3 = *(uint *)(iVar2 + 0x174);
        if (uVar3 < *(uint *)(iVar2 + 0x2d0)) {
          iVar2 = *(int *)(unaff_r7 + 0xc);
          goto LAB_0c5fcd2c;
        }
      }
      else {
        if (*(uint *)(iVar2 + 0x2d0) <= *(uint *)(iVar2 + 0x174)) goto LAB_0c5fccf0;
LAB_0c5fcd2c:
        func_0x0c4c8db0(unaff_r7 + 0x184,iVar4,0x15c);
        func_0x0c4c8db0(iVar4,iVar2 + 0x2b8,0x15c);
        func_0x0c4c8db0(iVar2 + 0x2b8,unaff_r7 + 0x184,0x15c);
        uVar3 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x174);
      }
      if (*(uint *)(*(int *)(unaff_r7 + 0xc) + 0x18) < uVar3) {
        uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
        func_0x0c4c8db0(unaff_r7 + 0x184,uVar7,0x15c);
        func_0x0c4c8db0(uVar7,iVar4,0x15c);
        func_0x0c4c8db0(iVar4,unaff_r7 + 0x184,0x15c);
      }
    }
LAB_0c5fccf0:
    *puVar5 = *(undefined4 *)(unaff_r7 + 0xc);
  }
  if (2 < iVar6) {
    iVar6 = 3;
  }
LAB_0c5fccb6:
  FUN_0c0f9e48(iVar1);
  return iVar6;
}


