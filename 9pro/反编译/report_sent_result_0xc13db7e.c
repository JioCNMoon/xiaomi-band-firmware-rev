// report_sent_result @ 0xc13db7e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13dc72) */
/* WARNING: Removing unreachable block (ram,0x0c13dc7a) */
/* WARNING: Removing unreachable block (ram,0x0c13dc7c) */
/* WARNING: Removing unreachable block (ram,0x0c13dc80) */
/* WARNING: Removing unreachable block (ram,0x0c13dc84) */
/* WARNING: Removing unreachable block (ram,0x0c13dc88) */
/* WARNING: Removing unreachable block (ram,0x0c13dcc4) */
/* WARNING: Removing unreachable block (ram,0x0c13dc92) */
/* WARNING: Removing unreachable block (ram,0x0c13dc08) */
/* WARNING: Removing unreachable block (ram,0x0c13dc14) */
/* WARNING: Removing unreachable block (ram,0x0c13dc16) */

undefined4 report_sent_result(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int iVar2;
  int unaff_r11;
  
  FUN_0c13665c(unaff_r7 + 0x10,0x100,0x2c6578a3);
  iVar1 = FUN_0c138714();
  iVar2 = *(int *)(unaff_r11 + 0x20);
  if (iVar2 != 0) {
    if ((param_2 != unaff_r5) && (iVar1 == 0)) {
      iVar1 = func_0x0c1433c6(0x200bd7fc,0x2c6578ef);
    }
    iVar2 = 0;
  }
  *(int *)(unaff_r7 + 4) = iVar1;
  func_0x0c070790(iVar2);
  return *(undefined4 *)(unaff_r7 + 4);
}


