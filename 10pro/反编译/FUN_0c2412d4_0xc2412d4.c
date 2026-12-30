// FUN_0c2412d4 @ 0xc2412d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2412f0) */

undefined4 FUN_0c2412d4(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = iRam201033e0;
  do {
    bVar1 = (bool)hasExclusiveAccess(0x201033e0);
  } while (!bVar1);
  iRam201033e0 = 1;
  if (iVar2 != 0) {
    do {
    } while( true );
  }
  iVar2 = iRam201033e4 + 1;
  bVar1 = iRam201033e4 == 0;
  iRam201033e4 = iVar2;
  if (bVar1) {
    puRam200c9aec = &UNK_0c1f8ff9;
    puRam200c9af0 = &UNK_0c1f903d;
    puRam200c9ae4 = &UNK_0c1f06b5;
    puRam200c9ae8 = &UNK_0c1f9091;
    puRam200c9ae0 = &UNK_0c1f8fcd;
    iVar2 = FUN_0c23f9ec();
    if (((iVar2 != 0) || (iVar2 = FUN_0c26c568(), iVar2 == 0)) ||
       (iVar2 = FUN_0c234620(), iVar2 != 0)) {
      iRam201033e4 = iRam201033e4 + -1;
      iRam201033e0 = 0;
      return 2;
    }
  }
  iRam201033e0 = 0;
  return 0;
}


