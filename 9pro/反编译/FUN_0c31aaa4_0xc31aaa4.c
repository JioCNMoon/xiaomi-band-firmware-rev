// FUN_0c31aaa4 @ 0xc31aaa4  (thumb)

void FUN_0c31aaa4(int param_1,undefined4 param_2,code *param_3)

{
  if (param_1 == 0) {
    (*param_3)(param_2,0xda,0);
  }
  else {
    FUN_0c31a6b4(4,param_1,0,&UNK_0c397793,param_2,param_3);
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c070790();
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0c070790();
    }
    FUN_0c070790(param_1);
  }
  return;
}


