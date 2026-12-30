// FUN_0c78bc78 @ 0xc78bc78  (thumb)

int FUN_0c78bc78(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c789dcc();
  if (((iVar1 != 0) && (param_1 != 0)) && (iVar1 = FUN_0c789dcc(), iVar1 != 0)) {
    iVar2 = FUN_0c782728(param_1);
    for (piVar3 = *(int **)(iVar1 + (((uint)(iVar2 * 0x61c88647) >> 0x1d) + 0x11b) * 8);
        piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c4c9518(piVar3 + 0x12,param_1);
      if ((iVar1 == 0) && (iVar1 = func_0x0c4c9518(piVar3 + 2,param_2), iVar1 == 0)) {
        return (int)(piVar3 + 0x1a);
      }
    }
  }
  return 0;
}


