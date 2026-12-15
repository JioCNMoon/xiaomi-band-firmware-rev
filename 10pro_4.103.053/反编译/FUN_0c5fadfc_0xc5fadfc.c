// FUN_0c5fadfc @ 0xc5fadfc  (thumb)

void FUN_0c5fadfc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c597308(0x200d7dc8);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    while( true ) {
      puVar2 = (undefined4 *)func_0x0c597628(0x200d7dc8,puVar1);
      iVar3 = FUN_0c8ee614(*puVar1);
      if (iVar3 < 0) break;
      func_0x0c597188(0x200d7dc8,puVar1);
      func_0x0c596b38(puVar1);
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc45720,0x2cc454b0,0x2cdc4968,puVar1);
    puVar1 = puVar2;
  } while( true );
}


