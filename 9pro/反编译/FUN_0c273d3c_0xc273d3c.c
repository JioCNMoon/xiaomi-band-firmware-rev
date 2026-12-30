// FUN_0c273d3c @ 0xc273d3c  (thumb)

void FUN_0c273d3c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c06b0e8(6,0x2c6ba247,0x2c6ba217,0x2c6bcb43,iVar1);
  if (iVar1 != 0xffff) {
    FUN_0c2712c8(4,iVar1);
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 4;
  }
  return;
}


