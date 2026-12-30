// FUN_0c2c98a8 @ 0xc2c98a8  (thumb)

void FUN_0c2c98a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iStack00000000;
  int iStack00000004;
  
  while( true ) {
    iStack00000000 = unaff_r5;
    iStack00000004 = param_4;
    FUN_0c06b0e8(param_1,param_2);
    if ((undefined4 *)*unaff_r8 == (undefined4 *)0x0) break;
    iVar11 = func_0x0c434c78(*(undefined4 *)*unaff_r8,0x2c6cd021);
    if (iVar11 == 0) {
      uVar7 = 0x2c6db0a7;
      iStack00000000 = unaff_r5;
      goto LAB_0c2c98c2;
    }
    if ((*unaff_r9 != 0) &&
       (iVar11 = func_0x0c434c78(*unaff_r9,*(undefined4 *)*unaff_r8), iVar11 == 0)) {
      iStack00000000 = iRam200d0058;
      iStack00000004 = unaff_r5;
      FUN_0c06b0e8(6,0x2c6db0e0);
      iRam200d0058 = unaff_r5;
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r8 = unaff_r8 + 1;
    if (*unaff_r6 <= unaff_r5) goto LAB_0c2c9732;
    piVar2 = (int *)FUN_0c2c927c(unaff_r5);
    *unaff_r8 = piVar2;
    param_2 = 0x2c6db071;
    param_4 = *piVar2;
    param_1 = 6;
  }
  iStack00000000 = 0x2c6db096;
  uVar7 = 0x2c63b1de;
LAB_0c2c98c2:
  FUN_0c06b0e8(3,uVar7,0x2c6526b4,0x2c6dca7c);
  FUN_0c2c9500();
LAB_0c2c9732:
  piVar2 = (int *)0x200d00f8;
  for (iVar11 = 0; iVar11 < *unaff_r6; iVar11 = iVar11 + 1) {
    piVar12 = (int *)*piVar2;
    if (piVar12 == (int *)0x0) {
      uVar7 = 0x2c6db104;
LAB_0c2c9920:
      FUN_0c06b0e8(6,uVar7,0x2c6526b4,0x2c6dc99b);
      FUN_0c06b0e8(6,0x2c6db152,0x2c6526b4,0x2c6dce15);
      iVar11 = 0;
      goto LAB_0c2c9740;
    }
    if (((*piVar12 == 0) || (piVar12[2] == 0)) || (piVar12[1] == 0)) {
      uVar7 = 0x2c6db127;
      goto LAB_0c2c9920;
    }
    piVar2 = piVar2 + 1;
  }
  iVar11 = 1;
LAB_0c2c9740:
  iStack00000004 = iRam200d00ac;
  iStack00000000 = iVar11;
  FUN_0c06b0e8(6,0x2c6db173,0x2c6526b4,0x2c6dce15);
  if (iVar11 != iRam200d00ac) {
    FUN_0c1c2cf2();
  }
  iRam200d00ac = iVar11;
  FUN_0c1c2f3a();
  if (iVar11 == 0) {
    iVar11 = interconnect_state_clear();
    if (iVar11 == 0) {
      uVar7 = FUN_0c1deba0();
      ingore_call_or_msg(uVar7,0x2c6db1a1);
      FUN_0c1efff6(uVar7);
      uVar7 = FUN_0c1deba0();
      ingore_call_or_msg(uVar7,0x2c6db1cc);
      FUN_0c1efff6(uVar7);
      uVar1 = FUN_0c1debbc();
      FUN_0c1baf58(uVar1,0xfa,0x30);
      get_connect_state(uVar1,3);
      FUN_0c2eee14(uVar1,0x200cabb4,0xff,0);
      FUN_0c1c308a(uVar1,1,0);
      FUN_0c1bafe2(uVar1,1,0x14,0x10);
      uVar7 = FUN_0c0645e0(0x2c6da1d3);
    }
    else {
      uVar1 = FUN_0c1c073c();
      uVar7 = FUN_0c0645e0(0x2c6da1d3);
    }
    vibrate_custom_timer_cb(uVar1,uVar7);
  }
  else {
    iVar11 = interconnect_state_clear();
    if (iVar11 == 0) {
      uVar7 = FUN_0c1deba0();
      ingore_call_or_msg(uVar7,0x2c6db1a1);
      FUN_0c1efff6(uVar7);
      uVar7 = FUN_0c1debbc();
      FUN_0c1b913a(uVar7,0xbe);
      get_connect_state(uVar7,1);
      FUN_0c2eee14(uVar7,0x200cabb4,0xff,0);
      FUN_0c1c308a(uVar7,1,0);
      FUN_0c1bafe2(uVar7,1,0x14,0x10);
      uVar1 = FUN_0c1debbc();
      FUN_0c1c308a(uVar1,1,0);
      FUN_0c1b913a(uVar1,0xbe);
      FUN_0c2eee14(uVar1,0x200d0030,0xff,0);
      iStack00000000 = 1;
      watch_sport_swim_outdoor(uVar1,uVar7,0xd,0);
      uVar7 = FUN_0c1deba0();
      FUN_0c434d58();
      FUN_0c1def2c(uVar7,0x78);
      uVar7 = FUN_0c1deba0();
      FUN_0c434d58();
      FUN_0c1def2c(uVar7,0x8c);
      uVar7 = FUN_0c1deba0();
      FUN_0c434d58();
      FUN_0c1def2c(uVar7,0xa7);
      uVar7 = lv_led();
      FUN_0c1baf58(uVar7,0x5a,0x30);
      FUN_0c3bdaba(uVar7,0xff2e3338);
      FUN_0c433cf8(uVar7);
      FUN_0c2eee14(uVar7,0x200cb7a4,0xff,0);
      uVar1 = FUN_0c0645e0(0x2c6b0f02);
      FUN_0c3bdb78(uVar7,uVar1);
      FUN_0c3bdb30(uVar7,0xffffffff);
      FUN_0c1bba44(uVar7,2);
      close_sync_timer(uVar7,&UNK_0c349591,7,0);
      FUN_0c1bafe2(uVar7,3,0xffffffec,0x14);
    }
    uVar7 = FUN_0c1c073c();
    iVar3 = FUN_0c1c073c();
    iVar11 = FUN_0c1c073c();
    iVar4 = FUN_0c1c073c();
    uVar1 = FUN_0c1c073c();
    iVar5 = FUN_0c1c073c();
    iVar13 = *unaff_r6;
    if (iVar13 <= iRam200d0058) {
      iRam200d0058 = 0;
    }
    iVar10 = iRam200d0058;
    if (iRam200d0058 < iVar13) {
      unaff_r10 = iRam200d0058;
    }
    iVar8 = iRam200d0058 + 1;
    if (iVar13 <= iRam200d0058) {
      unaff_r10 = iRam200d0058 - iVar13;
    }
    unaff_r7[1] = iVar8;
    iVar9 = iVar8;
    if (iVar13 <= iVar8) {
      iVar9 = iVar8 - iVar13;
    }
    if (iVar13 <= iVar8) {
      unaff_r7[1] = iVar9;
    }
    iVar10 = iVar10 + 2;
    iVar8 = iVar13;
    if (iVar13 <= iVar10) {
      iVar8 = iVar10 - iVar13;
    }
    *unaff_r7 = iVar10;
    if (iVar13 <= iVar10) {
      *unaff_r7 = iVar8;
    }
    iStack00000004 = unaff_r7[1];
    iStack00000000 = unaff_r10;
    FUN_0c06b0e8(6,0x2c6db1fb,0x2c6526b4,0x2c6dce15);
    FUN_0c1b913a(uVar7,0xbe);
    get_connect_state(uVar7,1);
    check_support_language
              (uVar7,0x2c64bb12,*(undefined4 *)(*(int *)(unaff_r10 * 4 + 0x200d00f8) + 8));
    if (*(int *)(*(int *)(unaff_r10 * 4 + 0x200d00f8) + 0x24) - 0xbU < 0x31) {
      if (*(int *)(iVar3 + 0x1c) << 0x1f < 0) {
        FUN_0c1bbaba(iVar3,1);
      }
      uVar6 = FUN_0c0645e0(0x2c6dac12);
      iVar13 = *(int *)(unaff_r10 * 4 + 0x200d00f8);
      iStack00000000 = *(undefined4 *)(iVar13 + 0x10);
      iStack00000004 = *(int *)(iVar13 + 0x14);
      check_support_language(iVar3,0x2c6db238,uVar6);
      iStack00000000 = 1;
      watch_sport_swim_outdoor(iVar3,uVar7,0xd,0);
    }
    else {
      FUN_0c1bba44(iVar3,1);
    }
    FUN_0c2c8094(uVar1,*(undefined4 *)(*(int *)(unaff_r10 * 4 + 0x200d00f8) + 0x24));
    if (iRam200cffb0 < 2) {
      FUN_0c1bafe2(uVar1,2,0,0x52);
      FUN_0c1bba44(iVar4,1);
      FUN_0c1bba44(iVar11,1);
      iVar11 = iVar5;
    }
    else {
      if (iVar5 != 0) {
        uVar7 = FUN_0c0645e0(0x2c6b0f02);
        FUN_0c3bdb78(iVar5,uVar7);
      }
      FUN_0c1bafe2(uVar1,1,0x1e,0x52);
      FUN_0c2c8094(iVar4,*(undefined4 *)(*(int *)(unaff_r7[1] * 4 + 0x200d00f8) + 0x24));
      FUN_0c1bafe2(iVar4,1,0x78,100);
      if (*(int *)(iVar4 + 0x1c) << 0x1f < 0) {
        FUN_0c1bbaba(iVar4,1);
      }
      if (*(int *)(iVar5 + 0x1c) << 0x1f < 0) {
        FUN_0c1bbaba(iVar5,1);
      }
      if (2 < iRam200cffb0) {
        FUN_0c2c8094(iVar11,*(undefined4 *)(*(int *)(*unaff_r7 * 4 + 0x200d00f8) + 0x24));
        FUN_0c1bafe2(iVar11,1,0xa0,0x71);
        if (*(int *)(iVar11 + 0x1c) << 0x1f < 0) {
          FUN_0c1bbaba(iVar11,1);
        }
        goto LAB_0c2c97f8;
      }
    }
    FUN_0c1bba44(iVar11,1);
  }
LAB_0c2c97f8:
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dce15);
  FUN_0c1f0008();
  return;
}


