// FUN_0c1615e8 @ 0xc1615e8  (thumb)

void FUN_0c1615e8(int param_1,uint param_2)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(char *)(param_1 + 0x11) = (char)param_2;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xfffffffe;
  if (param_2 < 4) {
    *(undefined1 *)(param_1 + 0x81) = 0;
    *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x2cd81bd4);
    return;
  }
  FUN_0c1612d8(param_2);
  return;
}


