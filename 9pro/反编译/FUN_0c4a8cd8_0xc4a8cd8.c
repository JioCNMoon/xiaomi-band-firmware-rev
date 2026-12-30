// FUN_0c4a8cd8 @ 0xc4a8cd8  (thumb)

undefined4 FUN_0c4a8cd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c434630(0x42,0x2c7aac82,0x2c7aaed9,param_1,param_4);
  *(undefined1 *)(param_1 * 0x1c + 0x200e9da5) = 1;
  if (param_1 == 1) {
    FUN_0c4a9d6a(uRam200e9dd5,uRam200e9dd0,1);
  }
  FUN_0c4aa8ac(0,param_1,*(byte *)(param_1 * 0x1c + 0x200e9db8) & 1);
  if (param_1 == 0) {
    if ((int)((uint)bRam200e9d9c << 0x1e) < 0) {
      return 0;
    }
    if (cRam200e9ddd != '\0') {
      return 0;
    }
  }
  else if ((int)((uint)bRam200e9d9c << 0x1e) < 0) {
    return 0;
  }
  FUN_0c4a8950(param_1);
  return 0;
}


