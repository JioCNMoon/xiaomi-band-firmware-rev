// FUN_0c0401ac @ 0xc0401ac  (thumb)

int FUN_0c0401ac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_1c [2];
  
  iVar2 = *(int *)(iRam200b11d0 + 8);
  if (iVar2 == 0) {
    param_1 = FUN_0c064b8a(0x2c5d9bea,0x47,0);
  }
  ftp_entry_path(iVar2 + 0x1c);
  iVar1 = FUN_0c03b4a8(iVar2,param_1,aiStack_1c);
  if (iVar1 == 0) {
    if (*(char *)(aiStack_1c[0] + 6) == '\0') {
      if (*(char *)(aiStack_1c[0] + 5) == '\0') {
        *(undefined1 *)(aiStack_1c[0] + 5) = 1;
      }
      else {
        iVar1 = 0x16;
      }
    }
    else {
      FUN_0c03c004(iVar2);
    }
  }
  FUN_0c069e8c(iVar2 + 0x1c);
  return iVar1;
}


