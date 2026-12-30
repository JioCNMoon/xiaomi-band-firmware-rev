// FUN_0c58ee00 @ 0xc58ee00  (thumb)

void FUN_0c58ee00(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  bool bVar4;
  
  readjust_scroll(unaff_r7 + 0x60);
  if (*(char *)(unaff_r7 + 0x60) == '\x01') {
    iVar2 = *(int *)(unaff_r5 + 8);
    if (iVar2 == 0) {
      uVar1 = FUN_0c125c38(0x2cbdb914);
      FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar1,0xc);
      goto LAB_0c58ee2a;
    }
    if (iVar2 < 0xc) {
      uVar1 = 0x2cbdb914;
    }
    else {
      bVar4 = iVar2 != 0xc;
      if (bVar4) {
        iVar2 = iVar2 + -0xc;
      }
      uVar1 = 0x2cbdb930;
      if (bVar4) {
        *(int *)(unaff_r5 + 8) = iVar2;
      }
    }
    uVar1 = FUN_0c125c38(uVar1);
    uVar3 = 0x1f;
  }
  else {
    uVar1 = FUN_0c125c38(0x2cbdb8fc);
    uVar3 = 0x20;
  }
  FUN_0c12a8bc(unaff_r7 + 0x68,uVar3,uVar1,*(undefined4 *)(unaff_r5 + 8));
LAB_0c58ee2a:
  func_0x0c4c9490();
  func_0x0c4c8bf8();
  iVar2 = FUN_0c3fb858();
  if ((iVar2 == 8) ||
     ((iVar2 = FUN_0c3fb858(), iVar2 != 9 && (iVar2 = FUN_0c3fb858(), iVar2 != 0x12)))) {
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


