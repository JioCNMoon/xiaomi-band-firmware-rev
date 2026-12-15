// FUN_0c7a4488 @ 0xc7a4488  (thumb)

void FUN_0c7a4488(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x374) = param_4;
  if (*(int *)(param_1 + 0x194) == 0) {
    uVar1 = FUN_0c8f7330(0xf0006,0xc7a3fe9,param_1 + 0x178);
    *(undefined4 *)(param_1 + 0x194) = uVar1;
  }
  (*(code *)0x1c0655f5)(param_1 + 0x2f0,param_2,param_3,param_4);
  return;
}


