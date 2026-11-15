//  @ 0xc2412e4  (thumb)

void FUN_0c2412e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam200cc184;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c06b0e8(6,0x2c6a944f,0x2c6a98b9,0x2c6ab8ab);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c6a9467,0x2c6a98b9,0x2c6ab8ab);
    }
    else {
      iRam200cc188 = iVar1;
      func_0x0c1c2cf2(iVar1);
      uRam200cc298 = 0;
      uRam200cbf04 = 0;
      uRam200cc294 = 0;
      uRam200cbef8 = 0;
      uVar2 = func_0x0c1bf09c(iRam200cc188);
      func_0x0c1baf58(uVar2,0xc0);
      func_0x0c1c2f4a(uVar2,0,0);
      func_0x0c1c309a(uVar2,0x2b,0);
      func_0x0c1c2faa(uVar2,0,0);
      func_0x0c1be9ee(uVar2,0);
      func_0x0c1bc8b8(uVar2,iRam200cc188,2,0,0x5e);
      func_0x0c1bba44(uVar2,2);
      func_0x0c1c1158(uVar2,&UNK_0c2c1859,1,0);
      func_0x0c1c1158(uVar2,&UNK_0c2c1859,8,0);
      func_0x0c1bbaba(uVar2,0x10);
      uVar2 = func_0x0c1deba0(uVar2);
      func_0x0c1bba44(uVar2,2);
      func_0x0c1c1158(uVar2,&UNK_0c2c1859,1,0);
      func_0x0c1c1158(uVar2,&UNK_0c2c1859,8,0);
      func_0x0c1bbaba(uVar2,0x10);
      func_0x0c1e17d8(uVar2,0x2c6a9489);
      func_0x0c1efff6(uVar2);
      uRam200cc294 = uVar2;
      uVar2 = func_0x0c1bf09c(iRam200cc188);
      func_0x0c1baf58(uVar2,0x60);
      func_0x0c1c2f4a(uVar2,0,0);
      func_0x0c1c309a(uVar2,0x22,0);
      func_0x0c1c2faa(uVar2,0,0);
      func_0x0c1bc8b8(uVar2,iRam200cc188,5,0,0xffffffec);
      func_0x0c1be9ee(uVar2,0);
      func_0x0c1bbaba(uVar2,0x10);
      uVar2 = func_0x0c1deba0(uVar2);
      func_0x0c1bafe2(uVar2,9,0,0);
      func_0x0c1bbaba(uVar2,0x10);
      func_0x0c1bba44(uVar2,2);
      func_0x0c1c1158(uVar2,&UNK_0c2be881,7,0);
      if (cRam200cbf05 == '\x03') {
        uVar3 = 0x2c6a8b42;
      }
      else if (cRam200cbf05 == '\x05') {
        uVar3 = 0x2c6a8b6e;
      }
      else {
        uVar3 = 0x2c6a8b9a;
        cRam200cbf05 = '\0';
      }
      func_0x0c1e17d8(uVar2,uVar3);
      uRam200cbea0 = func_0x0c3b4534(7,&UNK_0c2c1cbd,0);
      uRam200cc47c = 2;
    }
  }
  return;
}


