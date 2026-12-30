// FUN_0c1e6eae @ 0xc1e6eae  (thumb)

undefined4 FUN_0c1e6eae(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c1e6eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(byte *)(param_1 + 0xc1e6eb4) * 2 + 0xc1e6eb4))();
    return uVar1;
  }
  return 2;
}


