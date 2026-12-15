// FUN_0c210e74 @ 0xc210e74  (thumb)

uint FUN_0c210e74(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_3 + 6);
  if (uVar1 == 0xd) {
    return 1;
  }
  if (uVar1 == 0x29) {
    return (uint)*(byte *)(*(int *)(param_3 + 0x20) + 0x10);
  }
  uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar1 * 0x18 + 0x10);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


