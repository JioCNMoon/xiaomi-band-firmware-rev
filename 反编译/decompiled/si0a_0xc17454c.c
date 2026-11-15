/* si0a @ 0xc17454c */

/* WARNING: Possible PIC construction at 0x0c17456c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c174570) */

void si0a(void)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c002058();
  func_0x0c002008();
                    /* WARNING: Could not recover jumptable at 0x0c4c8414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c8418)(0x41,uRam0c174594,uVar1);
  return;
}

