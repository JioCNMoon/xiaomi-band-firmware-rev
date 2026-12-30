// FUN_0c0487ec @ 0xc0487ec  (thumb)

int FUN_0c0487ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) goto LAB_0c0487fe;
  uVar2 = 0x118;
  while( true ) {
    while( true ) {
      param_1 = FUN_0c064b8a(0x2c5d9d69,uVar2,0);
LAB_0c0487fe:
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c), iVar3 != 0)) break;
      uVar2 = 0x11a;
    }
    iVar1 = ftp_entry_path(iVar3 + 4);
    if (iVar1 < 0) break;
    if (*(char *)(iVar3 + 0x14) != '\0') {
      *(char *)(iVar3 + 0x14) = *(char *)(iVar3 + 0x14) + -1;
      FUN_0c069e8c(iVar3 + 4);
      if (*(char *)(iVar3 + 0x14) == '\0') {
        if (*(char *)(iVar3 + 0x15) == '\0') {
          return 0;
        }
        enErIlNpDTYs3EoY(iVar3);
      }
      return 0;
    }
    uVar2 = 0x127;
  }
  return iVar1;
}


