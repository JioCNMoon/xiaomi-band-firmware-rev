// FUN_0c231614 @ 0xc231614  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c231614(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined *puStack_1c;
  undefined1 uStack_18;
  
  if (unaff_r6 != 0) {
    if (param_2 == 0) {
      FUN_0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,_FUN_0c231650);
    }
    else {
      FUN_0c2315e4(param_2);
    }
    return;
  }
  FUN_0c06b0e8(6,0x2c6a290c,0x2c6a2d1d,0x2c6a49ea);
  FUN_0c1bbaba(param_2,0x10);
  render_categories_list_item(param_2,0);
  FUN_0c1c2f3a(param_2,0xff12bf7c,0);
  uVar1 = FUN_0c1deba0(param_2);
  ingore_call_or_msg(uVar1,_FUN_0c23171c);
  FUN_0c1def2c(uVar1,0x80);
  FUN_0c1bafe2(uVar1,7,2,0);
  uVar1 = FUN_0c1debbc(param_2);
  FUN_0c2eee14(uVar1,0x200c90a0,0xff,0);
  FUN_0c1bafe2(uVar1,7,0x38,0);
  FUN_0c2315e4(param_2);
  if (uRam200a42e8._4_4_ != 0 || uRam200a42e8._4_4_ < (5 < (uint)uRam200a42e8)) {
    dateYearDigit2();
  }
  func_0x0c4349c0(auStack_20,0,0x10);
  uStack_28 = 1;
  uStack_24 = 0;
  uStack_18 = 1;
  puStack_1c = &UNK_0c2aea09;
  uRam200a42e8 = timeHour12H(&uStack_28);
  return;
}


