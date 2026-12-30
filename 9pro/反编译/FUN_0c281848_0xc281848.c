// FUN_0c281848 @ 0xc281848  (thumb)

void FUN_0c281848(undefined4 param_1)

{
  int unaff_r4;
  undefined4 unaff_r6;
  
  FUN_0c1baf58(param_1,0x150,0x27d1);
  FUN_0c1c2f0a();
  FUN_0c1c2f1a();
  vibrate_custom_timer_cb();
  FUN_0c1c303a();
  *(undefined4 *)(unaff_r4 + 0x44) = unaff_r6;
  FUN_0c1f4e48();
  FUN_0c1bc880();
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x38),2);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x44),2);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x54),4,0x55,0xffffffdc);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x58),6,0xffffffab,0xffffffdc);
  return;
}


