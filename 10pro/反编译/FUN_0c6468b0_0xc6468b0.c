// FUN_0c6468b0 @ 0xc6468b0  (thumb)

void FUN_0c6468b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0c130d20(6,0x2cc12b10,0x2cb9da58,0x2cd4a1f0,param_4);
    FUN_0c64acc0(0);
    return;
  }
  if (cRam201264a4 == '\x01') {
    if (cRam201264a5 != '\x01') {
      FUN_0c130d20(6,0x2cc12c70,0x2cb9da58,0x2cd4a1f0,param_4);
      FUN_0c64acc0(1);
      return;
    }
  }
  else {
    FUN_0c130d20(6,0x2cc12c40,0x2cb9da58,0x2cd4a1f0,param_4);
    FUN_0c64acc0(2);
  }
  return;
}


