// FUN_0c141368 @ 0xc141368  (FUN_0c3a2658)

undefined4 FUN_0c141368(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(short *)(param_1 + 0x30) == 0) {
    uVar1 = func_0x0c140fdc(*(undefined1 *)(param_1 + 0x35),param_1 + 0x28);
    *(ushort *)(param_1 + 0x30) = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
    if (uVar1 == 0) {
      return 0xffffff9e;
    }
  }
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x32) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_2 + 2);
    if (*(int *)(param_2 + 4) == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0x100007f;
    }
    else {
      *(int *)(param_1 + 0x2c) = *(int *)(param_2 + 4);
    }
  }
  return 0;
}


