// FUN_0c1102be @ 0xc1102be  (thumb)

undefined1 FUN_0c1102be(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r7;
  undefined2 *unaff_r9;
  
  func_0x0c4349f0(param_1 + 0xc);
  FUN_0c1166b8();
  iVar2 = FUN_0c110210(uRam200bb7e8);
  if (iVar2 == 0) {
    **(undefined2 **)(unaff_r7 + 0x20) = uRam200bcd4a;
    uVar1 = uRam200bbc30;
  }
  else {
    FUN_0c06b0e8(3,0x2c64d398);
    *unaff_r9 = 0xff;
    uVar1 = 3;
  }
  return uVar1;
}


