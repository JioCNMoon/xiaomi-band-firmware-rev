// FUN_0c16bc0e @ 0xc16bc0e  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c16bbea) */
/* WARNING: Removing unreachable block (ram,0x0c16bbf0) */
/* WARNING: Removing unreachable block (ram,0x0c16bbf2) */
/* WARNING: Removing unreachable block (ram,0x0c16bbf4) */
/* WARNING: Removing unreachable block (ram,0x0c16bbf6) */

void FUN_0c16bc0e(uint param_1)

{
  bool bVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_14;
  
  if (!in_CY || in_ZR) {
    if ((param_1 == 1) && (iVar2 = func_0x0c4c79d8(), iVar2 != 0)) {
      uStack_14 = param_1;
      func_0x0c4c8818();
      bVar1 = bRam200fe440 == 0;
      bRam200fe440 = bRam200fe440 | 1;
      func_0x0c4c8bb0();
      if (bVar1) {
        func_0x0c4c9010(0x1084,(int)&uStack_14 + 2);
        uStack_14 = uStack_14 | 0x1000000;
        func_0x0c4c8878(0x1084);
      }
      return;
    }
    if (bRam200fe441 == 0) {
      func_0x0c4c9040(1);
      func_0x0c001d6c(0,1);
    }
    bRam200fe441 = (byte)param_1 | bRam200fe441;
  }
  return;
}


