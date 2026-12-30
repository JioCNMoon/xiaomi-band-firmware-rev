// FUN_0c9b6170 @ 0xc9b6170  (thumb)

undefined4 FUN_0c9b6170(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)func_0x0ca00d88(0x200eb7d4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)func_0x0ca00330(0x200eb7d4);
  }
  uVar2 = (*(code *)piVar1[5])(param_1);
  return uVar2;
}


