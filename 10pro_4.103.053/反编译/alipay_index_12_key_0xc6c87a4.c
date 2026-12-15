// alipay_index_12_key @ 0xc6c87a4  (thumb)

void alipay_index_12_key(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam20108eb4;
  if ((iRam20108eb4 != 0) && (*(char *)(iRam20108eb4 + 0x9a) != '\0')) {
    iVar3 = iRam20108eb4 + 0x70;
    iVar2 = FUN_0c6c70e0(iRam20108eb4 + 0x80);
    if (iVar2 != 0) {
      FUN_0c6c70d0(iVar3,1);
      *(undefined1 *)(iVar1 + 0x9a) = 0;
      return;
    }
  }
  return;
}


