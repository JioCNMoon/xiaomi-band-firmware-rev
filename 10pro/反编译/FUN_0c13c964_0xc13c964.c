// FUN_0c13c964 @ 0xc13c964  (thumb)

void FUN_0c13c964(int param_1)

{
  if ((param_1 != 0) && ((int)(*(uint *)(param_1 + 0x14) << 0x1d) < 0)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffb;
    FUN_0c139364(param_1,0x1000);
    return;
  }
  return;
}


