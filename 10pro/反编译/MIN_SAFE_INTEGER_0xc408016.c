// MIN_SAFE_INTEGER @ 0xc408016  (thumb)

void MIN_SAFE_INTEGER(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 in_r12;
  
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined4 *)(param_1 + 0x40) = param_4;
  *(undefined4 *)(param_1 + 0x50) = param_4;
  *(undefined4 *)(param_1 + 0x54) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  *(undefined2 *)(param_1 + 0x61) = in_r12;
  *(char *)(param_1 + 99) = (char)param_4;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  func_0x0c4c91b0(param_1,4);
  return;
}


