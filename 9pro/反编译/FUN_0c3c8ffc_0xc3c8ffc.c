// FUN_0c3c8ffc @ 0xc3c8ffc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3c8ffc(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = cRam200d6bd8;
  piVar1 = _FUN_0c3c9034;
  iVar3 = *_FUN_0c3c9034;
  if (iVar3 != 0) {
    if (cRam200d6bd8 == '\0') {
      cRam200d6bd8 = 1;
      nfccard_add_more_byd_key_success(iVar3,0);
      FUN_0c1c2cf2(*piVar1);
      FUN_0c3c8b5c(*piVar1,1);
    }
    iVar3 = *piVar1;
  }
  cRam200d6bd8 = cVar2;
  return iVar3;
}


