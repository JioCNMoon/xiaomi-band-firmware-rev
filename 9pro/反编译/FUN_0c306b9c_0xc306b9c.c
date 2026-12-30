// FUN_0c306b9c @ 0xc306b9c  (thumb)

undefined4 FUN_0c306b9c(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  
  func_0x0c4349c0(0x200d4350);
  func_0x0c4349c0(0x200d4990);
  func_0x0c4349c0(0x200d3090);
  iVar4 = unaff_r5;
  do {
    iVar3 = iVar4 * 0x10;
    iVar4 = iVar4 + 1;
    *(uint *)(iVar3 + 0x200d4350) = *(uint *)(iVar3 + 0x200d4350) & 0xfffc003f | 0x3ffc0;
  } while (iVar4 != 100);
  do {
    *(undefined2 *)(unaff_r5 * 4 + 0x200d4990) = 0xffff;
    unaff_r5 = unaff_r5 + 1;
  } while (unaff_r5 != 100);
  if (unaff_r4[0x39] == 0) {
    unaff_r4[0x3a] = unaff_r10;
    if (unaff_r8 == 0) {
      iVar4 = FUN_0c30ca58();
    }
    else {
      uVar1 = *(undefined1 *)(unaff_r4 + 0x10);
      *(undefined1 *)(unaff_r4 + 0x10) = 1;
      iVar4 = FUN_0c30ca58();
      *(undefined1 *)(unaff_r4 + 0x10) = uVar1;
    }
    if (iVar4 != 0) {
      FUN_0c302580();
      *unaff_r9 = unaff_r6;
      return 0;
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  FUN_0c2ff1ae(uVar2);
  FUN_0c302580();
  FUN_0c0707a4(*unaff_r4);
  FUN_0c3073e2(unaff_r4 + 0x2d);
  FUN_0c070790();
  FUN_0c070790();
  return 0xffffffff;
}


