// FUN_0c0403a8 @ 0xc0403a8  (thumb)

int FUN_0c0403a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 == 0) || (unaff_r5 = *(int *)(iVar1 + 0x1c), unaff_r5 == 0)) {
    FUN_0c064b8a(0x2c5d9c4e,0x79,0,iVar1,param_4);
  }
  iVar1 = ftp_entry_path(unaff_r5 + 0x10);
  if (-1 < iVar1) {
    if (*(char *)(unaff_r5 + 0x20) == -1) {
      iVar1 = -0x18;
    }
    else {
      *(char *)(unaff_r5 + 0x20) = *(char *)(unaff_r5 + 0x20) + '\x01';
    }
    FUN_0c069e8c(unaff_r5 + 0x10);
  }
  return iVar1;
}


