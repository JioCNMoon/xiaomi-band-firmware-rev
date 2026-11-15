/* Semibold @ 0xc410ea8 */

void Semibold(uint param_1)

{
  int *piVar1;
  int unaff_r5;
  int unaff_r7;
  uint *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  
  piVar1 = (int *)(param_1 >> 0x1c);
  while( true ) {
    *(undefined4 *)(unaff_r7 + 8) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
    if (param_1 != 0) {
      func_0x0c4c7e84(param_1,unaff_r7 + 8);
      func_0x0c4c91dc(*unaff_r8,7,*piVar1 + unaff_r5);
      func_0x0c4c7c14(*unaff_r8,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    }
    if (piVar1 + 1 == unaff_r10) break;
    piVar1 = piVar1 + 1;
    unaff_r8 = unaff_r8 + 1;
    param_1 = *unaff_r8;
  }
  func_0x0c4c7b0c(*(undefined4 *)(unaff_r7 + 4));
  return;
}

