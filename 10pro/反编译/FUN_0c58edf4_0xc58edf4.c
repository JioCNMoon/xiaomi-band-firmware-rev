// FUN_0c58edf4 @ 0xc58edf4  (thumb)

void FUN_0c58edf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r8;
  bool bVar5;
  
  *(undefined4 *)(unaff_r7 + 0x58) = param_4;
  *(undefined4 *)(unaff_r7 + 0x5c) = param_3;
  iVar1 = FUN_0c134990();
  readjust_scroll(unaff_r7 + 0x60,10);
  if (*(char *)(unaff_r7 + 0x60) == '\x01') {
    iVar4 = *(int *)(iVar1 + 8);
    if (iVar4 == 0) {
      uVar2 = FUN_0c125c38(0x2cbdb914);
      FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar2,0xc);
      goto LAB_0c58ee2a;
    }
    if (iVar4 < 0xc) {
      uVar2 = 0x2cbdb914;
    }
    else {
      bVar5 = iVar4 != 0xc;
      if (bVar5) {
        iVar4 = iVar4 + -0xc;
      }
      uVar2 = 0x2cbdb930;
      if (bVar5) {
        *(int *)(iVar1 + 8) = iVar4;
      }
    }
    uVar2 = FUN_0c125c38(uVar2);
    uVar3 = 0x1f;
  }
  else {
    uVar2 = FUN_0c125c38(0x2cbdb8fc);
    uVar3 = 0x20;
  }
  FUN_0c12a8bc(unaff_r7 + 0x68,uVar3,uVar2,*(undefined4 *)(iVar1 + 8));
LAB_0c58ee2a:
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


