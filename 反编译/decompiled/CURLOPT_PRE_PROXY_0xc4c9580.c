/* CURLOPT_PRE_PROXY @ 0xc4c9580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CURLOPT_PRE_PROXY(undefined4 param_1,undefined2 param_2)

{
  int unaff_r6;
  
  *(undefined2 *)(unaff_r6 + 0x20) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0c4c9584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c4c9588)();
  return;
}

