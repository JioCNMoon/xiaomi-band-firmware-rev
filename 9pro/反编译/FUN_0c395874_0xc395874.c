// FUN_0c395874 @ 0xc395874  (thumb)

void FUN_0c395874(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 8);
  if (uVar1 != 0) {
    uVar1 = ((uint)*(byte *)(uVar1 + 0x18) << 0x1c) >> 0x1e;
  }
  *param_2 = *(undefined4 *)(uVar1 * 4 + 0x2c7461f4);
  return;
}


