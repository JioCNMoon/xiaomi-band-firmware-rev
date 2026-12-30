// FUN_0c20f4e6 @ 0xc20f4e6  (thumb)

void FUN_0c20f4e6(void)

{
  int iVar1;
  undefined2 in_r3;
  undefined2 unaff_r4;
  undefined2 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  
  *(undefined2 *)(unaff_r7 + 2) = in_r3;
  *(undefined2 *)((int)unaff_r7 + 0x12) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 5) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 9,0);
  unaff_r7[0xe] = &UNK_0c43b139;
  *(short *)(unaff_r7 + 10) = (short)unaff_r8;
  unaff_r7[0x11] = &UNK_0c43b1dd;
  *(short *)((int)unaff_r7 + 0x2a) = (short)unaff_r6;
  *(undefined1 *)(unaff_r7 + 0xb) = 3;
  unaff_r7[0xf] = unaff_r9;
  FUN_0c3ca7b4(unaff_r7 + 9);
  *(undefined2 *)unaff_r7 = unaff_r5;
  iVar1 = iRam200a1d40;
  *(undefined2 *)((int)unaff_r7 + 2) = unaff_r4;
  (**(code **)(iVar1 + 0x2c))(0x100000,*unaff_r7);
  if ((unaff_r6 != 0x16) || ((unaff_r8 != 0x20 && (unaff_r8 != 0x2c)))) {
    FUN_0c219344();
  }
  return;
}


