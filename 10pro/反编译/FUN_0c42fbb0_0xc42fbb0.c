// FUN_0c42fbb0 @ 0xc42fbb0  (thumb)

void FUN_0c42fbb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 500) != 0) {
    FUN_0c98151c();
    *(undefined4 *)(param_1 + 500) = 0;
  }
  uVar1 = FUN_0c981450(param_2,param_3,param_4,param_5);
  *(undefined4 *)(param_1 + 500) = uVar1;
  return;
}


