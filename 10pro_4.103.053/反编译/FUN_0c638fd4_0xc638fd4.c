// FUN_0c638fd4 @ 0xc638fd4  (thumb)

void FUN_0c638fd4(void)

{
  char cVar1;
  int iVar2;
  
  if (iRam20106750 == 0) {
    FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8,0x2cdc8f7c);
  }
  else {
    if (*(char *)(iRam20106750 + 0xc) == '\0') {
      cVar1 = *(char *)(iRam20106750 + 0xd);
    }
    else {
      *(undefined1 *)(iRam20106750 + 0xc) = 0;
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8f48);
      iVar2 = FUN_0c62edec();
      if (iVar2 == 8) {
        FUN_0c638b64();
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8,0x2cdc8f48);
      }
      FUN_0c637b9c(1);
      cVar1 = *(char *)(iRam20106750 + 0xd);
    }
    if (cVar1 != '\0') {
      *(undefined1 *)(iRam20106750 + 0xd) = 0;
      FUN_0c638928();
    }
    *(undefined1 *)(iRam20106750 + 0xe) = 0;
  }
  return;
}


