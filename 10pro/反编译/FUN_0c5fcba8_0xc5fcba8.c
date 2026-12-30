// FUN_0c5fcba8 @ 0xc5fcba8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c5fcba8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [4];
  undefined4 uStack_2dc;
  char cStack_2d8;
  char cStack_2d7;
  undefined1 auStack_184 [352];
  
  if (param_2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc015b8,0x2cc02290,0x2cd454dc);
    return -1;
  }
  if (param_1 == 3) {
    iVar1 = FUN_0c110a98(0x2cc02540,0x401);
  }
  else if (param_1 == 2) {
    iVar1 = FUN_0c110a98(_FUN_0c5fce30,0x401);
  }
  else {
    if (param_1 != 1) goto LAB_0c5fcdda;
    iVar1 = FUN_0c110a98(0x2cc025bc,0x401);
  }
  if (iVar1 == -1) {
LAB_0c5fcdda:
    FUN_0c130d20(3,0x2cc025a0,0x2cc02290,0x2cd454dc,param_1);
    return -1;
  }
  iVar5 = 0;
  uStack_2f8 = 0;
  uStack_2f4 = 0;
  uStack_2f0 = 0;
  uStack_2ec = 0;
  uStack_2e8 = 0;
  uStack_2e4 = 0;
  func_0x0c4c8980(auStack_2e0,0,0x15c);
  iVar2 = FUN_0c11129c(iVar1,&uStack_2f8,0x18);
  if (iVar2 != 0x18) {
    FUN_0c130d20(3,0x2cc025ec,0x2cc02290,0x2cd454dc);
    goto LAB_0c5fccb6;
  }
  FUN_0c131664(0);
  lVar6 = FUN_0c5f9e48();
  iVar2 = report_screen_on_count_power_event(0x414);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cc02608,0x2cc02290,0x2cd454dc);
    iVar5 = -1;
    goto LAB_0c5fccb6;
  }
  iVar5 = 0;
  while (iVar3 = FUN_0c11129c(iVar1,auStack_2e0,0x15c), iVar3 == 0x15c) {
    lVar7 = womenhealth_event_track_scroll_show_destroy_forcast(uStack_2dc,0,(int)cStack_2d8);
    FUN_0c130d20(6,0x2cc024d8,0x2cc02290,0x2cd454dc,lVar6,lVar7,cStack_2d7);
    if ((lVar6 == lVar7) && (cStack_2d7 != '\0')) {
      func_0x0c4c8db0((iVar5 % 3) * 0x15c + iVar2,auStack_2e0,0x15c);
      iVar5 = iVar5 + 1;
    }
  }
  FUN_0c130d20(6,0x2cc02620,0x2cc02290,0x2cd454dc,param_1,iVar5);
  if (iVar5 < 1) {
    aod_alarm_cb(iVar2);
  }
  else {
    if (iVar5 < 3) {
      FUN_0c5fc624(iVar2,iVar5);
    }
    else {
      iVar3 = iVar2 + 0x15c;
      if (*(uint *)(iVar2 + 0x18) < *(uint *)(iVar2 + 0x174)) {
        func_0x0c4c8db0(auStack_184,iVar2,0x15c);
        func_0x0c4c8db0(iVar2,iVar3,0x15c);
        func_0x0c4c8db0(iVar3,auStack_184,0x15c);
        uVar4 = *(uint *)(iVar2 + 0x174);
        if (uVar4 < *(uint *)(iVar2 + 0x2d0)) goto LAB_0c5fcd2c;
      }
      else {
        if (*(uint *)(iVar2 + 0x2d0) <= *(uint *)(iVar2 + 0x174)) goto LAB_0c5fccf0;
LAB_0c5fcd2c:
        func_0x0c4c8db0(auStack_184,iVar3,0x15c);
        func_0x0c4c8db0(iVar3,iVar2 + 0x2b8,0x15c);
        func_0x0c4c8db0(iVar2 + 0x2b8,auStack_184,0x15c);
        uVar4 = *(uint *)(iVar2 + 0x174);
      }
      if (*(uint *)(iVar2 + 0x18) < uVar4) {
        func_0x0c4c8db0(auStack_184,iVar2,0x15c);
        func_0x0c4c8db0(iVar2,iVar3,0x15c);
        func_0x0c4c8db0(iVar3,auStack_184,0x15c);
      }
    }
LAB_0c5fccf0:
    *param_2 = iVar2;
  }
  if (2 < iVar5) {
    iVar5 = 3;
  }
LAB_0c5fccb6:
  FUN_0c0f9e48(iVar1);
  return iVar5;
}


