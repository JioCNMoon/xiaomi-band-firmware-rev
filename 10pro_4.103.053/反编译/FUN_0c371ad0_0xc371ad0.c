// FUN_0c371ad0 @ 0xc371ad0  (thumb)

undefined4 FUN_0c371ad0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (((iRam20103258 != 0) && (param_1 != 0)) && (param_2 != 0)) {
    iVar4 = 0;
    FUN_0c279a58(iRam20103258);
    iVar1 = iRam20103258;
    do {
      piVar3 = *(int **)(iVar1 + iVar4 * 8 + 0x94);
      for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar2 = func_0x0c597140(piVar3 + 3,param_1);
        iVar1 = iRam20103258;
        if (iVar2 == 0) {
          func_0x0c595e30(param_2,piVar3 + 2,0x70);
          FUN_0c279a74(iVar1);
          return 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x100);
    FUN_0c279a74();
  }
  return 0xffffffff;
}


