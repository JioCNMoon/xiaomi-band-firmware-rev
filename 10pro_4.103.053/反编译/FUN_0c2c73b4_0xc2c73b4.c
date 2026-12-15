// FUN_0c2c73b4 @ 0xc2c73b4  (thumb)

bool FUN_0c2c73b4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xce0) << 0x1e)) {
    return true;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x65d) << 0x19) < 0) {
    return true;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (((*(int *)(param_1 + 0x848) != 0) &&
      (iVar1 = FUN_0c2be414(*(int *)(param_1 + 0x848),*(undefined4 *)(iVar2 + 0x50)), iVar1 != 0))
     && (*(int *)(param_1 + 0x84c) == *(int *)(iVar2 + 0x300))) {
    return *(int *)(*(int *)(iVar2 + 0x1c4) + 0x44) == *(int *)(param_1 + 0x850);
  }
  return false;
}


