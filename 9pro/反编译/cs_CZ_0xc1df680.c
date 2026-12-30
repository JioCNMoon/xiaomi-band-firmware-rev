// cs_CZ @ 0xc1df680  (thumb)

void cs_CZ(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0)) {
    if ((int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f) < 0) {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
      FUN_0c1d86bc();
    }
  }
  return;
}


