// FUN_0c4b0c08 @ 0xc4b0c08  (thumb)

void FUN_0c4b0c08(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  if ((*(char *)(param_1 + 0x200eaec8) != -1) && (*(char *)(param_1 + 0x200eaecc) == '\0')) {
    uVar2 = FUN_0c4b0ba4();
    uVar3 = *(uint *)(param_1 * 4 + 0x200eaed0);
    if (uVar2 < uVar3) {
      iVar1 = uVar3 - uVar2;
      goto LAB_0c4b0c1a;
    }
  }
  iVar1 = 0;
LAB_0c4b0c1a:
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 4 + 0x200eaef0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4b0c2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0,param_2);
  return;
}


