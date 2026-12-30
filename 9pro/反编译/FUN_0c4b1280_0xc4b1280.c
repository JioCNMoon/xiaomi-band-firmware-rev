// FUN_0c4b1280 @ 0xc4b1280  (thumb)

void FUN_0c4b1280(void)

{
  if (pcRam200eaf7c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4b1286. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eaf7c)();
    return;
  }
  return;
}


