// FUN_0c2cb640 @ 0xc2cb640  (thumb)

void FUN_0c2cb640(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x18));
  uVar2 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar1 = FUN_0c0645e0(0x2c6da26c);
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),5,0,0xffffffda);
  FUN_0c07bbb2();
  return;
}


