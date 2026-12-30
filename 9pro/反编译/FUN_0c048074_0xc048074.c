// FUN_0c048074 @ 0xc048074  (thumb)

int FUN_0c048074(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  
  if (param_1 != 0) goto LAB_0c048084;
  uVar2 = 0xf3;
  while( true ) {
    while( true ) {
      param_1 = FUN_0c064b8a(0x2c5d9d69,uVar2,0);
LAB_0c048084:
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c), iVar4 != 0)) break;
      uVar2 = 0xf5;
    }
    iVar1 = ftp_entry_path(iVar4 + 4);
    if (iVar1 < 0) break;
    cVar3 = *(char *)(iVar4 + 0x14) + '\x01';
    *(char *)(iVar4 + 0x14) = cVar3;
    if (cVar3 != '\0') {
      FUN_0c069e8c(iVar4 + 4);
      return 0;
    }
    uVar2 = 0x103;
  }
  return iVar1;
}


