// bts_cancel_bond @ 0xc209d6c  (thumb)

int bts_cancel_bond(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = 0;
  sVar3 = 0;
  do {
    iVar1 = bts_remove_bond((int)(short)iVar2);
    if (iVar1 != 0) {
      if (sRam200ca788 == sVar3) {
        return (int)(short)iVar2;
      }
      sVar3 = sVar3 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  return 0;
}


