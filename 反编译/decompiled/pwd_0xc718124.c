/* pwd @ 0xc718124 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pwd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  
  puVar3 = _DAT_0c718140 + 4;
  puVar1 = _DAT_0c718140;
  do {
    puVar2 = puVar1 + 1;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar2;
  } while (puVar2 != puVar3);
  return;
}

