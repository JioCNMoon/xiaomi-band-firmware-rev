// alipay_index_16_key @ 0xc6c8559  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_index_16_key(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *_DAT_0c6c857c;
  if (iVar2 == 0) {
    return;
  }
  iVar1 = 0;
  do {
    if (*(int *)(iVar2 + 0x1dc + iVar1 * 8) == param_1) {
      *(undefined1 *)(iVar2 + (iVar1 + 0x2d) * 8 + 0x78) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x46);
                    /* WARNING: Could not recover jumptable at 0x0c595dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595dd4)(param_1);
  return;
}


