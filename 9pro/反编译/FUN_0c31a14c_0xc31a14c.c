// FUN_0c31a14c @ 0xc31a14c  (thumb)

void FUN_0c31a14c(int param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c070790(param_3);
  }
  else {
    iVar1 = FUN_0c317c38(param_3 + 8);
    *(undefined2 *)(iVar1 + 0x1c) = *param_3;
    *(undefined4 *)(param_3 + 0x1a) = 0x102a0;
    param_3[0x1c] = 0;
    param_3[0x10] = 0;
    param_3[2] = 0;
    FUN_0c31a124(param_3);
  }
  return;
}


