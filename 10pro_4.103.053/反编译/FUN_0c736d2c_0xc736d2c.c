// FUN_0c736d2c @ 0xc736d2c  (thumb)

void FUN_0c736d2c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  uVar1 = FUN_0c8f7330(0x2209,&UNK_0c736d95,0,param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  return;
}


