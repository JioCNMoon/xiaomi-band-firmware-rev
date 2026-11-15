// pauseTracking @ 0xc245bdc  (thumb)

void pauseTracking(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if (param_3 - unaff_r6 != 0) {
    func_0x0c434b28();
  }
  *(int *)(unaff_r5 + 0x60) = unaff_r8 + (param_3 - unaff_r6);
  func_0x0c03cc28();
  func_0x0c3682d4();
  func_0x0c06b0e8(6,0x2c6aadbf,0x2c6a600e,0x2c6ab6e8);
  *(undefined2 *)(unaff_r4 + 0x36) = 0;
  if (*(int *)(unaff_r7 + 4) == 0) {
    if (*(int *)(unaff_r4 + 0x30) != 0) {
      func_0x0c06b0e8(3,0x2c6aadd6,0x2c6a600e,0x2c6abc16);
    }
    if (*(int *)(unaff_r4 + 0x28) != 0) {
      func_0x0c070790();
    }
    func_0x0c070790();
    func_0x0c06b0e8(6,0x2c6aae01,0x2c6a600e,0x2c6ab6e8);
    FUN_0c244898(unaff_r7 + 0x28,1);
  }
  return;
}


