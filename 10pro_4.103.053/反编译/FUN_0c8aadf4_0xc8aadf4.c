// FUN_0c8aadf4 @ 0xc8aadf4  (thumb)

undefined4 FUN_0c8aadf4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)func_0x0c5961e0(0x200eb28c);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)func_0x0c596278(0x200eb28c);
  }
                    /* WARNING: Could not recover jumptable at 0x0c8aae22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)piVar1[5])(param_1);
  return uVar2;
}


