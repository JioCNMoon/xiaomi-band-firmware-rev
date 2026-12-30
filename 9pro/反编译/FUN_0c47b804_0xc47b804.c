// FUN_0c47b804 @ 0xc47b804  (thumb)

void FUN_0c47b804(int param_1)

{
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c79eb0d,0x2c6a1a1e);
  }
  else {
    ingore_call_or_msg();
    if (*(short *)(param_1 + 0x2c) != 0) {
      FUN_0c1def2c(param_1,0x3000 / (int)*(short *)(param_1 + 0x2c) & 0xffff);
    }
  }
  return;
}


