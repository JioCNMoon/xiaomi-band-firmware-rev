// FUN_0c43ad88 @ 0xc43ad88  (thumb)

void FUN_0c43ad88(void)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  int unaff_r7;
  int *unaff_r9;
  
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c4c32ed;
  Waitobj();
  *unaff_r4 = 2;
  func_0x0c4c7ea0(*(undefined4 *)(*unaff_r9 + 4),0x5d,0x80);
  uVar1 = *(undefined4 *)(*unaff_r9 + 4);
  *(undefined1 *)(unaff_r7 + 0x12) = 0x14;
  *(undefined2 *)(unaff_r7 + 0x10) = 0x1414;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x10),0x80);
  func_0x0c4c9288(*(undefined4 *)(*unaff_r9 + 4),0x80);
  LOG10E(0x15);
  return;
}


