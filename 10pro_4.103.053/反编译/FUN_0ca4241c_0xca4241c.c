// FUN_0ca4241c @ 0xca4241c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca4241c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = _FUN_0ca42438;
  do {
    puVar2 = puVar1;
    if (&UNK_0cbbb644 <= puVar1) {
      return;
    }
    while( true ) {
      puVar1 = puVar2 + 1;
      if ((code *)*puVar2 == (code *)0x0) break;
      (*(code *)*puVar2)();
      puVar2 = puVar1;
      if (&UNK_0cbbb643 < puVar1) {
        return;
      }
    }
  } while( true );
}


