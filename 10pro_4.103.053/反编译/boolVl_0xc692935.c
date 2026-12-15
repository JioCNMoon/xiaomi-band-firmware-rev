// boolVl @ 0xc692935  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void boolVl(int param_1)

{
  *_DAT_0c692958 = 0;
  if (param_1 == 0) {
    return;
  }
  func_0x0c5964b8(param_1,0x10);
                    /* WARNING: Could not recover jumptable at 0x0c5972e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5972ec)(param_1);
  return;
}


