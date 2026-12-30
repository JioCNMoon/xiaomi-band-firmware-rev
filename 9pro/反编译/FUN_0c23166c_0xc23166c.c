// FUN_0c23166c @ 0xc23166c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23166c(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r7;
  
  FUN_0c1bbaba();
  render_categories_list_item();
  FUN_0c1c2f3a();
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,_FUN_0c23171c);
  FUN_0c1def2c(uVar1,0x80);
  FUN_0c1bafe2(uVar1,7,2,0);
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200c90a0,0xff,0);
  FUN_0c1bafe2(uVar1,7,0x38,0);
  FUN_0c2315e4();
  if (uRam200a42e8._4_4_ != 0 || uRam200a42e8._4_4_ < (5 < (uint)uRam200a42e8)) {
    dateYearDigit2();
  }
  func_0x0c4349c0(unaff_r7 + 2,0,0x10);
  *unaff_r7 = 1;
  unaff_r7[1] = 0;
  *(undefined1 *)(unaff_r7 + 4) = 1;
  unaff_r7[3] = &UNK_0c2aea09;
  uRam200a42e8 = timeHour12H();
  return;
}


