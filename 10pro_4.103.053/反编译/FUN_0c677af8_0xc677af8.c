// FUN_0c677af8 @ 0xc677af8  (thumb)

void FUN_0c677af8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  if (*(short *)(unaff_r8 + 0x1e) == 0) {
LAB_0c677de0:
    FUN_0ca4ef40(3,0,0x2cc5da54,0x2cc5eb3c);
    return;
  }
  FUN_0ca41974(0x2cc5da74);
  uVar1 = FUN_0c5f96d8();
  func_0x0c596670(uVar1,0x38);
  func_0x0c596f60(uVar1,0,0);
  uVar1 = FUN_0c682e84();
  func_0x0c596248(uVar1,0x11f,0x89);
  func_0x0c596f00(uVar1,0x11,0);
  func_0x0c597238(uVar1,4,0x80000);
  func_0x0c596f60(uVar1,0xb2,0x90000);
  func_0x0c597238(uVar1,4,0x90000);
  func_0x0c5975c0(uVar1,2,0x90000);
  func_0x0c595bc8(uVar1,2,0x90000);
  func_0x0c596568(uVar1,2,0x90000);
  func_0x0c595d88(uVar1,2,0x90000);
  func_0x0c597290(uVar1,2,0,0x6e);
  FUN_0c673d3c(unaff_r7 + 0xe8);
  if ((*(char *)(unaff_r7 + 0x68f) == '\0') || (*(int *)(unaff_r7 + 0x688) == 0)) goto LAB_0c677de0;
  FUN_0c682ea0(uVar1,unaff_r7 + 0xe8);
  iVar2 = FUN_0c683bb0();
  uVar1 = func_0x0c5965a8();
  if (iVar2 == 3) {
    uVar3 = 0x2cc5dab4;
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 == 2) {
        func_0x0c5963e8(uVar1,0x2cc5da80);
        func_0x0c597290(uVar1,2,0,0x66);
      }
      goto LAB_0c677c02;
    }
    uVar3 = 0x2cc5dae8;
  }
  func_0x0c5963e8(uVar1,uVar3);
  func_0x0c597290(uVar1,2,0,0x66);
LAB_0c677c02:
  func_0x0c596e18(unaff_r7 + 0x3c,0,0x2c);
  func_0x0c596e18(unaff_r7 + 0x68,0,0x40);
  *(int *)(unaff_r7 + 0x10) = *(char *)(unaff_r8 + 0x13) * 900 + *(int *)(unaff_r8 + 8);
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  FUN_0ca53124(unaff_r7 + 0x10,unaff_r7 + 0x3c);
  FUN_0ca46938(unaff_r7 + 0x68,0x40,0x2cc651a8,*(undefined4 *)(unaff_r7 + 0x44));
  uVar1 = func_0x0c597170();
  uVar3 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar1,uVar3,0);
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  func_0x0c5966a0(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c595c20(uVar1,unaff_r7 + 0x68);
  func_0x0c597290(uVar1,1,0x1a,0x101);
  func_0x0c596e18(unaff_r7 + 0xa8,0,0x40);
  *(int *)(unaff_r7 + 0x10) = *(char *)(unaff_r8 + 0x13) * 900 + *(int *)(unaff_r8 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  FUN_0ca53124(unaff_r7 + 0x10,unaff_r7 + 0x3c);
  FUN_0ca46938(unaff_r7 + 0xa8,0x40,0x2cc651a8,*(undefined4 *)(unaff_r7 + 0x44));
  uVar1 = func_0x0c597170();
  func_0x0c595b38(uVar1,2,0);
  uVar3 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar1,uVar3,0);
  *(undefined2 *)(unaff_r7 + 8) = 0x9999;
  *(undefined1 *)(unaff_r7 + 10) = 0x99;
  func_0x0c5966a0(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c595c20(uVar1,unaff_r7 + 0xa8);
  func_0x0c597290(uVar1,3,0xffffffe6,0x101);
  FUN_0c909348(0x2011a004);
  FUN_0c909348(0x20119f5c);
  uVar1 = FUN_0c673a48();
  func_0x0c597290(uVar1,2,0,0x134);
  iVar2 = FUN_0c67bc74();
  func_0x0c596e18(unaff_r7 + 0x1c,0,0x20);
  FUN_0c673a7c(unaff_r7 + 0x1c,0x20,*(undefined4 *)(iVar2 + 8),0);
  uVar3 = FUN_0c89d658();
  uVar4 = FUN_0c909348(0x20119f50);
  func_0x0c595d58(uVar3,uVar4,0);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x66;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
  func_0x0c5966a0(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar4 = FUN_0ca41974(0x2cc5db1c);
  func_0x0c5973b8(uVar3,uVar4,unaff_r7 + 0x1c);
  func_0x0c596ac8(uVar3,uVar1,0xe,0);
  FUN_0c89d674(uVar3);
  return;
}


