// FUN_0c3cd058 @ 0xc3cd058  (thumb)

void FUN_0c3cd058(int param_1)

{
  if ((bRam2010a151 & bRam2010a157) != 0xff) {
    return;
  }
  if ((cRam2010a1e4 == '\0' && (cRam2010a15b == '\0' && cRam2010a15c == '\0')) &&
     (FUN_0c130d20(4,0x2cb7d940,0x2cb7ce68), *(char *)(param_1 + 0xaa) != '\0')) {
    demostrate(param_1,0x2cd46484,0,0);
    if (*(char *)(param_1 + 200) == '\x02') {
      *(undefined1 *)(param_1 + 200) = 0;
      *(undefined2 *)(param_1 + 0xca) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xaa) = 0;
    return;
  }
  return;
}


