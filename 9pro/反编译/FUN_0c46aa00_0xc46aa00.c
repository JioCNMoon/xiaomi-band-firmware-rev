// FUN_0c46aa00 @ 0xc46aa00  (thumb)

void FUN_0c46aa00(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0c46a920();
  iVar2 = 0;
  piVar1 = (int *)0x200d2fac;
  do {
    if (*piVar1 == param_1) {
      *(undefined4 *)(iVar2 * 4 + 0x200d2fac) = 0;
      break;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 != 0x14);
  FUN_0c2f76e4();
  return;
}


