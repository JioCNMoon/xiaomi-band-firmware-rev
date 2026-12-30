// FUN_0c2817d8 @ 0xc2817d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2817d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  *unaff_r7 = in_r3;
  unaff_r7[2] = _FUN_0c28190c;
  unaff_r7[1] = 0xff333333;
  unaff_r7[3] = 0xff277af7;
  uVar1 = FUN_0c2f3b20(0x200c90a8);
  uVar2 = FUN_0c1bf09c();
  *(undefined4 *)(unaff_r4 + 0x38) = uVar2;
  FUN_0c1baf58(uVar2,0x150,0x1e0);
  FUN_0c1f0074(*(undefined4 *)(unaff_r4 + 0x38));
  FUN_0c1bbaba(*(undefined4 *)(unaff_r4 + 0x38),2);
  FUN_0c1bbaba(*(undefined4 *)(unaff_r4 + 0x38),0x10);
  FUN_0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x38));
  FUN_0c1c2faa(*(undefined4 *)(unaff_r4 + 0x38));
  uVar2 = FUN_0c1debbc(*(undefined4 *)(unaff_r4 + 0x38));
  FUN_0c1c305a(uVar2,uVar1);
  FUN_0c1baf58(uVar2,0x150,0x27d1);
  FUN_0c1c2f0a(uVar2,0x30);
  FUN_0c1c2f1a(uVar2,0x30);
  vibrate_custom_timer_cb(uVar2);
  FUN_0c1c303a(uVar2,0xffffffff);
  *(undefined4 *)(unaff_r4 + 0x44) = uVar2;
  FUN_0c1f4e48();
  FUN_0c1bc880();
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x38),2);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x44),2);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x54),4,0x55,0xffffffdc);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x58),6,0xffffffab,0xffffffdc);
  return;
}


