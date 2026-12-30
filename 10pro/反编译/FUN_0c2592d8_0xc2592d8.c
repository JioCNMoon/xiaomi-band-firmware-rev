// FUN_0c2592d8 @ 0xc2592d8  (thumb)

void FUN_0c2592d8(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     ((iVar1 = *(int *)(param_1 + 0x7c), iVar1 != 0 ||
      (iVar1 = *(int *)(param_1 + 0x78), iVar1 != 0)))) {
    *(byte *)(iVar1 + 0x10d) = *(byte *)(iVar1 + 0x10d) & 0xfb | (byte)((param_2 & 1) << 2);
  }
  return;
}


