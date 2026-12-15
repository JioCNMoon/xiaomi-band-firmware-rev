// FUN_0c37179c @ 0xc37179c  (thumb)

int FUN_0c37179c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  if ((((iRam20103258 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 < 1)) {
    iVar6 = -1;
  }
  else {
    FUN_0c279a58();
    iVar2 = iRam20103258;
    iVar6 = 0;
    iVar9 = iRam20103258 + 0x800;
    iVar8 = iRam20103258;
    do {
      for (piVar7 = *(int **)(iVar8 + 0x94); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        bVar4 = false;
        piVar3 = piVar7;
        do {
          for (piVar5 = *(int **)((int)piVar3 + 0x78); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5
              ) {
            if (param_1 == piVar5[2]) {
              bVar4 = true;
              break;
            }
          }
          piVar3 = (int *)((int)piVar3 + 8);
        } while (piVar3 != piVar7 + 0x200);
        if (bVar4) {
          iVar1 = iVar6 * 0x70;
          iVar6 = iVar6 + 1;
          func_0x0c595e30(param_3 + iVar1,piVar7 + 2,0x70);
          if (param_4 <= iVar6) goto LAB_0c371804;
        }
      }
      iVar8 = iVar8 + 8;
    } while (iVar8 != iVar9);
LAB_0c371804:
    FUN_0c279a74(iVar2);
  }
  return iVar6;
}


