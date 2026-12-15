// FUN_0c371980 @ 0xc371980  (thumb)

uint FUN_0c371980(int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((iRam20103258 != 0) && (param_1 != 0)) {
    iVar4 = 0;
    FUN_0c279a58(iRam20103258);
    iVar2 = iRam20103258;
    do {
      piVar3 = *(int **)(iVar2 + iVar4 * 8 + 0x94);
      for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar2 = func_0x0c597140(piVar3 + 3,param_1);
        if (iVar2 == 0) {
          uVar1 = *(ushort *)((int)piVar3 + 0x187a);
          FUN_0c279a74(iRam20103258);
          return (uint)uVar1;
        }
        iVar2 = iRam20103258;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x100);
    FUN_0c279a74();
  }
  return 0xffffffff;
}


