// FUN_0c2413ee @ 0xc2413ee  (FUN_0c3a2658)

undefined4 FUN_0c2413ee(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_14;
  
  while( true ) {
    do {
      bVar1 = (bool)hasExclusiveAccess(0x201033e0);
    } while (!bVar1);
    if (iRam201033e0 == 0) break;
    do {
    } while (param_3 != 0);
    iRam201033e0 = 0;
  }
  if (iRam201033e4 == 0) {
    puRam200c9af0 = &UNK_0c1f903d;
    puRam200c9aec = &UNK_0c1f8ff9;
    puRam200c9ae8 = &UNK_0c1f9091;
    uRam200c9ae4 = 0xc1f06b5;
    puRam200c9ae0 = &UNK_0c1f8fcd;
    iRam201033e0 = param_3;
    iRam201033e4 = param_3;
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


