// FUN_0c556ae4 @ 0xc556ae4  (thumb)

undefined4 FUN_0c556ae4(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (-1 < *(int *)(param_1 + 4)) {
    FUN_0c5567c4();
  }
  uVar1 = FUN_0ca284b8(param_2,param_3 | 0x400,param_4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_0c55665c(param_1);
  return *(undefined4 *)(param_1 + 4);
}


