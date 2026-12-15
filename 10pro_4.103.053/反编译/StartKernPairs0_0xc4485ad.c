// StartKernPairs0 @ 0xc4485ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StartKernPairs0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(byte *)(param_1 + 0xa9) < 9) {
    return;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar1 = 0x13;
  }
  else {
    uVar1 = 0x12;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596a4c)(*(undefined4 *)(param_1 + 8),uVar1,param_1);
  return;
}


