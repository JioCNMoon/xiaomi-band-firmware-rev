// FUN_0c6105d4 @ 0xc6105d4  (thumb)

void FUN_0c6105d4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c5f7a38();
  FUN_0c5f7aa4(param_1,0);
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc49d08,0x2cdc6320);
  if (*(int *)(param_3 + 0x18) != 0) {
    FUN_0ca4ef40(6,0,0x2cc49344,0x2cc49d08,0x2cdc6320);
    func_0x0c5964a8(param_1,*(undefined4 *)(param_3 + 0x18));
    func_0x0c595e50(param_1,*(undefined4 *)(param_3 + 0x18),7,param_2);
  }
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc49358,0x2cc49d08,0x2cdc6320);
    if (*(int *)(param_3 + 0x10) == 1) {
      func_0x0c5964a8(iVar1,&UNK_0c6106a1);
      func_0x0c595e50(iVar1,&UNK_0c6106a1,0x21,param_2);
      func_0x0c5964d0(*(undefined4 *)(param_1 + 0x54),0xd9d9d9,0);
    }
    (*(code *)0x1c029345)(iVar1,4);
    return;
  }
  return;
}


