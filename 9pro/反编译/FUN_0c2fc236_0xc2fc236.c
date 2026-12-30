// FUN_0c2fc236 @ 0xc2fc236  (thumb)

int FUN_0c2fc236(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = ftp_entry_path(iVar2 + 8);
  if (-1 < iVar1) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    FUN_0c069e8c(iVar2 + 8);
  }
  return iVar1;
}


