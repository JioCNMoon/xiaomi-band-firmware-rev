// FUN_0c4f1da8 @ 0xc4f1da8  (FUN_0c3a2658)

void FUN_0c4f1da8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c4bfa2c(4,1,param_3,param_4,param_4);
  iVar1 = func_0x0c4a5fac();
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 8;
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0xc), iVar1 == 0)) ||
     (-1 < (int)((uint)*(byte *)(iVar1 + 0x1b4) << 0x1f))) {
    func_0x0c9d9860(0xfffff);
  }
  else if (*(int *)(iVar1 + 0x1b0) != 0) {
    func_0x0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
    func_0x0c4c8de8(*(undefined4 *)(iVar1 + 0x1b0));
    func_0x0c4bbdac();
    return;
  }
  func_0x0c4bbdac();
  return;
}


