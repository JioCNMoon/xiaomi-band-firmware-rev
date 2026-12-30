// FUN_0c40a0e4 @ 0xc40a0e4  (thumb)

void FUN_0c40a0e4(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = func_0x0c4c8d58(param_1,0);
    *(undefined4 *)(param_1 + 0x44) = uVar1;
    func_0x0c4c7fa0(uVar1,param_2);
    if (param_3 != 0) {
      func_0x0c4c85c8(*(undefined4 *)(param_1 + 0x44),param_4,0);
      func_0x0c4c7d08(*(undefined4 *)(param_1 + 0x44),param_5,0);
      return;
    }
  }
  return;
}


