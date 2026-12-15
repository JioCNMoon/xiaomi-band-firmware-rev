// FUN_0c88a05c @ 0xc88a05c  (thumb)

void FUN_0c88a05c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_3[1];
  *(undefined4 *)(param_1 + 0xf8) = *param_3;
  *(undefined4 *)(param_1 + 0xfc) = uVar1;
  *(undefined4 *)(param_1 + 0xf4) = param_2;
  return;
}


