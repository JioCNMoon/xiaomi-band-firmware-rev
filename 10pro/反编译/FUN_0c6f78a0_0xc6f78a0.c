// FUN_0c6f78a0 @ 0xc6f78a0  (thumb)

void FUN_0c6f78a0(void)

{
  int iVar1;
  undefined1 auStack_38 [48];
  
  if (iRam20138b50 == 0) {
    FUN_0c4227b0(0x2ccd2cce);
  }
  else if ((*(char *)(iRam20138b50 + 0x196) == '\0') || (*(char *)(iRam20138b50 + 0x110) == '\0')) {
    FUN_0c6f89de(auStack_38);
    iVar1 = FUN_0c6f8b10(auStack_38,iRam20138b50 + 0x196,iRam20138b50 + 0x110);
    if (iVar1 != 0) {
      FUN_0c4227b0(0x2ccd2cfd);
    }
    FUN_0c6f8a5a(auStack_38);
  }
  return;
}


