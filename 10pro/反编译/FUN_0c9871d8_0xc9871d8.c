// FUN_0c9871d8 @ 0xc9871d8  (thumb)

void FUN_0c9871d8(int *param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1 * 1000;
    if (*(uint *)(unaff_r5 + 0x40) < 1000) {
      iVar1 = iVar1 + *(int *)(unaff_r7 + 8) / 1000000;
    }
    if (*(int *)(unaff_r5 + 0x3c) != 0) {
      FUN_0c99f284(*(int *)(unaff_r5 + 0x3c),iVar1);
    }
    if (*(int *)(unaff_r5 + 0x38) != 0) {
      FUN_0c99f284(*(int *)(unaff_r5 + 0x38),*unaff_r4 + unaff_r4[1] * 0x3c);
    }
    if (*(int *)(unaff_r5 + 0x34) != 0) {
      FUN_0c99f284(*(int *)(unaff_r5 + 0x34),unaff_r4[1] + unaff_r4[2] * 0x3c);
    }
    return;
  }
  func_0x0ca00ac0(3,0x2ccaac60,0x11d,0x2cdb9cb4);
  return;
}


