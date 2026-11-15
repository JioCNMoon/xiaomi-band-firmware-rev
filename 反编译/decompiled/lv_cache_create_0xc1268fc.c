/* lv_cache_create @ 0xc1268fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_cache_create(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *unaff_r6;
  
  puVar1 = puRam0c126928;
  puVar2 = _DAT_0c126924;
  if (*unaff_r6 == 0) {
    while (puVar3 = puVar2, puVar2 < puVar1) {
      while( true ) {
        puVar2 = puVar3 + 1;
        if ((code *)*puVar3 == (code *)0x0) break;
        (*(code *)*puVar3)();
        puVar3 = puVar2;
        if (puVar1 <= puVar2) goto code_r0x0c126918;
      }
    }
code_r0x0c126918:
    *unaff_r6 = 1;
  }
  return;
}

