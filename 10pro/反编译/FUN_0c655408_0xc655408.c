// FUN_0c655408 @ 0xc655408  (thumb)

undefined2 FUN_0c655408(int param_1,char param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0x901;
  }
  if (8 < (byte)(param_2 - 1)) {
    return 0x901;
  }
  uVar1 = 1 << (uint)(byte)(param_2 - 1);
  if ((uVar1 & 0x133) == 0) {
    if ((uVar1 & 0xcc) == 0) {
      return 0x901;
    }
    if (*(char *)(param_1 + 0x12) == '\0') {
      *(char *)(param_1 + 0x12) = param_2;
      *(undefined1 *)(param_1 + 0x11) = 1;
      FUN_0c654dbc();
      return *(undefined2 *)(param_1 + 0x230);
    }
  }
  else if (*(char *)(param_1 + 0x12) == '\0') {
    *(char *)(param_1 + 0x12) = param_2;
    *(undefined1 *)(param_1 + 0x11) = 1;
    FUN_0c654c68();
    return *(undefined2 *)(param_1 + 0x230);
  }
  return 0x9ff;
}


