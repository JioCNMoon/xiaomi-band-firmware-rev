// FUN_0c4f1d4c @ 0xc4f1d4c  (thumb)

void FUN_0c4f1d4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c4a5fac();
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 8;
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0xc), iVar1 == 0)) ||
     (-1 < (int)((uint)*(byte *)(iVar1 + 0x1b4) << 0x1f))) {
    FUN_0c9d9860(0xfffff);
  }
  else if (*(int *)(iVar1 + 0x1b0) != 0) {
    FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638,param_4);
    func_0x0c4c8de8(*(undefined4 *)(iVar1 + 0x1b0));
    FUN_0c4bbdac();
    return;
  }
  FUN_0c4bbdac();
  return;
}


