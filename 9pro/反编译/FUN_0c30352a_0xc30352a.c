// FUN_0c30352a @ 0xc30352a  (thumb)

int FUN_0c30352a(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = ftp_entry_path(iVar2);
  if (-1 < iVar1) {
    if (*(byte *)(iVar2 + 0x20) < 2) {
      FUN_0c069e8c(iVar2);
      FUN_0c069d9c(iVar2);
      FUN_0c0707a4(iVar2);
    }
    else {
      *(byte *)(iVar2 + 0x20) = *(byte *)(iVar2 + 0x20) - 1;
      FUN_0c069e8c(iVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}


