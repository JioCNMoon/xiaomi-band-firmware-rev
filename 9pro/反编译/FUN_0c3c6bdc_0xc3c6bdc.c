// FUN_0c3c6bdc @ 0xc3c6bdc  (thumb)

undefined4 FUN_0c3c6bdc(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = piRam200a9d84;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (*piVar2 == param_1) break;
    piVar2 = *(int **)((int)piVar2 + iRam200a9d7c);
  }
  uVar1 = (*(code *)piVar2[5])();
  return uVar1;
}


