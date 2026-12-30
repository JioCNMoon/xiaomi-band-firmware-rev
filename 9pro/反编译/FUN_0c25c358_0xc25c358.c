// FUN_0c25c358 @ 0xc25c358  (thumb)

void FUN_0c25c358(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 8) == '\x04') {
    iRam200cd578 = iRam200cd578 + 1;
    iVar1 = iRam200cd578;
    FUN_0c06b0e8(6,0x2c6b1da2,0x2c6655dc,0x2c6b422a,iRam200cd578);
    if (iRam200cd578 < 10) {
      FUN_0c2513fc(0x200cd574,1000,&UNK_0c2d8da5);
    }
    else {
      iRam200cd578 = 0;
      FUN_0c06b0e8(6,0x2c6aeb25,0x2c6655dc,0x2c6b3df2,iVar1);
      FUN_0c25141c(uRam200cd574);
      uRam200cd574 = 0;
      FUN_0c258c18();
      FUN_0c258d74();
      FUN_0c258f7c(8,0);
    }
  }
  return;
}


