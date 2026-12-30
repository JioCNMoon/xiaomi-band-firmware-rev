// FUN_0c198384 @ 0xc198384  (thumb)

void FUN_0c198384(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 0x14c) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  FUN_0c187a24(param_1,*(undefined4 *)(param_1 + 0x10),param_3,param_4,param_4);
  return;
}


