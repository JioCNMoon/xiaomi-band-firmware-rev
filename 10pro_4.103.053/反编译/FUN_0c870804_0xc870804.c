// FUN_0c870804 @ 0xc870804  (thumb)

void FUN_0c870804(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    func_0x0c5964a8(param_1,0xc870361,param_3,param_4,param_4);
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 8) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_2 + 8) = 0;
    }
    if (*(int *)(param_2 + 4) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_2 + 4) = 0;
    }
  }
  return;
}


