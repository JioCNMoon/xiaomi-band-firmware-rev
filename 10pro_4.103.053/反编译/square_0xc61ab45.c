// square @ 0xc61ab45  (thumb)

void square(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c8d9db4(*(int *)(param_1 + 0x20),2,param_3,param_4,param_4);
    func_0x0c8d9c34(*(undefined4 *)(param_1 + 0x20));
    func_0x0c8d961c(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}


