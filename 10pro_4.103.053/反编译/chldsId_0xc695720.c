// chldsId @ 0xc695720  (thumb)

void chldsId(int param_1)

{
  int iVar1;
  
  if (iRam20108a80 == 0) {
    FUN_0ca4ef40(3,0,0x2cc640fc,0x2cc63b64,0x2cdcec4c);
    return;
  }
  iVar1 = *(int *)(iRam20108a80 + 0x48);
  if (param_1 == 0) {
    if (0 < iVar1) {
      *(int *)(iRam20108a80 + 0x48) = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        if (iRam201088e0 != 0) {
          FUN_0c8ee588();
          iRam201088e0 = 0;
          FUN_0ca4ef40(6,0,0x2cc64034,0x2cc63b64,0x2cdceae0);
        }
        return;
      }
    }
  }
  else {
    *(int *)(iRam20108a80 + 0x48) = iVar1 + 1;
    if (iVar1 == 0) {
      if (iRam201088e0 != 0) {
        return;
      }
      iRam201088e0 = FUN_0c8ee498(0x2cd80e68,0xc694f45);
      FUN_0ca4ef40(6,0,0x2cc64010,0x2cc63b64,0x2cdceb24);
      return;
    }
  }
  return;
}


