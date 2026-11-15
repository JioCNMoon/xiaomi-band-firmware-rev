//  @ 0xc231768  (thumb)

void FUN_0c231768(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined *puStack_1c;
  
  uRam200cba6c = 0;
  if (iRam200cbb00 == 0) {
    uVar1 = 4;
    uVar2 = 0x2c6a297c;
  }
  else {
    if (uRam200a42ec != 0 || uRam200a42ec < (5 < uRam200a42e8)) {
      func_0x0c3b5b28();
      uRam200a42e8 = 5;
      uRam200a42ec = 0;
    }
    if (bRam200a40a0 == 1) {
      func_0x0c06b0e8(6,0x2c6a29a6,0x2c6a2d1d,0x2c6a4607);
      pcVar3 = *(code **)((uint)bRam200a40a0 * 0xc + 0x2c6a4ce4);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(0);
      }
      func_0x0c3e39a8(0x230000);
      bRam200a40a0 = 0;
      return;
    }
    if (uRam200a40a8._4_4_ == 0 && (5 < (uint)uRam200a40a8) <= uRam200a40a8._4_4_) {
      func_0x0c4349c0(auStack_20,0,0x10,uRam200a40a8._4_4_ - (5 >= (uint)uRam200a40a8));
      uStack_28 = 1;
      uStack_24 = 0;
      puStack_1c = &UNK_0c2b585d;
      uRam200a40a8 = func_0x0c3b59ec(&uStack_28);
      return;
    }
    uVar1 = 6;
    uVar2 = 0x2c6a29d2;
  }
  func_0x0c06b0e8(uVar1,uVar2,0x2c6a2d1d,0x2c6a4607);
  return;
}


