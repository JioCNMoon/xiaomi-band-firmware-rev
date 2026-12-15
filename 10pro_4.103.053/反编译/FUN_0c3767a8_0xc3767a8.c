// FUN_0c3767a8 @ 0xc3767a8  (thumb)

undefined4 FUN_0c3767a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = iRam201032ac;
  if ((iRam201032ac != 0) || (iVar4 = FUN_0c3742ac(), iVar4 != 0)) {
    iVar4 = iVar4 + 0x1074;
    FUN_0c279a58(iVar4);
    iVar2 = iRam201032ac;
    if ((iRam201032ac != 0) || (iVar2 = FUN_0c3742ac(), iVar2 != 0)) {
      iVar1 = FUN_0c370e70(param_2);
      for (piVar3 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar2 = func_0x0c597140(param_2,piVar3[2]);
        if (iVar2 == 0) {
          func_0x0c595e30(param_1,piVar3 + 3,0x58);
          FUN_0c279a74(iVar4);
          return 0;
        }
      }
    }
    FUN_0c279a74(iVar4);
  }
  return 0xffffffff;
}


