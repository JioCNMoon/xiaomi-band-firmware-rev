//  @ 0xc24b19c  (thumb)

void FUN_0c24b19c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = *(byte *)(param_1 + 8);
  func_0x0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
      func_0x0c3ce970();
    }
    if (cRam200b5c99 != '\0') {
      func_0x0c3cc894(0x2c6ac7b4);
    }
    iVar2 = func_0x0c41d95c(0x2c68b1d1,0);
    if (iVar2 == 1) {
      func_0x0c42db70();
    }
    func_0x0c417d44(0x2c6ac83b,1);
    if (cRam200bd3aa == '\0') {
      uRam200cc4f8 = 1;
      func_0x0c43566c();
      func_0x0c3cd938(0x2c6ac857,0);
      uVar3 = 0x2c6ac868;
    }
    else {
      uVar3 = 0x2c6ac892;
    }
    func_0x0c06b0e8(6,uVar3,0x2c6ac857,0x2c6ad759);
    func_0x0c1bba44(uRam200cc8a8,1);
    func_0x0c1bbaba(uRam200cc89c,1);
    uRam200cc550 = func_0x0c1da288(&UNK_0c2c7e35,1000,uRam200cc894);
  }
  return;
}


