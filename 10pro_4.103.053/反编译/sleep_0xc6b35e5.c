// sleep @ 0xc6b35e5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sleep(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595b18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*_DAT_0c595b1c)(param_2 + 4);
  return uVar1;
}


