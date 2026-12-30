// FUN_0c49b630 @ 0xc49b630  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4984d6) */

int FUN_0c49b630(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = puRam200e413c;
  if (puRam200e413c == (undefined4 *)0x0) {
    return 0;
  }
  if ((iRam200afb14 == 0) && (iVar1 = FUN_0c03bd08(), iVar1 == 0)) {
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -4;
    }
    else {
      iVar1 = FUN_0c06b56e(*puVar2);
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1426,iVar1,*puVar2);
        iVar1 = 0;
      }
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c7a1314,0x2c7a1426);
    FUN_0c497fa0();
    iVar1 = -6;
  }
  return iVar1;
}


