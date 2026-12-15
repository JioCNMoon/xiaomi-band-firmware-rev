// FUN_0c200130 @ 0xc200130  (thumb)

int FUN_0c200130(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  if ((((int)param_2 < 0) || (param_1 == 0)) || (iVar1 = (*pcRam200d2c7c)(0x30), iVar1 == 0)) {
    return 0;
  }
  func_0x0c596e18(iVar1,0,0x30);
  *(undefined4 *)(iVar1 + 0xc) = 0x20;
  if (param_2 != 0) {
    uVar5 = 0;
    piVar7 = (int *)0x0;
LAB_0c20016e:
    do {
      iVar6 = *(int *)(param_1 + uVar5 * 4);
      piVar2 = (int *)(*pcRam200d2c7c)(0x30);
      if (piVar2 == (int *)0x0) goto LAB_0c2001f4;
      func_0x0c596e18(piVar2,0,0x30);
      piVar2[3] = 0x10;
      if (iVar6 == 0) {
LAB_0c2001ee:
        FUN_0c1feff0(piVar2);
LAB_0c2001f4:
        FUN_0c1feff0(iVar1);
        return 0;
      }
      iVar3 = func_0x0c5975d8(iVar6);
      iVar4 = (*pcRam200d2c7c)(iVar3 + 1);
      if (iVar4 == 0) {
        piVar2[4] = 0;
        goto LAB_0c2001ee;
      }
      func_0x0c595e30(iVar4,iVar6,iVar3 + 1);
      piVar2[4] = iVar4;
      if (uVar5 == 0) {
        *(int **)(iVar1 + 8) = piVar2;
        if (param_2 == 1) {
          piVar2[1] = (int)piVar2;
          return iVar1;
        }
        uVar5 = 1;
        piVar7 = piVar2;
        goto LAB_0c20016e;
      }
      uVar5 = uVar5 + 1;
      *piVar7 = (int)piVar2;
      piVar2[1] = (int)piVar7;
      piVar7 = piVar2;
    } while (uVar5 < param_2);
    if (*(int *)(iVar1 + 8) != 0) {
      *(int **)(*(int *)(iVar1 + 8) + 4) = piVar2;
    }
  }
  return iVar1;
}


