//  @ 0xc218e44  (thumb)

void FUN_0c218e44(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  
  iVar1 = iRam200cae3c;
  if (iRam200cae3c != 0) {
    func_0x0c06b0e8(6,0x2c69a2b0,0x2c69a05d,0x2c69bbd7,in_r3);
    iVar2 = 0;
    while( true ) {
      if ((int)(uint)*(ushort *)(iRam200cae3c + 8) <= iVar2) break;
      func_0x0c070790(*(undefined4 *)(*(int *)(iVar1 + 0xc) + iVar2 * 0x20 + 8));
      iVar2 = iVar2 + 1;
    }
    func_0x0c070790();
    func_0x0c070790(iVar1);
    iRam200cae3c = 0;
  }
  return;
}


