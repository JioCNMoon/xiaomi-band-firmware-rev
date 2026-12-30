// FUN_0c457368 @ 0xc457368  (thumb)

void FUN_0c457368(int param_1,int param_2)

{
  int iVar1;
  
  *(int *)(*(int *)(param_1 + 0x18) + 8) = param_2;
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 == 0) {
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  iVar1 = (param_2 << 8) / iVar1;
  *(int *)(param_1 + 0x50) = iVar1;
  *(int *)(param_1 + 0x54) = iVar1;
  return;
}


