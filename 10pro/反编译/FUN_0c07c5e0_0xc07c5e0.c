// FUN_0c07c5e0 @ 0xc07c5e0  (thumb)

uint FUN_0c07c5e0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar1 = (uint)*(ushort *)(uVar1 + 0x30);
  }
  return uVar1;
}


