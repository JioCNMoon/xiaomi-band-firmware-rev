// FUN_0ca21628 @ 0xca21628  (thumb)

int FUN_0ca21628(int param_1)

{
  if (param_1 != 0) {
    if ((*(ushort *)(*(int *)(param_1 + 0x10) + 0x10) & 0xf) == 9) {
      param_1 = *(int *)(param_1 + 0x14);
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


