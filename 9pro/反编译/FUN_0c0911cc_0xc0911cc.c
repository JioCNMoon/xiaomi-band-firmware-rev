// FUN_0c0911cc @ 0xc0911cc  (thumb)

void FUN_0c0911cc(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  
  if (iRam200b8bbc != 0) {
    if (iRam200b8bbc == iRam200b8bb4) {
      iRam200b8bb4 = iRam200b8bb8;
      uRam200b8be4 = uRam200b8bc0;
      iVar2 = iRam200b8bbc;
    }
    else {
      uRam200b8be4 = 0;
      iVar2 = iRam200b8bb8;
      iRam200b8bb4 = iRam200b8bbc;
    }
    func_0x0c4349f0(iRam200b8bb4,iVar2,iRam200b8bc8 / 2,iRam200b8bbc,in_r3);
  }
  iVar2 = 3;
  do {
    iVar1 = FUN_0c2fe1b4(uRam200b8bc4,0x2816,0x200b8bcc);
    if (-1 < iVar1) {
      return;
    }
    FUN_0c06e82c(16000);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


