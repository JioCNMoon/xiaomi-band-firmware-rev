// FUN_0c17d984 @ 0xc17d984  (thumb)

undefined4 FUN_0c17d984(void)

{
  undefined4 uVar1;
  
  if (pcRam201013d4 == (code *)0x0) {
    uRam201013d0 = 1;
    return uRam201013cc;
  }
                    /* WARNING: Could not recover jumptable at 0x0c17d996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam201013d4)();
  return uVar1;
}


