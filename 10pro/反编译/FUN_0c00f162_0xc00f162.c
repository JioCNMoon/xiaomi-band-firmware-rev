// FUN_0c00f162 @ 0xc00f162  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c00f162(undefined4 param_1,int param_2)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  int unaff_r9;
  float fVar1;
  undefined1 in_stack_0000001c;
  
  fVar1 = (float)func_0x0c0294ac(param_1,param_2 + -1);
  if ((5.0 < fVar1) ||
     (fVar1 = (float)func_0x0c0294ac(*(int *)(unaff_r4 + 0x8c),
                                     *(int *)(*(int *)(unaff_r4 + 0x8c) + 4) + -2),
     fVar1 < 40.0 != NAN(fVar1))) {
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


