// FUN_0c1244dc @ 0xc1244dc  (thumb)

void FUN_0c1244dc(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 1) {
    uVar1 = 1;
  }
  else if (param_2 == 2) {
    uVar1 = ((*(uint *)(*(int *)(param_1 + 0x230) + 0x4c) ^ 0x200) << 0x16) >> 0x1f;
  }
  else {
    uVar1 = 0;
  }
  if (((param_2 != 2) || (-1 < *(int *)(*(int *)(param_1 + 0x230) + 0x4c) << 0x16)) &&
     (((uint)*(byte *)(param_1 + 0x208) << 0x19) >> 0x1f != uVar1)) {
    *(byte *)(param_1 + 0x208) = *(byte *)(param_1 + 0x208) & 0xbf | (byte)(uVar1 << 6);
  }
  return;
}


