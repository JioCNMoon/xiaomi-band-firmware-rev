// scan_ind @ 0xc04ba84  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c04babe) */
/* WARNING: Removing unreachable block (ram,0x0c04bac4) */

void scan_ind(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = func_0x0c04cc84();
    uRame0001004 = 0;
    uRame0001000 = uRame0001000 & 0xfffffffe;
    *param_2 = 0;
    if (iVar1 == 0) {
      func_0x0c04cd34();
    }
  }
  do {
  } while( true );
}


