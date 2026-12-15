// FUN_0c375368 @ 0xc375368  (thumb)

void FUN_0c375368(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = iRam201032ac;
  if ((iRam201032ac != 0) ||
     ((iVar2 = FUN_0c3742ac(), iVar2 != 0 &&
      ((iVar2 = iRam201032ac, iRam201032ac != 0 || (iVar2 = FUN_0c3742ac(), iVar2 != 0)))))) {
    iVar1 = FUN_0c370e70(param_2);
    for (piVar3 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
        piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar2 = func_0x0c597140(param_2,piVar3[2]);
      if (iVar2 == 0) {
        for (piVar3 = (int *)piVar3[0x43]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          func_0x0c595e30(param_1,piVar3 + 1,0xa4);
          param_1 = param_1 + 0xa4;
        }
        return;
      }
    }
  }
  return;
}


