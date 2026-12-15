// FUN_0c631b64 @ 0xc631b64  (thumb)

void FUN_0c631b64(void)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  if (pcRam20106704 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc80b8);
  }
  else {
    pcVar3 = pcRam20106704;
    if (*pcRam20106704 != '\0') {
      uVar1 = (uint)(byte)pcRam20106704[1];
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      pcRam20106704[0x9d] = (char)uVar1;
      FUN_0ca4ef40(6,0,0x2cc4fbd8,0x2cc4e0d8,0x2cdc80b8,uVar1);
      iVar2 = FUN_0c62edec();
      if (iVar2 == 4) {
        FUN_0c63178c();
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc4faec,0x2cc4e0d8,0x2cdc8090,uVar1);
      }
      pcVar3 = pcRam20106704;
      *pcRam20106704 = '\0';
    }
    pcVar3[0xb4] = '\0';
  }
  return;
}


