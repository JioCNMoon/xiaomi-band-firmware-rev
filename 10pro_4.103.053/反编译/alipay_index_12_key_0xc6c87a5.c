// alipay_index_12_key @ 0xc6c87a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_index_12_key(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *_DAT_0c6c87d8;
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x9a) != '\0')) {
    iVar1 = func_0x0c6c70e0(iVar2 + 0x80);
    if (iVar1 != 0) {
      func_0x0c6c70d0(iVar2 + 0x70,1);
      *(undefined1 *)(iVar2 + 0x9a) = 0;
      return;
    }
  }
  return;
}


