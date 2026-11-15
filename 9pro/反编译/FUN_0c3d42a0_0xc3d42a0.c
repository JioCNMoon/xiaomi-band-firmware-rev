//  @ 0xc3d42a0  (thumb)

void FUN_0c3d42a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c75213b,0x2c69dc67,0x2c7543c9,param_4);
  }
  else {
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c09996e();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      func_0x0c3b5ca0();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c3e6f20();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    func_0x0c3d1b76(param_1);
  }
  return;
}


