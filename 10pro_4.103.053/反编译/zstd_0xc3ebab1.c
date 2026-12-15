// zstd @ 0xc3ebab1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void zstd(float param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 8);
  func_0x0c596340(uVar1,(int)param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0c596a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596a84)(uVar1,(int)param_1,0);
  return;
}


