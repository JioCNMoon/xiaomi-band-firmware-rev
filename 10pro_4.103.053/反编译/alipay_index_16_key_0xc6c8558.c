// alipay_index_16_key @ 0xc6c8558  (thumb)

void alipay_index_16_key(int param_1)

{
  int iVar1;
  
  if (iRam20108eb4 == 0) {
    return;
  }
  iVar1 = 0;
  do {
    if (*(int *)(iRam20108eb4 + 0x1dc + iVar1 * 8) == param_1) {
      *(undefined1 *)(iRam20108eb4 + (iVar1 + 0x2d) * 8 + 0x78) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x46);
  (*(code *)0x1c0328ad)(param_1);
  return;
}


