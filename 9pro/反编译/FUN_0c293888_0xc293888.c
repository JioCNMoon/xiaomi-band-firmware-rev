//  @ 0xc293888  (thumb)

void FUN_0c293888(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6d85bb;
    uVar1 = 0x2c6c98a2;
  }
  else {
    if (*(int *)(unaff_r4 + 0x18) != 0x12) {
      return;
    }
    if (iRam200cec74 != 0) {
      func_0x0c06b0e8(6,0x2c697ddd,0x2c6c66a1,0x2c6c9800);
      if (*(int *)(iRam200cec74 + 8) == 0) {
        return;
      }
      uVar2 = *(undefined4 *)(*(int *)(iRam200cec74 + 8) + 0x24);
      uVar1 = func_0x0c0645e0(0x2c6c695b);
      func_0x0c1f01be(uVar2,uVar1);
      func_0x0c3c1ff2(*(undefined4 *)(iRam200cec74 + 8));
      return;
    }
    uVar2 = 0x2c6c6956;
    uVar1 = 0x2c6c9800;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,uVar1,uVar2);
  return;
}


