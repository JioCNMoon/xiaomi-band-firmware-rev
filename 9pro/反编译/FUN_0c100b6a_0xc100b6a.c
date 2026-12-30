// FUN_0c100b6a @ 0xc100b6a  (thumb)

void FUN_0c100b6a(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_3 != 0) {
    uVar1 = FUN_0c100a80(param_1,param_3,0xffffffff,param_4,param_4);
    func_0x0c4349f0(uVar1,param_2,param_3);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
  }
  return;
}


