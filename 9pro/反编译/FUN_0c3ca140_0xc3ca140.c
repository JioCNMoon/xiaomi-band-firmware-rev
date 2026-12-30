// FUN_0c3ca140 @ 0xc3ca140  (thumb)

void FUN_0c3ca140(int param_1)

{
  if (param_1 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x19) < 0) {
      if (cRam200d6bda < 10) {
        *(int *)(cRam200d6bda * 4 + 0x200d6b68) = param_1;
        cRam200d6bda = cRam200d6bda + '\x01';
      }
      else {
        FUN_0c06b0e8(6,0x2c74edbf,0x2c74ea2c,0x2c750ab4,0x2c74edea);
      }
    }
    else {
      FUN_0c3c77a8();
    }
  }
  return;
}


