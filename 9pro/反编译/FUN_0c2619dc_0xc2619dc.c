//  @ 0xc2619dc  (thumb)

void FUN_0c2619dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c06b0e8(6,0x2c6b52ae,0x2c6bf31a,0x2c6b6cb4,param_4);
  uRam200cd81e = 0;
  if (iRam200cd804 != 0) {
    func_0x0c3b5ca0();
    iRam200cd804 = 0;
  }
  uRam200cd870 = 0;
  uRam200cd7fc = 0;
  if (iRam200cd874 != 0) {
    func_0x0c3b5ca0();
    iRam200cd874 = 0;
  }
  if (iRam200cd86c != 0) {
    func_0x0c3b5ca0();
    iRam200cd86c = 0;
  }
  uRam200cd854 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c2611a0(*(undefined4 *)(*(int *)(param_1 + 0x38) + 4));
    func_0x0c070790(*(undefined4 *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  func_0x0c06b0e8(6,0x2c6b52c6,0x2c6bf31a,0x2c6b6cb4);
  return;
}


