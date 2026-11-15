// deled_smartcard @ 0xc1b8e60  (thumb)

void deled_smartcard(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1e) < 0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfc;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf0;
    uRam200bf38c = 0;
  }
  return;
}


