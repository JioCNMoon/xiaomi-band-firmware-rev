// FUN_0c9913b0 @ 0xc9913b0  (thumb)

void FUN_0c9913b0(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_28 [16];
  
  func_0x0ca00dc0();
  FUN_0c991274(param_1,auStack_28);
  func_0x0ca00978(param_1,auStack_28);
  *(undefined2 *)(param_1 + 0xa8) = param_2;
  *(undefined2 *)(param_1 + 0x9c) = param_3;
  *(undefined4 *)(param_1 + 0xa0) = param_4;
  *(undefined4 *)(param_1 + 0xa4) = param_5;
  if (((*(int *)(param_1 + 0x7c) == 0) || (*(int *)(param_1 + 0x38) == 0)) ||
     (*(int *)(param_1 + 0x34) == 0)) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    func_0x0ca00c40(param_1 + 0x84,0,0x10);
  }
  else {
    FUN_0c9910e0(param_1);
  }
  uVar1 = func_0x0ca00308(param_1);
  func_0x0ca00c78(uVar1,0);
  func_0x0ca01310(param_1);
  func_0x0ca00c78(uVar1,1);
  FUN_0c991274(param_1,auStack_28);
  func_0x0ca00978(param_1,auStack_28);
  return;
}


