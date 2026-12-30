// FUN_0c4622ec @ 0xc4622ec  (thumb)

void FUN_0c4622ec(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 unaff_r8;
  
  do {
    puVar3 = (undefined1 *)FUN_0c130bb0();
    if (puVar3 == (undefined1 *)0x0) {
      return;
    }
    iVar1 = FUN_0c130bb0();
    while( true ) {
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21430);
        return;
      }
      uVar2 = func_0x0c4c85b0();
      if (uVar2 < 2) break;
      func_0x0c4c88d8(puVar3,iVar1 + 1,uVar2);
      puVar3 = (undefined1 *)FUN_0c130bb0();
      if (puVar3 == (undefined1 *)0x0) {
        return;
      }
      iVar1 = FUN_0c130bb0();
    }
    *puVar3 = unaff_r8;
  } while( true );
}


