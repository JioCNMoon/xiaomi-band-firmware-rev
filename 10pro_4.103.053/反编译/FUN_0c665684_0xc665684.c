// FUN_0c665684 @ 0xc665684  (thumb)

void FUN_0c665684(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c597308(0x200db13c);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    while( true ) {
      puVar2 = (undefined4 *)func_0x0c597628(0x200db13c,puVar1);
      iVar3 = FUN_0c8ee614(*puVar1);
      if (iVar3 < 0) break;
      func_0x0c597188(0x200db13c,puVar1);
      func_0x0c596b38(puVar1);
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc45720,0x2cc57734,0x2cdcbeac,puVar1);
    puVar1 = puVar2;
  } while( true );
}


