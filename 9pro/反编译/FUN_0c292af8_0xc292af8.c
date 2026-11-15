//  @ 0xc292af8  (thumb)

void FUN_0c292af8(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam200cec80 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9a8a,0x2c69545e);
  }
  else if (*(int *)(iRam200cec80 + 0x20) != 0) {
    iVar2 = 0;
    while( true ) {
      iVar1 = *(int *)(*(ushort **)(iRam200cec80 + 0x20) + 2);
      if ((int)(uint)**(ushort **)(iRam200cec80 + 0x20) <= iVar2) break;
      if (*(int *)(iVar1 + iVar2 * 4) != 0) {
        func_0x0c1d8498();
        *(undefined4 *)(*(int *)(*(int *)(iRam200cec80 + 0x20) + 4) + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    }
    if (iVar1 != 0) {
      func_0x0c1d8498();
      *(undefined4 *)(*(int *)(iRam200cec80 + 0x20) + 4) = 0;
    }
    func_0x0c1d8498(*(undefined4 *)(iRam200cec80 + 0x20));
    *(undefined4 *)(iRam200cec80 + 0x20) = 0;
    func_0x0c06b0e8(6,0x2c6c66ad,0x2c6c66a1,0x2c6c9a8a);
  }
  return;
}


