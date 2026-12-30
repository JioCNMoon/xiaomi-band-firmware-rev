// FUN_0c3254b8 @ 0xc3254b8  (thumb)

undefined4 FUN_0c3254b8(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 in_r3;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  *(undefined1 *)(unaff_r7 + 0x1a) = in_r3;
  uVar3 = *(undefined4 *)(unaff_r4 + 8);
  *(char *)(unaff_r7 + 0x1b) = (char)uVar3;
  *(char *)(unaff_r7 + 0x1c) = (char)((uint)uVar3 >> 8);
  *(char *)(unaff_r7 + 0x1d) = (char)((uint)uVar3 >> 0x10);
  *(undefined1 *)(unaff_r7 + 0x20) = *(undefined1 *)(unaff_r4 + 0x12);
  func_0x0c4349f0(unaff_r7 + 0x21,unaff_r4 + 0x13,6);
  uVar1 = *(undefined1 *)(unaff_r4 + 0x1e);
  *(undefined1 *)(unaff_r7 + 0x27) = *(undefined1 *)(unaff_r4 + 0x19);
  *(undefined2 *)(unaff_r7 + 0x28) = *(undefined2 *)(unaff_r4 + 0x1a);
  uVar2 = *(undefined2 *)(unaff_r4 + 0x1c);
  *(undefined1 *)(unaff_r7 + 0x2c) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x2a) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x2d) = *(undefined1 *)(unaff_r4 + 0x1f);
  FUN_0c3235b4();
  *unaff_r8 = 0;
  return 0;
}


