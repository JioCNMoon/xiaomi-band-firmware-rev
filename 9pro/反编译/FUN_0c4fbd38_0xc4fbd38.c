//  @ 0xc4fbd38  (thumb)

void FUN_0c4fbd38(int param_1,int param_2)

{
  FUN_0c4fbb2e(param_2);
  FUN_0c4fbb2e(param_2 + 0x10);
  thunk_FUN_0c500304(param_2,param_1 + 0x40);
  thunk_FUN_0c500304(param_2 + 0x10,param_1 + 0x50);
  *(undefined2 *)(param_2 + 0x20) = 0;
  return;
}


