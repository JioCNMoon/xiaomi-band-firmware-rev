// enableRefresh @ 0xc3daac4  (FUN_0c3a2658)

void enableRefresh(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c130d20(6,0x2cb7e010,0x2cb7f0b0,*(int *)(param_1 + 0x20),param_4);
    func_0x0c4c7ad0(*(undefined4 *)(param_1 + 0x20));
    func_0x0c360e4c(param_1,0x2ccf2e2c,0x19,0);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}


