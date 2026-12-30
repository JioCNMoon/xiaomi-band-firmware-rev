// FUN_0c44c884 @ 0xc44c884  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44c884(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c4c9050(0x200d07fc);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    while( true ) {
      puVar2 = (undefined4 *)func_0x0c4c8810(0x200d07fc,puVar1);
      iVar3 = FUN_0c9e5184(*puVar1);
      if (iVar3 < 0) break;
      func_0x0c4c7e88(0x200d07fc,puVar1);
      func_0x0c4c7aa8(puVar1);
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    FUN_0c130d20(3,_FUN_0c44c8ec,0x2cb98d18,0x2cd1f6f0,*puVar1);
    puVar1 = puVar2;
  } while( true );
}


