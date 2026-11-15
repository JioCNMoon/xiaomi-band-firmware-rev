// system_sensor_onCreate @ 0xc3baf94  (FUN_0c3a2658)

undefined4 system_sensor_onCreate(int param_1,int param_2)

{
  if (param_2 == 0x17) {
    func_0x0c130d20(6,0x2cb79b40,0x2cb7a74c);
    if (*(int *)(param_1 + 0x1c) != 0) {
      func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd46444,0);
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
      func_0x0c130d20(6,0x2cb7a758,0x2cb7a74c);
      return 0;
    }
  }
  else if (param_2 == 0x1d) {
    func_0x0c130d20(6,0x2cb7a768,0x2cb7a74c);
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    func_0x0c130d20(6,0x2cb7a78c,0x2cb7a74c,bRam2010a15a);
    if (bRam2010a15a != 0) {
      if ((*(char *)(param_1 + 8) != '\0') && (*(byte *)(param_1 + 0x10) < bRam2010a15a)) {
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
        *(undefined1 *)(param_1 + 8) = 0;
      }
      *(byte *)(param_1 + 0x10) = bRam2010a15a;
      return 0;
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
    if (*(char *)(param_1 + 8) != '\0') {
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    }
  }
  return 0;
}


