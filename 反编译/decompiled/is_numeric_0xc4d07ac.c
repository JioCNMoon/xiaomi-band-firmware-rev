/* is_numeric @ 0xc4d07ac */

undefined4 is_numeric(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  func_0x0c4c8084(unaff_r7 + 0x10);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  if (iVar1 <= *(int *)(unaff_r7 + 0xc)) {
    if (iVar1 == *(int *)(unaff_r7 + 0xc)) {
      unaff_r4 = 1;
    }
    *piRam0c4d07f8 = iVar1;
    *puRam0c4d07fc = (char)unaff_r4;
    return 1;
  }
  *puRam0c4d07fc = (char)unaff_r4;
  return unaff_r4;
}

