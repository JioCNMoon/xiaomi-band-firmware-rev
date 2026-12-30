// FUN_0c2c26f8 @ 0xc2c26f8  (thumb)

void FUN_0c2c26f8(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  FUN_0c1b913a();
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x30),2);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar1 = FUN_0c2f3b20(0x200c90c0);
  FUN_0c1c305a(uVar2,uVar1);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar1 = FUN_0c0645e0(0x2c6d8a7f);
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x30),2);
  uVar1 = FUN_0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  uVar2 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar1,uVar2);
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x2c),0xff999999);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x2c),2);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x2c);
  uVar1 = FUN_0c0645e0(0x2c6d8c3a);
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),2);
  FUN_0c2c0750();
  if (iRam200cf800 == 0) {
    iRam200cf800 = FUN_0c1da288(&UNK_0c343cd1,1000);
    FUN_0c06b0e8(6,0x2c6d8c8f,0x2c6e44b8,0x2c6d9f4f);
  }
  return;
}


