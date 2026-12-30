// FUN_0c63d83c @ 0xc63d83c  (thumb)

void FUN_0c63d83c(void)

{
  int iVar1;
  uint uVar2;
  byte abStack_20 [8];
  
  iVar1 = FUN_0c3ff024();
  if (iVar1 != 0) {
    readjust_scroll(abStack_20,7);
    uVar2 = (uint)abStack_20[0];
    if (uVar2 != uRam200defd4) {
      FUN_0c130d20(6,0x2cc0eee0,uRam200defd4,uVar2);
      uRam2012574c = 0;
      iRam20125754 = 0;
      uRam2012574e = 0;
      uRam200defd4 = uVar2;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000,0);
      uRam20125750 = 0;
      uRam2012575a = 0;
      uRam20125758 = 0;
      uRam2012574d = uRam2012574e;
    }
    if (uVar2 == 1) {
      iRam20125754 = iRam20125754 + 10000;
    }
  }
  FUN_0c14a59c(1,0x20125760,&UNK_0c6fd83d,0,100000,0);
  return;
}


