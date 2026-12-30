// FUN_0c44e698 @ 0xc44e698  (thumb)

void FUN_0c44e698(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  
  func_0x0c4c88c8();
  func_0x0c4c8930();
  unaff_r7[0xc] = 0x14a;
  unaff_r7[1] = unaff_r8;
  *(undefined4 *)((int)unaff_r7 + 0x46) = 0xa3;
  *(undefined4 *)((int)unaff_r7 + 0x4a) = 0x2660133;
  *unaff_r7 = unaff_r4;
  unaff_r7[8] = 0x1c05a2e1;
  unaff_r7[0xd] = 0;
  uVar1 = FUN_0c44e4a8();
  if (unaff_r6 != 0x7fffffff) {
    unaff_r7[9] = uVar1;
    unaff_r7[10] = 0x80000000;
    unaff_r7[0xb] = unaff_r6;
    func_0x0c4c7ce0();
  }
  func_0x0c4c8930(unaff_r7 + 0x16);
  *(undefined4 *)((int)unaff_r7 + 0xa2) = 0x2660133;
  unaff_r7[0x22] = 0x14a;
  unaff_r7[0x17] = &UNK_0c50d7a9;
  unaff_r7[0x23] = 0;
  unaff_r7[0x1e] = 0x1c05a2e1;
  *(undefined4 *)((int)unaff_r7 + 0x9e) = 0xa3;
  unaff_r7[0x16] = unaff_r4;
  uVar1 = iterations();
  if (unaff_r5 != 0x7fffffff) {
    unaff_r7[0x20] = 0x80000000;
    unaff_r7[0x21] = unaff_r5;
    unaff_r7[0x1f] = uVar1;
    func_0x0c4c7ce0(unaff_r7 + 0x16);
  }
  return;
}


