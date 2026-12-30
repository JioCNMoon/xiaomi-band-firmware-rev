// FUN_0c07500a @ 0xc07500a  (thumb)

uint FUN_0c07500a(int param_1)

{
  if (*(uint *)(param_1 + 0x2c) < *(uint *)(param_1 + 0x18)) {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x18);
  }
  if (*(int *)(param_1 + 0x30) << 0x1c < 0) {
    if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x2c)) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x2c);
    }
    if (*(byte **)(param_1 + 0xc) < *(byte **)(param_1 + 0x10)) {
      return (uint)**(byte **)(param_1 + 0xc);
    }
  }
  return 0xffffffff;
}


