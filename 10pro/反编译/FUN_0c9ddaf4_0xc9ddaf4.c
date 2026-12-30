// FUN_0c9ddaf4 @ 0xc9ddaf4  (thumb)

int FUN_0c9ddaf4(void)

{
  int iVar1;
  undefined1 unaff_r4;
  undefined4 *unaff_r7;
  undefined2 in_lr;
  
  *(undefined2 *)(unaff_r7 + 2) = in_lr;
  *(undefined1 *)((int)unaff_r7 + 0x17) = 1;
  *(undefined1 *)(unaff_r7 + 6) = unaff_r4;
  *unaff_r7 = 0x42a02;
  FUN_0c130d20(6,0x2ccb64b0,0x2ccb6388,0x2cdbfe00);
  iVar1 = FUN_0c9e5204();
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0c130d20(3,0x2ccb64d4,0x2ccb6388,0x2cdbfe00);
  return iVar1;
}


