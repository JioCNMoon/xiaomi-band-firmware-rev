// alipay_refresh_barcode @ 0xc0ef9b8  (thumb)

undefined1 alipay_refresh_barcode(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam200a1644;
  while( true ) {
    if (iVar2 == 0x200a1640) {
      return 0;
    }
    iVar3 = *(int *)(iVar2 + 0x2c);
    iVar1 = func_0x0c3451cc(iVar3,param_1);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return *(undefined1 *)(iVar3 + 0x3f);
}


