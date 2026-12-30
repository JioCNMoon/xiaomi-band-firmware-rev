// FUN_0c0f8048 @ 0xc0f8048  (thumb)

void FUN_0c0f8048(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(byte *)(*(int *)(param_1 + 0xc) + -8) & 0xf) == 4) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0x10;
  }
  else {
    iVar1 = 0x2c64a78b;
  }
  FUN_0c0f8032(param_1,0x2c64a7a8,1);
  FUN_0c0f8032(param_1,param_2,1);
  FUN_0c0f8032(param_1,0x2c6a6ff7,1);
  FUN_0c0f8032(param_1,iVar1,1);
  FUN_0c0f8032(param_1,0x2c6dfa30,0);
  return;
}


