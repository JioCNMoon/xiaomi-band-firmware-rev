//  @ 0xc301d2c  (thumb)

int FUN_0c301d2c(int param_1)

{
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  if (param_1 < 0) {
    func_0x0c070790();
    func_0x0c06b0e8(3,0x2c6f12c3,0x2c6f1e65,param_1);
  }
  else {
    *(undefined4 *)(unaff_r6 + 0x14) = unaff_r5;
    *(int *)(unaff_r9 + 0x20) = *(int *)(unaff_r9 + 0x20) + 1;
  }
  func_0x0c069ed4();
  return param_1;
}


