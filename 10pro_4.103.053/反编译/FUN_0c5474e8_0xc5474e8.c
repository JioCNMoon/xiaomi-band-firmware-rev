// FUN_0c5474e8 @ 0xc5474e8  (thumb)

void FUN_0c5474e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0ca843f8(param_1 + 0x770);
  FUN_0ca95448(param_1 + 0x778);
  FUN_0ca956d0(param_1 + 0x8d0);
  FUN_0ca798b0(param_1 + 0x9b0);
  if (*(int *)(param_1 + 0xaf0) != -1) {
    FUN_0ca8ef94(param_1 + 0xaf8);
    *(undefined4 *)(param_1 + 0xbd0) = 0;
    FUN_0ca87d4c(param_1 + 0xbd4,400,param_3,0,param_4,unaff_r4,unaff_r7,in_lr);
    *(int *)(param_1 + 0xaf0) = -1;
  }
  return;
}


