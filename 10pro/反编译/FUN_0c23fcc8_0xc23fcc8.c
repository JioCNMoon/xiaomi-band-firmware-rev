// FUN_0c23fcc8 @ 0xc23fcc8  (thumb)

int FUN_0c23fcc8(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  
  iVar1 = FUN_0c23f9fc();
  if (iVar1 == 0) {
    iVar2 = 0x1b;
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_0c23fa64();
    if (iVar2 == 0) {
      FUN_0c263344();
    }
    else {
      FUN_0c23f74c();
    }
  }
  (*pcRam200c9aec)(iVar1);
  (*pcRam200c9aec)(*(undefined4 *)(unaff_r7 + 4));
  return iVar2;
}


