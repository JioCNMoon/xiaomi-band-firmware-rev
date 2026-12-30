// FUN_0c916a0c @ 0xc916a0c  (thumb)

void FUN_0c916a0c(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c8611b0(*(undefined4 *)(param_1 + 0x284));
  if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar1 = iVar1 + 5;
  }
  *param_2 = iVar1;
  return;
}


