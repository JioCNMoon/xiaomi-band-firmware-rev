/* sxh @ 0xc15f444 */

void sxh(int param_1)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  
  pcVar2 = *(code **)(unaff_r4 + param_1 * 4 + 4);
  if (pcVar2 != (code *)0x0) {
    iVar1 = func_0x0c15f2bc();
    (*pcVar2)(iVar1 - *(int *)(unaff_r4 + 0x18));
  }
                    /* WARNING: Could not recover jumptable at 0x0c4c8c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c8c08)();
  return;
}

