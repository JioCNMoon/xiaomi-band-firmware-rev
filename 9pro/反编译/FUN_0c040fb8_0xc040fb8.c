// FUN_0c040fb8 @ 0xc040fb8  (thumb)

int FUN_0c040fb8(int param_1)

{
  int iVar1;
  int unaff_r5;
  
  if ((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 0x1c), unaff_r5 == 0)) {
    FUN_0c064b8a(0x2c5d919c,0x96,0);
  }
  iVar1 = ftp_entry_path(unaff_r5);
  if (iVar1 == 0) {
    if (*(char *)(unaff_r5 + 0x22) == '\0') {
      iVar1 = -5;
    }
    else {
      *(char *)(unaff_r5 + 0x22) = *(char *)(unaff_r5 + 0x22) + -1;
    }
    FUN_0c069e8c(unaff_r5);
  }
  return iVar1;
}


