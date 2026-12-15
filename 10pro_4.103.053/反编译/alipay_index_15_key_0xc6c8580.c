// alipay_index_15_key @ 0xc6c8580  (thumb)

undefined4 alipay_index_15_key(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (iRam20108eb4 == 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    if (*(char *)(iRam20108eb4 + 0x1e0 + iVar3 * 8) == '\0') {
      iVar3 = iRam20108eb4 + 0x70 + iVar3 * 8;
      *(undefined1 *)(iVar3 + 0x170) = 1;
      return *(undefined4 *)(iVar3 + 0x16c);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x46);
  FUN_0ca4ef40(3,0,0x2cc6ca90,0x2cc6cf4c,0x2cdd1cdc);
  iVar3 = FUN_0c6c6158();
  uVar1 = *(undefined2 *)(iVar3 + 0x38);
  iVar3 = FUN_0c6c6158();
  uVar2 = (*(code *)0x1c032519)(uVar1,*(undefined2 *)(iVar3 + 0x3a),0xe,0);
  return uVar2;
}


