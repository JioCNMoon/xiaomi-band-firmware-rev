// FUN_0c44c8c8 @ 0xc44c8c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44c8c8(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  char in_ZR;
  
  do {
    puVar2 = unaff_r4;
    if (in_ZR != '\0') {
      return;
    }
    while( true ) {
      unaff_r4 = (undefined4 *)func_0x0c4c8810();
      iVar1 = FUN_0c9e5184(*puVar2);
      if (-1 < iVar1) break;
      FUN_0c130d20(3,_FUN_0c44c8ec);
      puVar2 = unaff_r4;
      if (unaff_r4 == (undefined4 *)0x0) {
        return;
      }
    }
    func_0x0c4c7e88();
    func_0x0c4c7aa8(puVar2);
    in_ZR = unaff_r4 == (undefined4 *)0x0;
  } while( true );
}


