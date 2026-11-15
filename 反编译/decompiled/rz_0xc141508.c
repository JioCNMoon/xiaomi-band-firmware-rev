/* rz @ 0xc141508 */

undefined4 rz(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x34) = in_r3;
  iVar1 = func_0x0c141274();
  if (iVar1 == 0) {
    *(undefined2 *)(unaff_r4 + 0x38) = 0;
  }
  else {
    *(uint *)(unaff_r4 + 0x34) =
         *(byte *)(*(int *)(unaff_r4 + 0x2c) + 5) + 0xc + unaff_r5 + *(int *)(unaff_r4 + 0x2c);
    *(undefined2 *)(unaff_r4 + 0x3a) = 0;
    iVar1 = func_0x0c1415b8();
    if (iVar1 << 0x1e < 0) {
      *(undefined2 *)(unaff_r4 + 0x38) = 0;
      return 0xfffffff5;
    }
    if (*(short *)(unaff_r4 + 0x3a) != 0) {
      func_0x0c141444();
      return 0;
    }
  }
  return 0;
}

