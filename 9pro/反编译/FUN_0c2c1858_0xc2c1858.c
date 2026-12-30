// FUN_0c2c1858 @ 0xc2c1858  (thumb)

void FUN_0c2c1858(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  
  FUN_0c2f3b20();
  FUN_0c1c305a();
  FUN_0c1c308a();
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  uVar2 = FUN_0c2f3b20(0x200cba9c);
  FUN_0c1c305a(uVar1,uVar2);
  FUN_0c1c308a(uVar1,3);
  FUN_0c1bafe2(uVar1,1,0x15,0x9b);
  uVar2 = FUN_0c1debbc();
  uVar3 = FUN_0c2f3b20(0x200cba9c);
  FUN_0c1c305a(uVar2,uVar3);
  FUN_0c1c308a(uVar2,3);
  FUN_0c1bafe2(uVar2,1,0xa0,0x9b);
  iVar4 = FUN_0c2bd968();
  *(undefined4 *)(unaff_r7 + 4) = uRam200ab840;
  FUN_0c0645e0(0x2c6d888b);
  vibrate_custom_timer_cb();
  FUN_0c0645e0(0x2c6d889d);
  vibrate_custom_timer_cb();
  FUN_0c0645e0(0x2c6d88ae);
  vibrate_custom_timer_cb();
  FUN_0c0645e0(0x2c6d88be);
  vibrate_custom_timer_cb();
  FUN_0c0645e0(0x2c6d88ce);
  vibrate_custom_timer_cb();
  FUN_0c2a5a48();
  FUN_0c2a5a48();
  FUN_0c2a5a48();
  FUN_0c2a5a48();
  if (*(int *)(unaff_r7 + 4) < 1) {
    check_support_language();
    check_support_language(uVar1,0x2c65575d);
  }
  else {
    FUN_0c0645e0(0x2c6b63d1);
    check_support_language();
    uVar3 = FUN_0c0645e0(0x2c6b63d1);
    check_support_language(uVar1,uVar3,*(undefined1 *)(iVar4 + 0x11));
  }
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  iVar4 = nandflash_mark_bad_block(unaff_r7 + 0xc);
  if (0 < iVar4) {
    if (*(char *)(*(int *)(unaff_r7 + 0xc) + iVar4 * 0x14 + -10) != '\0') {
      FUN_0c06b0e8(6,0x2c6d88e8,0x2c6d88de,0x2c6d9779);
      FUN_0c0645e0(0x2c6b63d1);
      check_support_language();
      goto LAB_0c2c19c0;
    }
  }
  check_support_language();
LAB_0c2c19c0:
  if (iRam200cf8bc == 0) {
    vibrate_custom_timer_cb(uVar2,0x2c65575d);
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6b63d1);
    check_support_language(uVar2,uVar1,iRam200cf8bc);
  }
  return;
}


