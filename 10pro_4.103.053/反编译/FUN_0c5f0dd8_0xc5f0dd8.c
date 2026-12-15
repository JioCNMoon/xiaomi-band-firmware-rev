// FUN_0c5f0dd8 @ 0xc5f0dd8  (thumb)

undefined4 FUN_0c5f0dd8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 0x9c) - 0x11;
  if (uVar2 < 0x10) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cdc3af4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


