/* check_current_language_id @ 0xc637c54 */

int check_current_language_id(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined1 in_r12;
  
  *(undefined1 *)(unaff_r7 + 4) = in_r12;
  iVar1 = func_0x0c1101f8();
  if (-1 < iVar1) {
    *unaff_r4 = *(undefined4 *)(unaff_r7 + 8);
    return iVar1;
  }
  piVar2 = (int *)func_0x0c124610();
  return -*piVar2;
}

