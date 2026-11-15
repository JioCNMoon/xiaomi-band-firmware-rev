//  @ 0xc3b2d3a  (thumb)

void FUN_0c3b2d3a(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0)) {
    if ((int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f) < 0) {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
  }
  return;
}


