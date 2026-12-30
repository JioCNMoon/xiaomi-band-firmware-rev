// FUN_0c048844 @ 0xc048844  (thumb)

int FUN_0c048844(int param_1)

{
  int iVar1;
  int unaff_r5;
  
  if ((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 0x1c), unaff_r5 == 0)) {
    FUN_0c064b8a(0x2c5d9d69,0x301,0);
  }
  iVar1 = ftp_entry_path(unaff_r5 + 4);
  if (-1 < iVar1) {
    *(undefined1 *)(unaff_r5 + 0x15) = 1;
    FUN_0c069e8c(unaff_r5 + 4);
    if (*(char *)(unaff_r5 + 0x14) == '\0') {
      enErIlNpDTYs3EoY(unaff_r5);
    }
    iVar1 = 0;
  }
  return iVar1;
}


