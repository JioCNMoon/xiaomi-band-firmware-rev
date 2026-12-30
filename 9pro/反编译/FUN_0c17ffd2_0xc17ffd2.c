// FUN_0c17ffd2 @ 0xc17ffd2  (thumb)

undefined4 FUN_0c17ffd2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x38) < 0) {
    uVar1 = FUN_0c17ff1c(param_1,param_1 + 0x3c,0,*(int *)(param_1 + 0x38),param_4);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x38);
}


