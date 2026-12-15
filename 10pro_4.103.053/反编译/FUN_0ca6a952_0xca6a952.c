// FUN_0ca6a952 @ 0xca6a952  (thumb)

undefined4 FUN_0ca6a952(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  if (param_2 == 0) {
    param_2 = param_4;
  }
  iVar1 = func_0x0cbbb1f8(param_2);
  uVar6 = iVar1 + 1;
  if (param_3 == 0) {
    piVar2 = (int *)FUN_0c9e77f4(param_1,iVar1 + 9);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)(piVar2 + 2);
      func_0x0cbbb1f8(param_2);
      FUN_0ca4ecfc(piVar2 + 2,param_2,uVar6);
      iVar1 = 0;
LAB_0ca6aa0e:
      piVar2[iVar1 + 1] = 0;
      iVar1 = FUN_0ca671dc(param_1);
      *(int **)(iVar1 + 0x40) = piVar2;
      return 0;
    }
LAB_0ca6aa46:
    uVar5 = 0xfffffff4;
  }
  else {
    piVar7 = (int *)(param_3 + -4);
    iVar1 = 0;
    piVar2 = piVar7;
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == 0) {
        piVar2 = (int *)FUN_0c9e77f4(param_1,uVar6 + (iVar1 + 2) * 4);
        if (piVar2 == (int *)0x0) goto LAB_0ca6aa46;
        piVar8 = piVar2 + iVar1 + 2;
        *piVar2 = (int)piVar8;
        iVar3 = func_0x0cbbb1f8(param_2);
        FUN_0ca4ecfc(piVar8,param_2,uVar6);
        iVar9 = (int)piVar8 + iVar3 + 1;
        iVar3 = uVar6 - (iVar3 + 1);
        if (iVar1 != 0) {
          piVar8 = piVar2;
          do {
            piVar8 = piVar8 + 1;
            *piVar8 = iVar9;
            piVar7 = piVar7 + 1;
            iVar4 = func_0x0cbbb1f8(*piVar7);
            FUN_0ca4ecfc(iVar9,*piVar7,iVar3);
            iVar9 = iVar9 + iVar4 + 1;
            iVar3 = iVar3 - (iVar4 + 1);
          } while (piVar8 != piVar2 + iVar1);
        }
        goto LAB_0ca6aa0e;
      }
      iVar3 = func_0x0cbbb1f8();
      uVar6 = uVar6 + 1 + iVar3;
      iVar1 = iVar1 + 1;
      if (*(uint *)(param_1 + 0x70) <= uVar6) {
        return 0xffffffdc;
      }
    } while (iVar1 != 0x101);
    uVar5 = 0xfffffff9;
  }
  return uVar5;
}


