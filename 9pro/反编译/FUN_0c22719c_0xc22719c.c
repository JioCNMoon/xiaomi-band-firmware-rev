// FUN_0c22719c @ 0xc22719c  (thumb)

void FUN_0c22719c(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_0c1debbc();
  uVar1 = FUN_0c3db6d4();
  if (uVar1 < 100) {
    if (9 < uVar1) {
      uVar1 = 10;
    }
    uVar3 = FUN_0c0645fa(0x2c69ece5,0x2c69eccb);
    check_support_language(uVar2,uVar3,uVar1);
  }
  else {
    uVar3 = FUN_0c0645e0(0x2c69ecb6);
    vibrate_custom_timer_cb(uVar2,uVar3);
  }
  FUN_0c2eee14(uVar2,0x200c9c9c,0xff,0);
  FUN_0c1c303a(uVar2,0xff999999,0);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c1c2eea(uVar2,4,0);
  FUN_0c1c2efa(uVar2,8,0);
  FUN_0c1efff6(uVar2);
  return;
}


