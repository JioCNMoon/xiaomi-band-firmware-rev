// FUN_0c3f8fb8 @ 0xc3f8fb8  (thumb)

int FUN_0c3f8fb8(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cdaad48;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 0x3c) = 0x2cdaad5c;
  *(undefined4 *)(iVar1 + 8) = 0x2cda430c;
  if ((int)((uint)*(byte *)(iVar1 + 0x28) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(iVar1 + 0x30),*(uint *)(iVar1 + 0x28) & 0xfffffffe);
  }
  FUN_0c9b240c(iVar1 + 8);
  FUN_0c9b2558(iVar1,0x2cdaad30);
  FUN_0c9b2284(iVar1 + 0x3c);
  return iVar1;
}


