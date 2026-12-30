// FUN_0c0af04e @ 0xc0af04e  (thumb)

void FUN_0c0af04e(void)

{
  int unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r7;
  char in_ZR;
  undefined8 uVar1;
  
  if (in_ZR != '\0') {
    uVar1 = FUN_0c0ac490(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14));
    *unaff_r7 = uVar1;
    func_0x0c4349f0();
    uVar1 = FUN_0c0ac490(*(undefined4 *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x1c));
    *unaff_r7 = uVar1;
    func_0x0c4349f0(unaff_r5 + 8);
    uVar1 = FUN_0c0ac490(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x24));
    *unaff_r7 = uVar1;
    func_0x0c4349f0(unaff_r5 + 0x10);
    uVar1 = FUN_0c0ac490(*(undefined4 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x2c));
    *unaff_r7 = uVar1;
    func_0x0c4349f0(unaff_r5 + 0x18);
    uVar1 = FUN_0c0ac490(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34));
    *unaff_r7 = uVar1;
    func_0x0c4349f0(unaff_r5 + 0x20);
    uVar1 = FUN_0c0ac490(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c));
    *unaff_r7 = uVar1;
    func_0x0c4349f0(unaff_r5 + 0x28);
    if (*(int *)(unaff_r4 + 0xd0) == 0) {
      uVar1 = FUN_0c0ac490(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x44));
      *unaff_r7 = uVar1;
      func_0x0c4349f0(unaff_r5 + 0x30);
      uVar1 = FUN_0c0ac490(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
      *unaff_r7 = uVar1;
      func_0x0c4349f0(unaff_r5 + 0x38);
    }
  }
  return;
}


