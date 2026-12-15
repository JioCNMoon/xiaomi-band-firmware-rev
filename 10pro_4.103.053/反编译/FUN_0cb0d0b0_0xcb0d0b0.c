// FUN_0cb0d0b0 @ 0xcb0d0b0  (thumb)

void FUN_0cb0d0b0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0cacc6f8(*param_1);
    *(undefined4 *)(param_1[1] + 8) = 0;
    *(undefined4 *)param_1[1] = 0x3f4ccccd;
    *(undefined4 *)(param_1[1] + 4) = 0x3f8ccccd;
    *(undefined4 *)(param_1[1] + 0xc) = 0x40c00000;
    return;
  }
  return;
}


