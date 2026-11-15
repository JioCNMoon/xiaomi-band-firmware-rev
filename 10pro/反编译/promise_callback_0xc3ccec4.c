// promise_callback @ 0xc3ccec4  (FUN_0c3a2658)

void promise_callback(int param_1)

{
  if (((bRam2010a151 & bRam2010a157) == 0xff) &&
     (cRam2010a1e4 == '\0' && (cRam2010a15b == '\0' && cRam2010a15c == '\0'))) {
    func_0x0c130d20(4,0x2cb7d2d8,0x2cb7ce68);
  }
  else if (*(char *)(param_1 + 0xaa) == '\0') {
    func_0x0c360e14(param_1,0x2cd46484,0,0,0);
    if (*(char *)(param_1 + 200) == '\x01') {
      *(undefined2 *)(param_1 + 0xca) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      *(undefined1 *)(param_1 + 200) = 2;
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xaa) = 1;
    return;
  }
  return;
}


