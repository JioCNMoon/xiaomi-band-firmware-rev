/* plus @ 0xc7a5744 */

int plus(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  param_4 = param_4 + 4;
  *(int *)(param_1 + 0x3c) = param_4;
  *(int *)(param_1 + 0x40) = param_4;
  *(int *)(param_1 + 0x48) = param_4;
  *(int *)(param_1 + 0x4c) = param_4;
  *(int *)(param_1 + 0x50) = param_4;
  *(int *)(param_1 + 0x54) = param_4;
  *(int *)(param_1 + 0x58) = param_4;
  *(int *)(param_1 + 0x5c) = param_4;
  *(int *)(param_1 + 0x60) = param_4;
  *(int *)(param_1 + 100) = param_4;
  *(int *)(param_1 + 0x68) = param_4;
  *(int *)(param_1 + 0x6c) = param_4;
  uVar1 = func_0x0c129d50();
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  func_0x0c7af194(param_1 + 0x74);
  func_0x0c21cd20(param_1 + 0x20);
  *(int *)(param_1 + 0x18) = param_1 + 0x18;
  *(int *)(param_1 + 0x1c) = param_1 + 0x18;
  return param_1;
}

