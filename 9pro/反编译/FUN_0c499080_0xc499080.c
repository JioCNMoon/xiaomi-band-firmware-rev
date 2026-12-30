// FUN_0c499080 @ 0xc499080  (thumb)

void FUN_0c499080(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0c069d9c(uVar1);
    FUN_0c070790(uVar1);
    FUN_0c49d6e8(param_1 + 8);
    FUN_0c070790(*(undefined4 *)(param_1 + 4));
    FUN_0c07066c(uRam200b0d44,param_1);
    return;
  }
  return;
}


