// FUN_0c784f18 @ 0xc784f18  (thumb)

short FUN_0c784f18(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) ||
     ((iVar3 = FUN_0c784070(), iVar3 != 0 &&
      ((iVar3 = iRam2013c4e4, iRam2013c4e4 != 0 || (iVar3 = FUN_0c784070(), iVar3 != 0)))))) {
    iVar2 = FUN_0c782728(param_1);
    for (piVar4 = *(int **)(iVar3 + (((uint)(iVar2 * 0x61c88647) >> 0x18) + 0x100) * 8);
        piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      iVar3 = func_0x0c4c9518(param_1,piVar4[2]);
      if (iVar3 == 0) {
        piVar4 = (int *)piVar4[0x3b];
        sVar1 = 0;
        if (piVar4 != (int *)0x0) {
          do {
            piVar4 = (int *)*piVar4;
            sVar1 = sVar1 + 1;
          } while (piVar4 != (int *)0x0);
          return sVar1;
        }
        return 0;
      }
    }
  }
  return 0;
}


