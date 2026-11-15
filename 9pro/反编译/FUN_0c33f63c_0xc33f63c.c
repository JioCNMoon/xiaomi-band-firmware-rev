//  @ 0xc33f63c  (thumb)

int FUN_0c33f63c(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  if (in_r3 != 0) {
    func_0x0c06b56e(unaff_r4 + 0x1c);
    iVar2 = *(int *)(unaff_r4 + 0x18);
    iVar1 = *(int *)(*(int *)(unaff_r4 + 0x18) + 4);
    while (iVar2 != unaff_r4 + 0x14) {
      func_0x0c3391b8();
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 4);
    }
    iVar2 = *(int *)(unaff_r4 + 0x14);
    **(int **)(unaff_r4 + 0x18) = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
    func_0x0c03cc28(0x200d54c4);
    func_0x0c323de0(&UNK_0c3a21a1,0);
    *(undefined1 *)(unaff_r7 + 4) = 5;
    FUN_0c33e298(unaff_r7 + 4);
  }
  iVar2 = func_0x0c3413d0(7);
  if (iVar2 != 0) {
    func_0x0c06b0e8(7,0x2c6fbc90);
  }
  uRam200d5498 = 0;
  iVar1 = func_0x0c323e7c(2,&UNK_0c3a8309,0);
  iVar2 = iVar1;
  if ((iVar1 != 0) && (iVar2 = func_0x0c3413d0(3), iVar2 != 0)) {
    func_0x0c06b0e8(3,0x2c6fbcb8,iVar1);
    iVar2 = 0;
  }
  return iVar2;
}


