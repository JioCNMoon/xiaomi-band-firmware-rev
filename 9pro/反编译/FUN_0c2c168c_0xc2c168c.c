// FUN_0c2c168c @ 0xc2c168c  (thumb)

void FUN_0c2c168c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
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
  int iVar13;
  int aiStack_3c [2];
  
  FUN_0c06b0e8(6,0x2c6d8842,0x2c6d872b,0x2c6d9779);
  uVar2 = FUN_0c1f08c0(param_2);
  iVar3 = interconnect_state_clear();
  if (iVar3 == 0) {
    uVar4 = FUN_0c1deba0(uVar2);
    ingore_call_or_msg(uVar4,0x2c6d885b);
    FUN_0c1efff6(uVar4);
    uVar4 = FUN_0c1debbc(uVar2);
    uVar5 = FUN_0c2f3b20(0x200ca518);
    FUN_0c1c305a(uVar4,uVar5,0);
    FUN_0c1c308a(uVar4,3,0);
    FUN_0c1c303a(uVar4,0xffff2750,0);
    FUN_0c1bafe2(uVar4,1,0x14,0x10);
    uVar5 = FUN_0c1debbc(uVar2);
    FUN_0c1b913a(uVar5,0x80);
    uVar6 = FUN_0c2f3b20(0x200cf388);
    FUN_0c1c305a(uVar5,uVar6,0);
    FUN_0c1c308a(uVar5,1,0);
    FUN_0c1c304a(uVar5,0x99,0);
    FUN_0c1bafe2(uVar5,1,0x14,0x3b);
    FUN_0c2a5a48(uVar5);
    uVar6 = FUN_0c1debbc(uVar2);
    FUN_0c1b913a(uVar6,0x80);
    uVar7 = FUN_0c2f3b20(0x200cf388);
    FUN_0c1c305a(uVar6,uVar7,0);
    FUN_0c1c308a(uVar6,1,0);
    FUN_0c1c304a(uVar6,0x99,0);
    FUN_0c1bafe2(uVar6,1,0xa0,0x3b);
    FUN_0c2a5a48(uVar6);
    uVar7 = FUN_0c1debbc(uVar2);
    FUN_0c1b913a(uVar7,0x80);
    uVar8 = FUN_0c2f3b20(0x200cf388);
    FUN_0c1c305a(uVar7,uVar8,0);
    FUN_0c1c308a(uVar7,1,0);
    FUN_0c1c304a(uVar7,0x99,0);
    FUN_0c1bafe2(uVar7,1,0x14,0x83);
    FUN_0c2a5a48(uVar7);
    uVar8 = FUN_0c1debbc(uVar2);
    FUN_0c1b913a(uVar8,0x80);
    uVar9 = FUN_0c2f3b20(0x200cf388);
    FUN_0c1c305a(uVar8,uVar9,0);
    FUN_0c1c308a(uVar8,1,0);
    FUN_0c1c304a(uVar8,0x99,0);
    FUN_0c1bafe2(uVar8,1,0xa0,0x83);
    FUN_0c2a5a48(uVar8);
    uVar9 = FUN_0c1debbc(uVar2);
    uVar10 = FUN_0c2f3b20(0x200cba9c);
    FUN_0c1c305a(uVar9,uVar10,0);
    FUN_0c1c308a(uVar9,3,0);
    FUN_0c1bafe2(uVar9,1,0x15,0x53);
    uVar10 = FUN_0c1debbc(uVar2);
    uVar11 = FUN_0c2f3b20(0x200cba9c);
    FUN_0c1c305a(uVar10,uVar11,0);
    FUN_0c1c308a(uVar10,3,0);
    FUN_0c1bafe2(uVar10,1,0xa0,0x53);
    uVar11 = FUN_0c1debbc(uVar2);
    uVar12 = FUN_0c2f3b20(0x200cba9c);
    FUN_0c1c305a(uVar11,uVar12,0);
    FUN_0c1c308a(uVar11,3,0);
    FUN_0c1bafe2(uVar11,1,0x15,0x9b);
    uVar2 = FUN_0c1debbc(uVar2);
    uVar12 = FUN_0c2f3b20(0x200cba9c);
    FUN_0c1c305a(uVar2,uVar12,0);
    FUN_0c1c308a(uVar2,3,0);
    FUN_0c1bafe2(uVar2,1,0xa0,0x9b);
  }
  else {
    uVar4 = FUN_0c1c073c(uVar2,1);
    uVar5 = FUN_0c1c073c(uVar2,2);
    uVar6 = FUN_0c1c073c(uVar2,3);
    uVar7 = FUN_0c1c073c(uVar2,4);
    uVar8 = FUN_0c1c073c(uVar2,5);
    uVar9 = FUN_0c1c073c(uVar2,6);
    uVar10 = FUN_0c1c073c(uVar2,7);
    uVar11 = FUN_0c1c073c(uVar2,8);
    uVar2 = FUN_0c1c073c(uVar2,9);
  }
  iVar13 = FUN_0c2bd968();
  iVar3 = iRam200ab840;
  uVar12 = FUN_0c0645e0(0x2c6d888b);
  vibrate_custom_timer_cb(uVar4,uVar12);
  uVar4 = FUN_0c0645e0(0x2c6d889d);
  vibrate_custom_timer_cb(uVar5,uVar4);
  uVar4 = FUN_0c0645e0(0x2c6d88ae);
  vibrate_custom_timer_cb(uVar6,uVar4);
  uVar4 = FUN_0c0645e0(0x2c6d88be);
  vibrate_custom_timer_cb(uVar7,uVar4);
  uVar4 = FUN_0c0645e0(0x2c6d88ce);
  vibrate_custom_timer_cb(uVar8,uVar4);
  FUN_0c2a5a48(uVar5);
  FUN_0c2a5a48(uVar6);
  FUN_0c2a5a48(uVar7);
  FUN_0c2a5a48(uVar8);
  if (iVar3 < 1) {
    check_support_language(uVar10,0x2c65575d);
    check_support_language(uVar11,0x2c65575d);
  }
  else {
    uVar4 = FUN_0c0645e0(0x2c6b63d1);
    check_support_language(uVar10,uVar4,*(undefined1 *)(iVar13 + 0x12));
    uVar4 = FUN_0c0645e0(0x2c6b63d1);
    check_support_language(uVar11,uVar4,*(undefined1 *)(iVar13 + 0x11));
  }
  aiStack_3c[0] = 0;
  iVar3 = nandflash_mark_bad_block(aiStack_3c);
  if (0 < iVar3) {
    iVar3 = aiStack_3c[0] + iVar3 * 0x14 + -0x14;
    cVar1 = *(char *)(iVar3 + 10);
    if (cVar1 != '\0') {
      FUN_0c06b0e8(6,0x2c6d88e8,0x2c6d88de,0x2c6d9779,cVar1);
      uVar4 = FUN_0c0645e0(0x2c6b63d1);
      check_support_language(uVar9,uVar4,*(undefined1 *)(iVar3 + 10));
      goto LAB_0c2c19c0;
    }
  }
  check_support_language(uVar9,0x2c65575d);
LAB_0c2c19c0:
  if (iRam200cf8bc == 0) {
    vibrate_custom_timer_cb(uVar2,0x2c65575d);
  }
  else {
    uVar4 = FUN_0c0645e0(0x2c6b63d1);
    check_support_language(uVar2,uVar4,iRam200cf8bc);
  }
  return;
}


