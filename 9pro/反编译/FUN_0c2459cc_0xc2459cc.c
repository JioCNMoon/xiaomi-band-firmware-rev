// FUN_0c2459cc @ 0xc2459cc  (thumb)

void FUN_0c2459cc(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  bVar1 = *(byte *)(param_1 + 8);
  FUN_0c23673c();
  FUN_0c1bbaba(uRam200cc158,1);
  FUN_0c1bba44(uRam200cc128,1);
  if ((bVar1 & 0x7f) == 7) {
    iVar3 = FUN_0c243864(0x200cbeb0);
    iVar2 = iRam200cbeac;
    if (iVar3 == 0) {
      FUN_0c06b0e8(6,0x2c6aa152,0x2c6ba2a4,0x2c6ab689);
    }
    else {
      uRam200cbef6 = 1;
      if ((iRam200cbeac != 0) && (iVar3 = FUN_0c06674e(0x200cbeb0,iRam200cbeac,6), iVar3 != 0)) {
        *(undefined1 *)(iVar2 + 0x46) = 1;
      }
      uVar4 = FUN_0c2eaefc(0x200cbeb0);
      FUN_0c06b0e8(6,0x2c6aaca0,0x2c6ba2a4,0x2c6ab689,0x200cbeb6,uVar4);
    }
  }
  return;
}


