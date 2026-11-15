/* audio_record_alg_apply @ 0xc9a990c */

undefined4 audio_record_alg_apply(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c9a990e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(byte *)(param_2 + 0xc9a9912) * 2 + 0xc9a9912))();
    return uVar1;
  }
  return 0;
}

