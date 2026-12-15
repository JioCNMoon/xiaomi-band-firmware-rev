// FUN_0c63db14 @ 0xc63db14  (thumb)

uint FUN_0c63db14(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0c63dc6c();
  if (uVar1 != 0) {
    if (param_1 == 0) {
      return (uint)*(byte *)(*(int *)(uVar1 + 0xa48) + 0x20);
    }
    uVar1 = *(uint *)(uVar1 + 0xa10);
    if (uVar1 != 0) {
      uVar1 = (uint)*(byte *)(uVar1 + 0x20);
    }
  }
  return uVar1;
}


