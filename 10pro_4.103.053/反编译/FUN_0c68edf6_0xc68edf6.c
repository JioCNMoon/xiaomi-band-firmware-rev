// FUN_0c68edf6 @ 0xc68edf6  (thumb)

void FUN_0c68edf6(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  
  FUN_0ca4ef40(6,0,0x2cc622f8,0x2cc61a9c);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x14);
  iVar1 = unaff_r7 + -0x208;
  func_0x0c596e18(iVar1,0,200);
  func_0x0c596e18(unaff_r7 + -0x140,0,0x160);
  iVar5 = iRam20108494;
  *(undefined4 *)(unaff_r7 + -0x140) = 0xa1408;
  *(undefined2 *)(unaff_r7 + -0x138) = 0xc;
  if (iVar5 < 1) {
    uVar2 = 0;
  }
  else {
    iVar3 = 0;
    iVar4 = 0x201084e8;
    iVar5 = iVar1;
    do {
      func_0x0c596958(iVar5,iVar4,0x14);
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x14;
      iVar4 = iVar4 + 0x14;
    } while (iVar3 < iRam20108494);
    uVar2 = (undefined2)iVar3;
  }
  *(int *)(unaff_r7 + -300) = iVar1;
  *(undefined2 *)(unaff_r7 + -0x130) = uVar2;
  iVar1 = FUN_0c8ee6ac(unaff_r7 + -0x140,0);
  if (-1 < iVar1) {
    return;
  }
  *(undefined4 *)(unaff_r7 + -0x210) = 0x2cdce56c;
  FUN_0ca4ef40(3,0,0x2cc61b74,0x2cc61a9c);
  return;
}


