// FUN_0c2413ec @ 0xc2413ec  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c24140a) */

undefined4 FUN_0c2413ec(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_14;
  
  iVar2 = iRam201033e0;
  do {
    bVar1 = (bool)hasExclusiveAccess(0x201033e0);
  } while (!bVar1);
  iRam201033e0 = 1;
  if (iVar2 == 0) {
    if (iRam201033e4 == 0) {
      puRam200c9af0 = &UNK_0c1f903d;
      iRam201033e4 = 1;
      puRam200c9aec = &UNK_0c1f8ff9;
      puRam200c9ae8 = &UNK_0c1f9091;
      uRam200c9ae4 = 0xc1f06b5;
      puRam200c9ae0 = &UNK_0c1f8fcd;
      iVar2 = func_0x0c23f9ec();
      if (((iVar2 != 0) || (iVar2 = func_0x0c26c568(), iVar2 == 0)) ||
         (iVar2 = func_0x0c234620(), iVar2 != 0)) {
        iRam201033e0 = 0;
        iRam201033e4 = iRam201033e4 + -1;
        return 0;
      }
    }
    iRam201033e0 = 0;
    iVar2 = func_0x0c264134(&uStack_14);
    if (iVar2 != 0) {
      return 0;
    }
    return uStack_14;
  }
  do {
  } while( true );
}


