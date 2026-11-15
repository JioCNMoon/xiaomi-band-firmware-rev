//  @ 0xc292dc0  (thumb)

void FUN_0c292dc0(void)

{
  ushort *unaff_r4;
  int iVar1;
  
  func_0x0c06b0e8();
  iVar1 = 0;
  while( true ) {
    if ((int)(uint)*unaff_r4 <= iVar1) break;
    if (*(int *)(*(int *)(unaff_r4 + 2) + iVar1 * 4) != 0) {
      func_0x0c1d8498();
    }
    iVar1 = iVar1 + 1;
  }
  if (*(int *)(unaff_r4 + 2) != 0) {
    func_0x0c1d8498();
  }
  func_0x0c1d8498();
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9af8);
  return;
}


