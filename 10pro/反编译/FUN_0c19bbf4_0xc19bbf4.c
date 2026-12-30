// FUN_0c19bbf4 @ 0xc19bbf4  (thumb)

int FUN_0c19bbf4(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  if (param_1 == 0) {
    uVar1 = FUN_0c184a90();
    *(undefined4 *)(unaff_r5 + 4) = uVar1;
    if (((((unaff_r6 == 0) || (param_1 = FUN_0c184b3c(unaff_r5 + 0x2c), param_1 == 0)) &&
         ((unaff_r4 == 0 || (param_1 = FUN_0c184b3c(unaff_r5 + 0x38), param_1 == 0)))) &&
        ((*(int *)(unaff_r7 + 0x24) == 0 ||
         (param_1 = FUN_0c184b3c(unaff_r5 + 0x20,*(int *)(unaff_r7 + 0x24),
                                 *(undefined4 *)(unaff_r7 + 0x28)), param_1 == 0)))) &&
       ((*(int *)(unaff_r7 + 0x2c) == 0 ||
        (param_1 = FUN_0c184b3c(unaff_r5 + 0x14,*(int *)(unaff_r7 + 0x2c),
                                *(undefined4 *)(unaff_r7 + 0x30)), param_1 == 0)))) {
      return 0;
    }
  }
  return param_1 + -0x4080;
}


