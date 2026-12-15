// FUN_0c86d568 @ 0xc86d568  (thumb)

undefined4 FUN_0c86d568(void)

{
  undefined4 uVar1;
  
  if (pcRam2011693c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c86d578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam2011693c)();
    return uVar1;
  }
  return 0;
}


