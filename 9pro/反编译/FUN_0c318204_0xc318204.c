// FUN_0c318204 @ 0xc318204  (thumb)

int FUN_0c318204(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  puVar4 = *(undefined4 **)(*piRam200d4edc + 8);
  do {
    puVar3 = puVar4;
    iVar2 = 0x10000;
    do {
      while( true ) {
        if (puVar3 == (undefined4 *)0x0) {
          return iVar2;
        }
        iVar1 = FUN_0c46a320(*puVar3);
        if (iVar1 == iVar2) break;
        puVar3 = (undefined4 *)puVar3[-1];
      }
      bVar5 = iVar2 != -2;
      puVar3 = puVar4;
      iVar2 = iVar2 + 1;
    } while (bVar5);
  } while( true );
}


