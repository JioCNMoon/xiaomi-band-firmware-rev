/* LKF @ 0xc144be4 */

int LKF(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  iVar1 = func_0x0c145d20();
  if ((iVar1 < 0) || (iVar1 = func_0x0c145e28(), iVar1 < 0)) {
    iVar1 = -iVar1;
  }
  else {
    iVar1 = func_0x0c149160();
    if (iVar1 == 0) {
      func_0x0c130b0c(unaff_r4 + 0xc4,unaff_r9 + 0xc4,0x1f);
      *(undefined4 *)(unaff_r4 + 0xec) = *(undefined4 *)(unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r4 + 0xe8) = unaff_r6;
      func_0x0c14295c();
      *(uint *)(unaff_r4 + 0x40) = *(uint *)(unaff_r4 + 0x40) & 0xffffffe7;
      if (unaff_r8 != (undefined4 *)0x0) {
        *unaff_r8 = *(undefined4 *)(unaff_r4 + 0x2c);
      }
      func_0x0c1491c4();
      return 0;
    }
    iVar1 = 0x10;
  }
  *(undefined4 *)(unaff_r4 + 8) = 0;
  func_0x0c1459b0();
  return iVar1;
}

