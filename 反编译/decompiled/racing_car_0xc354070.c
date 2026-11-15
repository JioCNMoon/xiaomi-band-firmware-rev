/* racing_car @ 0xc354070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 racing_car(void)

{
  undefined4 uVar1;
  uint in_r3;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  
  uVar1 = uRam0c3540c0;
  if (*(char *)(unaff_r6 + 0x8a) != '\0') {
    *unaff_r5 = in_r3 >> 1;
    func_0x0c130d74(6,uVar1);
    in_r3 = *unaff_r5;
  }
  if ((*(uint *)(unaff_r4 + 0x2c) != in_r3) && (in_r3 != 0)) {
    func_0x0c130d74(6,_DAT_0c3540bc);
    *(uint *)(unaff_r4 + 0x2c) = *unaff_r5;
    if (*(char *)(unaff_r6 + 0x86) != '\0') {
      *(undefined1 *)(unaff_r6 + 0x89) = 1;
    }
  }
  return 0;
}

