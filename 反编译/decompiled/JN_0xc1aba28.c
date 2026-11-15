/* JN @ 0xc1aba28 */

int JN(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4);
  uStack00000000 = uRam0c1aba44;
  uVar1 = func_0x0c12a910(unaff_r6 + unaff_r4,unaff_r5 - unaff_r4,uRam0c1aba50);
  if ((-1 < (int)uVar1) && (uVar1 < (uint)(unaff_r5 - unaff_r4))) {
    return unaff_r4 + uVar1;
  }
  return iRam0c1aba54;
}

