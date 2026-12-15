// FUN_0c87f7d4 @ 0xc87f7d4  (thumb)

void FUN_0c87f7d4(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_28 [16];
  
  func_0x0c5974f0();
  FUN_0c87f698(param_1,auStack_28);
  func_0x0c597650(param_1,auStack_28);
  *(undefined2 *)(param_1 + 0xa8) = param_2;
  *(undefined2 *)(param_1 + 0x9c) = param_3;
  *(undefined4 *)(param_1 + 0xa0) = param_4;
  *(undefined4 *)(param_1 + 0xa4) = param_5;
  if (((*(int *)(param_1 + 0x7c) == 0) || (*(int *)(param_1 + 0x38) == 0)) ||
     (*(int *)(param_1 + 0x34) == 0)) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    func_0x0c595e00(param_1 + 0x84,0,0x10);
  }
  else {
    FUN_0c87f504(param_1);
  }
  uVar1 = func_0x0c5972f0(param_1);
  func_0x0c596960(uVar1,0);
  func_0x0c597010(param_1);
  func_0x0c596960(uVar1,1);
  FUN_0c87f698(param_1,auStack_28);
  func_0x0c597650(param_1,auStack_28);
  return;
}


