// FUN_0c371b50 @ 0xc371b50  (thumb)

int FUN_0c371b50(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  if ((((iRam20103258 != 0) && (param_1 != 0)) && (param_2 != 0)) && (0 < param_3)) {
    iVar8 = 0;
    FUN_0c279a58(iRam20103258);
    iVar1 = iRam20103258;
    do {
      piVar6 = *(int **)(iVar1 + iVar8 * 8 + 0x94);
      for (; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        iVar2 = func_0x0c597140(piVar6 + 3,param_1);
        iVar1 = iRam20103258;
        if (iVar2 == 0) {
          iVar2 = (int)(piVar6 + 0x200);
          iVar8 = 0;
          goto LAB_0c371baa;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x100);
    FUN_0c279a74();
  }
  return -1;
LAB_0c371baa:
  piVar5 = *(int **)((int)piVar6 + 0x78);
  iVar3 = iVar8;
  if (piVar5 != (int *)0x0) {
    iVar3 = iVar8 + 1;
    *(int *)(param_2 + iVar8 * 4) = piVar5[2];
    iVar7 = iVar3;
    if (param_3 <= iVar3) {
LAB_0c371bfa:
      FUN_0c279a74(iVar1);
      return iVar7;
    }
    puVar4 = (undefined4 *)(param_2 + iVar8 * 4);
    while (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0) {
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = piVar5[2];
      iVar7 = param_3;
      if (param_3 == iVar3) goto LAB_0c371bfa;
    }
  }
  piVar6 = (int *)((int)piVar6 + 8);
  iVar8 = iVar3;
  if (piVar6 == (int *)iVar2) {
    FUN_0c279a74(iVar1);
    return iVar3;
  }
  goto LAB_0c371baa;
}


