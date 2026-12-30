// FUN_0c047e94 @ 0xc047e94  (thumb)

int FUN_0c047e94(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar1 = ftp_entry_path(iVar2 + 0x14);
  if (-1 < iVar1) {
    if (*(char *)(iVar2 + 0x11) == -1) {
      iVar1 = -0x18;
    }
    else {
      *(char *)(iVar2 + 0x11) = *(char *)(iVar2 + 0x11) + '\x01';
      iVar1 = 0;
    }
    FUN_0c069e8c(iVar2 + 0x14);
  }
  return iVar1;
}


