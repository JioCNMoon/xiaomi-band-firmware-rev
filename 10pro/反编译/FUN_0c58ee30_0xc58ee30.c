// FUN_0c58ee30 @ 0xc58ee30  (thumb)

void FUN_0c58ee30(void)

{
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c4c9490();
  func_0x0c4c8bf8();
  iVar1 = FUN_0c3fb858();
  if ((iVar1 == 8) ||
     ((iVar1 = FUN_0c3fb858(), iVar1 != 9 && (iVar1 = FUN_0c3fb858(), iVar1 != 0x12)))) {
    func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c8ef0();
  }
  if ((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x18) != 0)) {
    if ((unaff_r8 == 1) ||
       (*(char *)(*(int *)(unaff_r7 + 0x54) + 0x11) == *(char *)(*(int *)(unaff_r7 + 0x54) + 0x12)))
    {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                      *(byte *)(*(int *)(unaff_r7 + 0x54) + 0x12) - 10);
    }
    else {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x54) + 0x11));
    }
  }
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c5fa494();
  }
  return;
}


