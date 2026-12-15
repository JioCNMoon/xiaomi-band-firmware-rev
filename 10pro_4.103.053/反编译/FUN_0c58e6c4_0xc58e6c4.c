// FUN_0c58e6c4 @ 0xc58e6c4  (thumb)

void FUN_0c58e6c4(int param_1,int param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = *(undefined4 *)(param_2 + 8);
  uStack_14 = *(undefined4 *)(param_2 + 0xc);
  FUN_0c556cc4(param_1 + 0x70,&uStack_18,8);
  *(int *)(param_1 + 0x690) = *(int *)(param_1 + 0x690) + 1;
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  return;
}


