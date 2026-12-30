// FUN_0c0e0270 @ 0xc0e0270  (thumb)

uint FUN_0c0e0270(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_0c0dffec();
  piVar2 = (int *)(iVar1 + 7U & 0xfffffff8);
  uVar3 = (iVar1 + 0x1000U & 0xfffffff8) - (int)piVar2;
  if (*piVar2 != -0x21524111) {
    return uVar3;
  }
  uVar3 = uVar3 >> 2;
  do {
    if (uVar3 == 0) {
      return 0;
    }
    piVar2 = piVar2 + 1;
    uVar3 = uVar3 - 1;
  } while (*piVar2 == -0x21524111);
  return uVar3 * 4;
}


