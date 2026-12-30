// AlgoPedo @ 0xc2413ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c24140a) */

undefined4 AlgoPedo(void)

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
      puRam200c9ae4 = &UNK_0c1f06b5;
      puRam200c9ae0 = &UNK_0c1f8fcd;
      iVar2 = FUN_0c23f9ec();
      if (((iVar2 != 0) || (iVar2 = FUN_0c26c568(), iVar2 == 0)) ||
         (iVar2 = FUN_0c234620(), iVar2 != 0)) {
        iRam201033e0 = 0;
        iRam201033e4 = iRam201033e4 + -1;
        return 0;
      }
    }
    iRam201033e0 = 0;
    iVar2 = FUN_0c264134(&uStack_14);
    if (iVar2 != 0) {
      return 0;
    }
    return uStack_14;
  }
  do {
  } while( true );
}


