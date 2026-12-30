// FUN_0c3dc714 @ 0xc3dc714  (thumb)

void FUN_0c3dc714(undefined4 *param_1)

{
  if ((puRam200a2ffc != (undefined4 *)0x0) && (param_1 == puRam200a2ffc)) {
    if (param_1[8] == 0) {
      FUN_0c3dc66c();
    }
    else {
      FUN_0c3dc6a4(param_1[8],((uint)*(byte *)((int)param_1 + 0x25) << 0x19) >> 0x1f,
                   *(byte *)((int)param_1 + 0x26) & 1);
    }
  }
  FUN_0c06b0e8(6,0x2c7550ae,0x2c6d53ef,0x2c75880f,*param_1);
  return;
}


