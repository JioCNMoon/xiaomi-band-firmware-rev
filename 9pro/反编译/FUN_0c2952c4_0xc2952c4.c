// FUN_0c2952c4 @ 0xc2952c4  (thumb)

/* WARNING: Instruction at (ram,0x0c295310) overlaps instruction at (ram,0x0c29530e)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2952c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte bVar17;
  undefined4 unaff_r8;
  undefined4 in_cr2;
  
  if (param_3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr2,unaff_r8);
  FUN_0c06b0e8(6,0x2c6c7bc8,0x2c6ccddb,0x2c6c9f43);
  if (iRam00000003 != 0x2842) {
    FUN_0c06b0e8(4,0x2c6c7b52,0x2c6ccddb,0x2c6c9f43,iRam00000003);
    return;
  }
  iVar2 = FUN_0c1f08c0(param_2);
  FUN_0c06b0e8(6,0x2c6c7b8f,0x2c6ccddb,0x2c6c9e76);
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6c7ad7,0x2c6ccddb,0x2c6c9e76);
    goto LAB_0c29532e;
  }
  FUN_0c46f5f4();
  iVar3 = interconnect_state_clear(iVar2);
  if (iVar3 == 0) {
LAB_0c29534c:
    bVar17 = 0xfc;
    do {
      if (bVar17 < 10) {
        FUN_0c1debbc(iVar2);
      }
      else {
        FUN_0c1deba0();
      }
      bVar17 = bVar17 + 1;
    } while (bVar17 != 10);
  }
  else if (iVar3 != 0xe) {
    FUN_0c06b0e8(4,0x2c6c7aef,0x2c6cd062,0x2c6c9e76);
    FUN_0c1c2cf2(iVar2);
    iVar3 = interconnect_state_clear(iVar2);
    if (iVar3 == 0) goto LAB_0c29534c;
  }
  uVar4 = FUN_0c1c073c(iVar2,0);
  uVar5 = FUN_0c1c073c(iVar2,1);
  uVar6 = FUN_0c1c073c(iVar2,6);
  uVar7 = FUN_0c1c073c(iVar2,7);
  iVar3 = FUN_0c1c073c(iVar2,4);
  uVar8 = FUN_0c1c073c(iVar2,5);
  uVar9 = FUN_0c1c073c(iVar2,8);
  uVar10 = FUN_0c1c073c(iVar2,9);
  uVar11 = FUN_0c1c073c(iVar2,2);
  uVar12 = FUN_0c1c073c(iVar2,3);
  uVar13 = FUN_0c1c073c(iVar2,10);
  uVar14 = FUN_0c1c073c(iVar2,0xb);
  uVar15 = FUN_0c1c073c(iVar2,0xc);
  uVar16 = FUN_0c1c073c(iVar2,0xd);
  FUN_0c2eee14(uVar9,0x200ca4f8,0xcc,0);
  vibrate_custom_timer_cb(uVar9,0x2c6c4839);
  FUN_0c1baf58(uVar9,0x48,0x20);
  FUN_0c1c308a(uVar9,2,0);
  FUN_0c1bafe2(uVar9,1,7,0x7c);
  FUN_0c2eee14(uVar10,0x200ca4f8,0xcc,0);
  vibrate_custom_timer_cb(uVar10,0x2c6c4835);
  FUN_0c1baf58(uVar10,0x48,0x20);
  FUN_0c1c308a(uVar10,2,0);
  FUN_0c1bafe2(uVar10,1,0x57,0x7c);
  ingore_call_or_msg(uVar11,0x2c6c7be8);
  FUN_0c1bafe2(uVar11,1,0xbb,0x7c);
  ingore_call_or_msg(uVar12,0x2c6c7c16);
  FUN_0c1bafe2(uVar12,1,0x10b,0x7c);
  if (sRam200cecb4 == 0) {
    if (iRam200ceca8 == 0) goto LAB_0c29532e;
    FUN_0c294a4c(uVar4);
    if (iVar3 != 0) {
      FUN_0c2946cc(iVar3,uVar6,uVar7,uVar8,uVar5);
    }
    FUN_0c2eee14(uVar13,0x200cb7a4,0xff,0);
    check_support_language(uVar13,0x2c7af0ac,(int)*(short *)(iRam200ceca8 + 0xd4));
    watch_sport_swim_outdoor(uVar13,uVar9,0xe,0,0xc);
    FUN_0c2eee14(uVar14,0x200cb7a4,0xff,0);
    check_support_language(uVar14,0x2c7af0ac,(int)*(short *)(iRam200ceca8 + 0xd2));
    watch_sport_swim_outdoor(uVar14,uVar10,0xe,0,0xc);
    FUN_0c2eee14(uVar15,0x200cb7a4,0xff,0);
    check_support_language(uVar15,0x2c6e3392,(int)*(short *)(iRam200ceca8 + 0xcc));
    watch_sport_swim_outdoor(uVar15,uVar11,0xe,0,0xc);
    FUN_0c2eee14(uVar16,0x200cb7a4,0xff,0);
    sVar1 = *(short *)(iRam200ceca8 + 0xce);
    uVar4 = FUN_0c0645e0(0x2c6c7c3e);
    check_support_language(uVar16,0x2c6ce08f,(int)sVar1,uVar4);
  }
  else {
    FUN_0c2927fc(uVar4,0x2c6c7544);
    if (iVar3 != 0) {
      FUN_0c2945bc(iVar3,uVar6,uVar7,uVar8,uVar5);
    }
    FUN_0c2eee14(uVar13,0x200cb7a4,0xff,0);
    vibrate_custom_timer_cb(uVar13,0x2c62b0ac);
    watch_sport_swim_outdoor(uVar13,uVar9,0xe,0,0xc);
    FUN_0c2eee14(uVar14,0x200cb7a4,0xff,0);
    vibrate_custom_timer_cb(uVar14,0x2c62b0ac);
    watch_sport_swim_outdoor(uVar14,uVar10,0xe,0,0xc);
    FUN_0c2eee14(uVar15,0x200cb7a4,0xff,0);
    vibrate_custom_timer_cb(uVar15,0x2c62b0ac);
    watch_sport_swim_outdoor(uVar15,uVar11,0xe,0,0xc);
    FUN_0c2eee14(uVar16,0x200cb7a4,0xff,0);
    vibrate_custom_timer_cb(uVar16,0x2c62b0ac);
  }
  watch_sport_swim_outdoor(uVar16,uVar12,0xe,0,0xc);
LAB_0c29532e:
  FUN_0c1f0008(iVar2);
  return;
}


