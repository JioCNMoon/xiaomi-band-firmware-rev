// FUN_0c2e4568 @ 0xc2e4568  (thumb)

void FUN_0c2e4568(void)

{
  int iVar1;
  
  if (iRam200d0b8c != 0) {
    uRam200d088c = 1;
    iVar1 = FUN_0c0653c0();
    iVar1 = iVar1 % 3 + 1;
    iRam200d0d24 = iVar1;
    FUN_0c481ddc();
    uRam200ba1ea = 1000;
    uRam200ba1ec = 500;
    uRam200ba1e8 = (undefined1)iVar1;
    FUN_0c0426ac(0,0x200ba1f0,&UNK_0c14dd55,0,0,0);
  }
  return;
}


