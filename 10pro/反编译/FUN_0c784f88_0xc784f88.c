// FUN_0c784f88 @ 0xc784f88  (thumb)

void FUN_0c784f88(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) ||
     ((iVar2 = FUN_0c784070(), iVar2 != 0 &&
      ((iVar2 = iRam2013c4e4, iRam2013c4e4 != 0 || (iVar2 = FUN_0c784070(), iVar2 != 0)))))) {
    iVar1 = FUN_0c782728(param_2);
    for (piVar3 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
        piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar2 = func_0x0c4c9518(param_2,piVar3[2]);
      if (iVar2 == 0) {
        for (piVar3 = (int *)piVar3[0x3b]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          func_0x0c4c8db0(param_1,piVar3 + 1,0xa4);
          param_1 = param_1 + 0xa4;
        }
        return;
      }
    }
  }
  return;
}


