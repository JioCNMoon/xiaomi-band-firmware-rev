// show_snapshot @ 0xc13dc2a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13dc72) */
/* WARNING: Removing unreachable block (ram,0x0c13dc7a) */
/* WARNING: Removing unreachable block (ram,0x0c13dc7c) */
/* WARNING: Removing unreachable block (ram,0x0c13dc88) */
/* WARNING: Removing unreachable block (ram,0x0c13dcc4) */
/* WARNING: Removing unreachable block (ram,0x0c13dc92) */

int show_snapshot(void)

{
  int iVar1;
  int unaff_r6;
  int *unaff_r7;
  int iVar2;
  int unaff_r11;
  
  *unaff_r7 = 1;
  iVar1 = FUN_0c138714();
  iVar2 = *(int *)(unaff_r11 + 0x20);
  if (iVar2 != 0) {
    if ((unaff_r6 == 0) && (iVar1 == 0)) {
      if (*unaff_r7 == 0) {
        iVar1 = func_0x0c1433c6(0x200bd7fc,0x2c6578ef);
      }
      else {
        iVar1 = func_0x0c1433c6(0x200bd80c,0x2c6578b9);
      }
    }
    iVar2 = 0;
  }
  unaff_r7[1] = iVar1;
  func_0x0c070790(iVar2);
  return unaff_r7[1];
}


