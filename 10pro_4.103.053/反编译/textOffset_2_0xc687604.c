// textOffset_2 @ 0xc687604  (thumb)

void textOffset_2(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iRam201081c0 != 0)) {
    *(undefined1 *)(iRam201081c0 + 0x18) = 0;
    func_0x0c5972e8();
    if (*(int *)(iRam201081c0 + 0x10) != 0) {
      func_0x0c596b38();
    }
    iVar1 = iRam201081c0;
    *(undefined4 *)(iRam201081c0 + 0x10) = 0;
    func_0x0c596b38(iVar1);
    iRam201081c0 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc60d4c,0x2cc606bc,0x2cdcdf84);
  return;
}


