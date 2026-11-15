// FUN_0c0b77b8 @ 0xc0b77b8  (FUN_0c3a2658)

void FUN_0c0b77b8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_4 == param_3) {
    param_4 = param_4 + 1;
  }
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 0x8c) = param_3;
    *(int *)(param_1 + 0x94) = param_4;
    break;
  case 1:
    *(int *)(param_1 + 0x90) = param_3;
    *(int *)(param_1 + 0x98) = param_4;
    break;
  case 2:
    *(int *)(param_1 + 0x9c) = param_3;
    *(int *)(param_1 + 0xa4) = param_4;
    break;
  default:
    func_0x0c0a9fa0(2,0x2cb39dc8,0x9b,0x2cce6108,0x2cb39e04,param_2);
    return;
  case 4:
    *(int *)(param_1 + 0xa0) = param_3;
    *(int *)(param_1 + 0xa8) = param_4;
  }
  func_0x0c078744();
  return;
}


