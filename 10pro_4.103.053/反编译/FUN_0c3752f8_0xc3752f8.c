// FUN_0c3752f8 @ 0xc3752f8  (thumb)

short FUN_0c3752f8(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = iRam201032ac;
  if ((iRam201032ac != 0) ||
     ((iVar3 = FUN_0c3742ac(), iVar3 != 0 &&
      ((iVar3 = iRam201032ac, iRam201032ac != 0 || (iVar3 = FUN_0c3742ac(), iVar3 != 0)))))) {
    iVar2 = FUN_0c370e70(param_1);
    for (piVar4 = *(int **)(iVar3 + (((uint)(iVar2 * 0x61c88647) >> 0x18) + 0x100) * 8);
        piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      iVar3 = func_0x0c597140(param_1,piVar4[2]);
      if (iVar3 == 0) {
        piVar4 = (int *)piVar4[0x43];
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


