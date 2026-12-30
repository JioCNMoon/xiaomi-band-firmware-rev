// FUN_0c63df40 @ 0xc63df40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63df40(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_r7;
  int unaff_r9;
  
  FUN_0c130d20(6,0x2cc0f44c,cRam2012574a);
  cVar2 = cRam2012574a;
  if ((*(int *)(unaff_r7 + 4) < 0x55) && (cRam2012574a == '\0')) {
    if ((cRam20125749 != '\0') && (*(int *)(unaff_r7 + 4) < 0x28)) {
      FUN_0c130d20(1,0x2cc0f480);
      cRam20125749 = cVar2;
      FUN_0c63d450(1);
    }
  }
  else {
    cRam20125749 = '\x01';
    FUN_0c63d450(0);
  }
  pcVar1 = _FUN_0c63e114;
  if ((unaff_r9 != 0) && (*_FUN_0c63e114 != '\0')) {
    FUN_0c63dbb4();
  }
  *pcVar1 = '\x01';
  FUN_0c14a59c(1,0x20125808,&UNK_0c6fde25,0);
  return;
}


