// FUN_0c277040 @ 0xc277040  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c277040(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = in_r3;
  *(int *)(unaff_r7 + 0x30) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x34) = 0xffe61b;
  uVar1 = FUN_0c0645e0(0x2c6bb85e);
  *(undefined4 *)(unaff_r7 + 0x38) = uVar1;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c2f10b3;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0xcc);
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r6;
  FUN_0c27123c();
  return;
}


