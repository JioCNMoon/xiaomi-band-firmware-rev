// FUN_0c2af8ec @ 0xc2af8ec  (thumb)

undefined4 FUN_0c2af8ec(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (param_2 != 0) {
    uVar3 = 0x2b;
    piVar2 = (int *)0x2cd97044;
    iVar1 = 0x2cbbd144;
    do {
      iVar1 = FUN_0c2be414(param_2,iVar1);
      while (iVar1 != 0) {
        *(int **)(param_1 + 0x58) = piVar2;
        piVar2 = piVar2 + 3;
        if (*piVar2 == 0) {
          return 0;
        }
        uVar3 = 0;
        iVar1 = FUN_0c2be414(param_2);
      }
      piVar2 = piVar2 + 3;
      iVar1 = *piVar2;
    } while (iVar1 != 0);
    return uVar3;
  }
  return 0;
}


