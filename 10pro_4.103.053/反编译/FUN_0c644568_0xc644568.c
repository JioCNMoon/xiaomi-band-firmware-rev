// FUN_0c644568 @ 0xc644568  (thumb)

void FUN_0c644568(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0x52) {
    if (*(int *)(param_1 + 0x7e4) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0x7e4) = 0;
    }
    uVar1 = FUN_0c8f7330(0x61,0xc6439fd,param_1,param_1,param_4);
    *(undefined4 *)(param_1 + 0x7e4) = uVar1;
    return;
  }
  return;
}


