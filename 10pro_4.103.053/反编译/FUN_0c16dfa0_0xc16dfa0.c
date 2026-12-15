// FUN_0c16dfa0 @ 0xc16dfa0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c16dfa0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + 4;
  piVar1 = (int *)FUN_0c175b60(param_1);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0c175ce8(3,0x2cbdf150,0x196,0x2cd85de4,0x2cbda72c,0x2cbbcec4,0x2cbdf190);
      FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)FUN_0c175b80(param_1);
  }
  iVar2 = piVar1[1];
  piVar1[1] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    FUN_0c175a30(param_1);
    FUN_0c17a334(*piVar1);
    if ((piVar1 != (int *)0x20101378) && (piVar1 != (int *)0x0)) {
      FUN_0ca57f88();
      return;
    }
    return;
  }
  return;
}


