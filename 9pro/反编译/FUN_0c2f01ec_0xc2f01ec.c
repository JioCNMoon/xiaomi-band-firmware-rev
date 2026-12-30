// FUN_0c2f01ec @ 0xc2f01ec  (thumb)

undefined4 FUN_0c2f01ec(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = iRam200cbb88;
  iVar3 = param_1;
  if (iRam200cbb88 == 0) {
    iVar3 = FUN_0c064b8a(0x2c6a6091,0xad,0);
  }
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar1 + 0x5c);
    do {
      piVar4 = piVar2;
      if (piVar4 == *(int **)(iVar1 + 0x60)) {
        return 0xffffffff;
      }
      iVar3 = func_0x0c434c78(*piVar4,param_1);
      piVar2 = piVar4 + 1;
    } while (iVar3 != 0);
    if (*piVar4 != 0) {
      FUN_0c2ef08c(*piVar4,param_2);
      return 0;
    }
  }
  return 0xffffffff;
}


