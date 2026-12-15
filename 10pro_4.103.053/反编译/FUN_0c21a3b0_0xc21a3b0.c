// FUN_0c21a3b0 @ 0xc21a3b0  (thumb)

uint FUN_0c21a3b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 != -1) {
    return 0;
  }
  uVar1 = (uint)*(ushort *)(param_3 + 6);
  if (uVar1 != 0xd) {
    if (uVar1 != 0x29) {
      uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar1 * 0x18 + 0x10);
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      return uVar1;
    }
    return (uint)*(byte *)(*(int *)(param_3 + 0x20) + 0x10);
  }
  return 1;
}


