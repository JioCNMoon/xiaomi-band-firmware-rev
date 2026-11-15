//  @ 0xc269394  (thumb)

void FUN_0c269394(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = param_2;
  func_0x0c4349c0(unaff_r7 + 0xc);
  func_0x0c068350(unaff_r7 + 8,0x40,0x2c69c717);
  to_attr_key();
  FUN_0c2692c0();
  uVar2 = *(uint *)(unaff_r6 + 0xc);
  uVar3 = uVar2;
  if (4 < uVar2) {
    uVar3 = 5;
  }
  if (uVar2 == 0) {
    uVar1 = 0x2c65575d;
  }
  else {
    uVar1 = func_0x0c0645e0(*(undefined4 *)((uVar3 - 1) * 4 + 0x2c6b97f4));
  }
  if (unaff_r5 != 10) {
    if (unaff_r5 == 0xc) {
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      func_0x0c066740(unaff_r7 + 8,0x40);
      uVar1 = func_0x0c0645e0(0x2c6b7391);
      func_0x0c068350(unaff_r7 + 8,0x40,uVar1,*(undefined4 *)(unaff_r7 + 4));
    }
    else {
      func_0x0c0645e0(0x2c6b73a4);
    }
  }
  FUN_0c269312();
  return;
}


