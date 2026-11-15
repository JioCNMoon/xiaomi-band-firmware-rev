/* health_db_save @ 0xc418c0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void health_db_save(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  
  func_0x0c130d74();
  piVar2 = _DAT_0c418c58;
  piVar1 = _DAT_0c418c54;
  if (unaff_r4 != 1) {
    iVar3 = *_DAT_0c418c54;
    if (iVar3 == 0) {
      func_0x0c130d74(3,uRam0c418c5c,uRam0c418c4c,uRam0c418c48);
    }
    else {
      if (*_DAT_0c418c58 != 0) {
        func_0x0c4c8e3c(*_DAT_0c418c58);
        iVar3 = *piVar1;
        *piVar2 = 0;
      }
      func_0x0c417ce4(iVar3,0);
    }
  }
  return;
}

