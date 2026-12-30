// FUN_0c09f4dc @ 0xc09f4dc  (thumb)

void FUN_0c09f4dc(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) && (iRam201031c8 = param_1, *(int *)(param_1 + 0x24) != 0)) {
    uVar1 = (uint)*(byte *)(param_1 + 0xe);
    if ((int)(uVar1 << 0x1e) < 0) {
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xec;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      uRam201031cc = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      uVar1 = (uint)*(byte *)(param_1 + 0xe);
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0;
    }
    if (((int)(uVar1 << 0x1d) < 0) && (*(int *)(*(int *)(param_1 + 0x24) + 700) == 0)) {
      FUN_0c09e920();
      return;
    }
  }
  return;
}


