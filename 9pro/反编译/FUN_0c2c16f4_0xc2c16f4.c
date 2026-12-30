// FUN_0c2c16f4 @ 0xc2c16f4  (thumb)

void FUN_0c2c16f4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int unaff_r7;
  
  FUN_0c1c303a(param_1,0xffff2750);
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x80);
  uVar2 = FUN_0c2f3b20(0x200cf388);
  FUN_0c1c305a(uVar1,uVar2);
  FUN_0c1c308a(uVar1,1);
  FUN_0c1c304a(uVar1,0x99);
  FUN_0c1bafe2(uVar1,1,0x14,0x3b);
  FUN_0c2a5a48(uVar1);
  uVar2 = FUN_0c1debbc();
  FUN_0c1b913a(uVar2,0x80);
  uVar3 = FUN_0c2f3b20(0x200cf388);
  FUN_0c1c305a(uVar2,uVar3);
  FUN_0c1c308a(uVar2,1);
  FUN_0c1c304a(uVar2,0x99);
  FUN_0c1bafe2(uVar2,1,0xa0,0x3b);
  FUN_0c2a5a48(uVar2);
  uVar3 = FUN_0c1debbc();
  FUN_0c1b913a(uVar3,0x80);
  uVar4 = FUN_0c2f3b20(0x200cf388);
  FUN_0c1c305a(uVar3,uVar4);
  FUN_0c1c308a(uVar3,1);
  FUN_0c1c304a(uVar3,0x99);
  FUN_0c1bafe2(uVar3,1,0x14,0x83);
  FUN_0c2a5a48(uVar3);
  uVar4 = FUN_0c1debbc();
  FUN_0c1b913a(uVar4,0x80);
  uVar5 = FUN_0c2f3b20(0x200cf388);
  FUN_0c1c305a(uVar4,uVar5);
  FUN_0c1c308a(uVar4,1);
  FUN_0c1c304a(uVar4,0x99);
  FUN_0c1bafe2(uVar4,1,0xa0,0x83);
  FUN_0c2a5a48(uVar4);
  uVar5 = FUN_0c1debbc();
  uVar6 = FUN_0c2f3b20(0x200cba9c);
  FUN_0c1c305a(uVar5,uVar6);
  FUN_0c1c308a(uVar5,3);
  FUN_0c1bafe2(uVar5,1,0x15,0x53);
  uVar6 = FUN_0c1debbc();
  uVar7 = FUN_0c2f3b20(0x200cba9c);
  FUN_0c1c305a(uVar6,uVar7);
  FUN_0c1c308a(uVar6,3);
  FUN_0c1bafe2(uVar6,1,0xa0,0x53);
  uVar7 = FUN_0c1debbc();
  uVar8 = FUN_0c2f3b20(0x200cba9c);
  FUN_0c1c305a(uVar7,uVar8);
  FUN_0c1c308a(uVar7,3);
  FUN_0c1bafe2(uVar7,1,0x15,0x9b);
  uVar8 = FUN_0c1debbc();
  uVar9 = FUN_0c2f3b20(0x200cba9c);
  FUN_0c1c305a(uVar8,uVar9);
  FUN_0c1c308a(uVar8,3);
  FUN_0c1bafe2(uVar8,1,0xa0,0x9b);
  iVar10 = FUN_0c2bd968();
  *(undefined4 *)(unaff_r7 + 4) = uRam200ab840;
  FUN_0c0645e0(0x2c6d888b);
  vibrate_custom_timer_cb();
  uVar9 = FUN_0c0645e0(0x2c6d889d);
  vibrate_custom_timer_cb(uVar1,uVar9);
  uVar9 = FUN_0c0645e0(0x2c6d88ae);
  vibrate_custom_timer_cb(uVar2,uVar9);
  uVar9 = FUN_0c0645e0(0x2c6d88be);
  vibrate_custom_timer_cb(uVar3,uVar9);
  uVar9 = FUN_0c0645e0(0x2c6d88ce);
  vibrate_custom_timer_cb(uVar4,uVar9);
  FUN_0c2a5a48(uVar1);
  FUN_0c2a5a48(uVar2);
  FUN_0c2a5a48(uVar3);
  FUN_0c2a5a48(uVar4);
  if (*(int *)(unaff_r7 + 4) < 1) {
    check_support_language(uVar6,0x2c65575d);
    check_support_language(uVar7,0x2c65575d);
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6b63d1);
    check_support_language(uVar6,uVar1,*(undefined1 *)(iVar10 + 0x12));
    uVar1 = FUN_0c0645e0(0x2c6b63d1);
    check_support_language(uVar7,uVar1,*(undefined1 *)(iVar10 + 0x11));
  }
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  iVar10 = nandflash_mark_bad_block(unaff_r7 + 0xc);
  if (0 < iVar10) {
    iVar10 = *(int *)(unaff_r7 + 0xc) + iVar10 * 0x14 + -0x14;
    if (*(char *)(iVar10 + 10) != '\0') {
      FUN_0c06b0e8(6,0x2c6d88e8,0x2c6d88de,0x2c6d9779);
      uVar1 = FUN_0c0645e0(0x2c6b63d1);
      check_support_language(uVar5,uVar1,*(undefined1 *)(iVar10 + 10));
      goto LAB_0c2c19c0;
    }
  }
  check_support_language(uVar5,0x2c65575d);
LAB_0c2c19c0:
  if (iRam200cf8bc == 0) {
    vibrate_custom_timer_cb(uVar8,0x2c65575d);
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6b63d1);
    check_support_language(uVar8,uVar1,iRam200cf8bc);
  }
  return;
}


