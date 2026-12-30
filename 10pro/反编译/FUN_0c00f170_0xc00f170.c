// FUN_0c00f170 @ 0xc00f170  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c00f170(void)

{
  byte bVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 in_fpscr;
  float fVar2;
  undefined1 in_stack_0000001c;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if (((bool)(bVar1 >> 5 & 1) && !(bool)(bVar1 >> 6 & 1)) ||
     (fVar2 = (float)func_0x0c0294ac(*(int *)(unaff_r4 + 0x8c),
                                     *(int *)(*(int *)(unaff_r4 + 0x8c) + 4) + -2),
     fVar2 < 40.0 != NAN(fVar2))) {
    *(undefined4 *)(unaff_r4 + 0x9e0) = unaff_r5;
    *(undefined4 *)(unaff_r9 + 4) = unaff_r6;
    func_0x0c0295c4(2,0x2009ef00,_FUN_0c00f1c8);
  }
  *(undefined4 *)(unaff_r8 + -8) = 0;
  *(undefined4 *)(unaff_r8 + -4) = 0;
  *(undefined4 *)(unaff_r9 + -8) = unaff_r5;
  *(undefined4 *)(unaff_r9 + -4) = unaff_r6;
  *(undefined1 *)(unaff_r4 + 0xc) = 1;
  trial_timeout_cb(*(undefined4 *)(unaff_r4 + 0x14));
  if (((*(char *)(unaff_r4 + 0xe) != '\0') && (*(char *)(unaff_r4 + 0xf) == '\0')) &&
     (*(char *)(unaff_r4 + 0x10) == '\0')) {
    FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),9);
  }
  *(undefined1 *)(unaff_r4 + 0xa00) = in_stack_0000001c;
  return;
}


