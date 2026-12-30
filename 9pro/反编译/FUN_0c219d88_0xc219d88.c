// FUN_0c219d88 @ 0xc219d88  (thumb)

void FUN_0c219d88(int param_1,undefined4 param_2)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) || (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_0c06b0e8(3,0x2c69a862,0x2c6ea7f5,0x2c69c163);
  }
  else {
    FUN_0c06b0e8(6,0x2c69a87d,0x2c6ea7f5,0x2c69c163);
    if ((**(char **)(param_1 + 0x18) == '\x01') &&
       ((int)((uint)(byte)(*(char **)(param_1 + 0x18))[4] << 0x1e) < 0)) {
      FUN_0c219cf0();
      FUN_0c2193d4(param_2);
    }
  }
  return;
}


