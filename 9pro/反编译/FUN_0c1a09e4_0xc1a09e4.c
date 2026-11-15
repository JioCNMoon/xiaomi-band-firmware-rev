//  @ 0xc1a09e4  (thumb)

void FUN_0c1a09e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c06b0e8(6,0x2c676892,0x2c676842,param_4,param_4);
  func_0x0c09996e(*(int *)(param_1 + 0x14) + 0x18);
  func_0x0c09996e(*(int *)(param_1 + 0x24) + 0x18);
  if (iRam200a1ab4 == 1) {
    func_0x0c187a24(param_1,*(undefined4 *)(param_1 + 0x18));
  }
  else {
    func_0x0c06b0e8(6,0x2c67689e,0x2c676842,iRam200a1ab4,param_4);
    func_0x0c1879ac(param_1,0x2c676420,0);
    widget_enable(param_1);
    *(undefined1 *)(param_1 + 0x2b) = 0;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    FUN_0c1a0900(param_1,*(undefined1 *)(param_1 + 0x29));
  }
  return;
}


