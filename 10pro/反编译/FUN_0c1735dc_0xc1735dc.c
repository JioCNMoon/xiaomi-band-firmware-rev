// FUN_0c1735dc @ 0xc1735dc  (thumb)

void FUN_0c1735dc(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  if ((*(char *)(param_1 + 0x200ff558) != -1) && (*(char *)(param_1 + 0x200ff51f) == '\0')) {
    uVar2 = FUN_0c173578();
    uVar3 = *(uint *)(param_1 * 4 + 0x200ff544);
    if (uVar2 < uVar3) {
      iVar1 = uVar3 - uVar2;
      goto LAB_0c1735ee;
    }
  }
  iVar1 = 0;
LAB_0c1735ee:
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 4 + 0x200ff56c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c1735fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0,param_2);
  return;
}


