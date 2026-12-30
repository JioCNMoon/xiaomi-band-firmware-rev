// FUN_0c097e30 @ 0xc097e30  (thumb)

void FUN_0c097e30(int param_1,uint param_2)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(char *)(param_1 + 0x11) = (char)param_2;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xfffffffe;
  if (param_2 < 4) {
    *(undefined1 *)(param_1 + 0x81) = 0;
    *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x2cce0e84);
    return;
  }
  FUN_0c097b70(param_2);
  return;
}


