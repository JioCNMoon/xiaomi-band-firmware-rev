// FUN_0c10acc8 @ 0xc10acc8  (thumb)

int FUN_0c10acc8(int param_1)

{
  if (param_1 != 0) {
    if ((*(ushort *)(*(int *)(param_1 + 0x10) + 0xe) & 0xf) == 9) {
      param_1 = *(int *)(param_1 + 0x14);
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


