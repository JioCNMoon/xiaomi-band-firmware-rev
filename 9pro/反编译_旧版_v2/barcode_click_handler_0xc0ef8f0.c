// barcode_click_handler @ 0xc0ef8f0  (thumb)

int barcode_click_handler(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200a1644;
  while( true ) {
    if (iVar2 == 0x200a1640) {
      return 0;
    }
    iVar1 = func_0x0c3451cc(*(undefined4 *)(iVar2 + 0x2c),0xb);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}


