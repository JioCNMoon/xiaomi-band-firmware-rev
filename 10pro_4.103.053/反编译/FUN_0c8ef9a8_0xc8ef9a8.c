// FUN_0c8ef9a8 @ 0xc8ef9a8  (thumb)

undefined4 FUN_0c8ef9a8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (char *)0x0) {
    FUN_0ca3dfe4(0x2ccd1a04,0x56,0,param_4,param_4);
  }
  else if (*param_1 == '\x06') {
    FUN_0c8eeb8c(*(undefined4 *)(param_1 + 0x124));
    if (*(undefined4 **)(param_1 + 0x11c) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x11c) = 0;
    }
    return 0;
  }
  return 0xffffffff;
}


