//  @ 0xc3dac40  (thumb)

void FUN_0c3dac40(int param_1,uint param_2)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r9;
  
  param_2 = param_2 & 4;
  if (param_2 != 0) {
    param_2 = param_1 - 1;
  }
  if (*(uint *)(unaff_r4 + 100) != param_2) {
    *(uint *)(unaff_r4 + 100) = param_2;
    FUN_0c3d5384();
    func_0x0c1b90c2();
    func_0x0c1b90fe();
    if (*(short *)(unaff_r5 + 0x16) != 0) {
      func_0x0c1e067c();
      func_0x0c1dee00();
    }
    func_0x0c1c1c88(unaff_r4 + 0x3c);
  }
  *(undefined4 *)(unaff_r9 + 0x24) = unaff_r6;
  return;
}


