// FUN_0c371f60 @ 0xc371f60  (thumb)

undefined4 FUN_0c371f60(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((iRam20103258 != 0) && (param_1 != 0)) {
    iVar5 = 0;
    FUN_0c279a58(iRam20103258);
    iVar1 = iRam20103258;
    do {
      piVar3 = *(int **)(iVar1 + iVar5 * 8 + 0x94);
      for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar1 = func_0x0c597140(piVar3 + 3,param_1);
        if (iVar1 == 0) {
          iVar1 = (int)(piVar3 + 0x200);
          uVar4 = 0;
          goto LAB_0c371fa6;
        }
        iVar1 = iRam20103258;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x100);
    FUN_0c279a74();
  }
  return 0;
LAB_0c371fa6:
  for (piVar2 = *(int **)((int)piVar3 + 0x78); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (piVar2[2] == param_2) {
      uVar4 = 1;
      break;
    }
  }
  piVar3 = (int *)((int)piVar3 + 8);
  if (piVar3 == (int *)iVar1) {
    FUN_0c279a74(iRam20103258);
    return uVar4;
  }
  goto LAB_0c371fa6;
}


