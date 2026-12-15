// FUN_0c10b438 @ 0xc10b438  (thumb)

/* WARNING: Possible PIC construction at 0x0c10b460: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c10b464) */

void FUN_0c10b438(void)

{
  undefined4 *puVar1;
  
  puVar1 = puRam20122764;
  if (puRam20122764 == (undefined4 *)0x0) {
    return;
  }
  *puRam20122764 = 0;
  if ((undefined4 *)puVar1[8] != puRam20122764 + 8) {
    FUN_0c10b424((undefined4 *)puVar1[8]);
  }
  FUN_0c9d0864();
  return;
}


