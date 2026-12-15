// FUN_0c9dfe90 @ 0xc9dfe90  (thumb)

void FUN_0c9dfe90(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  if ((*(char *)(param_1 + 0x201284e8) != -1) && (*(char *)(param_1 + 0x201284af) == '\0')) {
    uVar2 = FUN_0c9dfe2c();
    uVar3 = *(uint *)(param_1 * 4 + 0x201284d4);
    if (uVar2 < uVar3) {
      iVar1 = uVar3 - uVar2;
      goto LAB_0c9dfea2;
    }
  }
  iVar1 = 0;
LAB_0c9dfea2:
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 4 + 0x201284fc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9dfeb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0,param_2);
  return;
}


