//  @ 0xc221b50  (thumb)

void FUN_0c221b50(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r9;
  
  func_0x0c1c1158(param_1,&UNK_0c29ebad,7);
  func_0x0c3bdaba();
  func_0x0c2f3b20(0x200ba28c);
  func_0x0c3bdb54();
  func_0x0c0645e0(0x2c69c54e);
  func_0x0c3bdb78();
  func_0x0c1bba44();
  func_0x0c1bbaba();
  func_0x0c1baf58();
  func_0x0c1bc8b8();
  uVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar1,0x2c69c8c7);
  func_0x0c1bba44(uVar1,0x20000);
  func_0x0c1bafe2(uVar1,2);
  *(int *)(unaff_r4 + 0x48) = unaff_r5;
  if (unaff_r5 != 0) {
    func_0x0c1c1158();
    func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x48),0x2000);
    if ((*(uint *)(unaff_r4 + 0x880) & 0xffff0000) == 0) {
      func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x48),1);
    }
    else {
      func_0x0c1bba44();
    }
  }
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  *(undefined **)(unaff_r4 + 0x50) = &UNK_0c29ebcf;
  if (unaff_r9 != *(int *)(unaff_r4 + 0x880)) {
    *(int *)(unaff_r4 + 0x880) = unaff_r9;
    FUN_0c21eefc();
  }
  FUN_0c21f4d8();
  return;
}


