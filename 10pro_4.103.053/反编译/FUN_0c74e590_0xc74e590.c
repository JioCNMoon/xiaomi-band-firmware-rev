// FUN_0c74e590 @ 0xc74e590  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c74e590(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c596ca0();
  uVar1 = FUN_0ca41974(0x2cc87a64);
  func_0x0c595c20(param_1,uVar1);
  uVar1 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(param_1,uVar1,0);
  func_0x0c595b38(param_1,2,0);
  func_0x0c595e38(param_1,0x30,0xa9);
  func_0x0c5964c0(param_1,0x172);
  func_0x0c596670(param_1,0x60);
  uVar1 = FUN_0c8753e0();
  uVar2 = FUN_0ca41974(0x2cc87a7c);
  FUN_0c8755f8(uVar1,0x2cbe8de4,uVar2);
  FUN_0c909364(uVar1,0x20119f74,0xff,0);
  *(undefined1 *)(unaff_r7 + 6) = 0x22;
  *(undefined2 *)(unaff_r7 + 4) = 0x2222;
  FUN_0c87552c(uVar1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c596248(uVar1,0xf0,0x60);
  func_0x0c596ac8(uVar1,param_1,0xe,0);
  func_0x0c595e50(uVar1,&UNK_0c74e661,7,0);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined1 *)(unaff_r6 + 0x3c) = 1;
  if (*(int *)(unaff_r6 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(unaff_r6 + 0x44) = 0;
  }
  *(byte *)(unaff_r6 + 0x48) = *(byte *)(unaff_r6 + 0x48) | 1;
  func_0x0c595d30(unaff_r7 + -0x68);
  *(undefined4 *)(unaff_r7 + -0x40) = 0x437f0000;
  *(undefined4 *)(unaff_r7 + -0x3c) = 0xcf000000;
  *(undefined **)(unaff_r7 + -100) = &UNK_0c89d7ad;
  *(undefined4 *)(unaff_r7 + -0x34) = 100;
  *(int *)(unaff_r7 + -0x68) = unaff_r6;
  *(undefined4 *)(unaff_r7 + -0x38) = 0;
  *(undefined **)(unaff_r7 + -0x58) = &UNK_0c89d7cd;
  *(undefined4 *)(unaff_r7 + -0x30) = 0xfffffc18;
  *(undefined4 *)(unaff_r7 + -0x48) = 0x1c05e5c1;
  func_0x0c597680(unaff_r7 + -0x68);
  (*(code *)0x1c02b969)();
  return;
}


