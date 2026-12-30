// FUN_0c3cbc80 @ 0xc3cbc80  (thumb)

void FUN_0c3cbc80(int param_1,uint param_2)

{
  FUN_0c06b0e8(6,0x2c74f7ea,0x2c6eee02,0x2c750cfa,*(undefined4 *)(param_1 + 8),param_1,param_2);
  param_2 = param_2 | (int)param_2 >> 0x1f;
  if (*(uint *)(param_1 + 0xc) != param_2) {
    *(uint *)(param_1 + 0xc) = param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      FUN_0c3cbae0();
    }
  }
  return;
}


