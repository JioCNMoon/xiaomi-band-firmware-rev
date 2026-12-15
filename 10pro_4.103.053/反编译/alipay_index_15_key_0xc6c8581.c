// alipay_index_15_key @ 0xc6c8581  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_index_15_key(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *_DAT_0c6c85a0;
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + 0x1e0 + iVar4 * 8) == '\0') {
      iVar3 = iVar3 + 0x70 + iVar4 * 8;
      *(undefined1 *)(iVar3 + 0x170) = 1;
      return *(undefined4 *)(iVar3 + 0x16c);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x46);
  func_0x0ca4ef40(3,0,_DAT_0c6c7e7c,_DAT_0c6c7e78,_DAT_0c6c7e74);
  iVar3 = func_0x0c6c6158();
  uVar1 = *(undefined2 *)(iVar3 + 0x38);
  iVar3 = func_0x0c6c6158();
                    /* WARNING: Could not recover jumptable at 0x0c596fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*_DAT_0c596fd4)(uVar1,*(undefined2 *)(iVar3 + 0x3a),0xe,0);
  return uVar2;
}


