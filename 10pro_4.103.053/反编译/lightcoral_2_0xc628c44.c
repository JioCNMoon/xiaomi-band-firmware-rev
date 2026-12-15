// lightcoral_2 @ 0xc628c44  (thumb)

/* WARNING: Possible PIC construction at 0x0c628dde: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c628e02: Changing call to branch */

void lightcoral_2(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950);
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950);
    if (iRam20106114 != 0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950);
      return;
    }
LAB_0c628da2:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950);
    return;
  }
  if (iRam20106114 == 0) goto LAB_0c628da2;
  if (param_3 == 0) {
    return;
  }
  if (puRam20106140 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = func_0x0c595db0(*puRam20106140);
  if (iVar1 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar1 + param_4 * 4);
  if (param_3 == iVar5 + 1) {
    return;
  }
  param_3 = param_3 + -1;
  if (((param_4 == 0) && (iRam20106130 != 0)) && (param_3 < iRam20106134)) {
    param_3 = *(int *)(iRam20106130 + param_3 * 4);
  }
  if (iVar5 <= param_3) {
    return;
  }
  piVar7 = *(int **)(iVar1 + (param_3 + param_4 * 0x14) * 4 + 0x1c);
  if (piVar7 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)func_0x0c596910(0x24);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar1 = piVar7[1];
  iVar5 = piVar7[2];
  iVar6 = piVar7[3];
  *piVar2 = *piVar7;
  piVar2[1] = iVar1;
  piVar2[2] = iVar5;
  piVar2[3] = iVar6;
  iVar1 = piVar7[5];
  iVar5 = piVar7[6];
  iVar6 = piVar7[7];
  piVar2[4] = piVar7[4];
  piVar2[5] = iVar1;
  piVar2[6] = iVar5;
  piVar2[7] = iVar6;
  piVar2[8] = piVar7[8];
  if (*piVar7 == 0) {
LAB_0c628d36:
    if (piVar7[1] == 0) {
LAB_0c628d5a:
      if (piVar7[2] == 0) {
SUB_0c595e50:
        FUN_0c626e5c(param_2,piVar2,param_4);
        func_0x0c5964a8(param_2,0xc62760d);
        (*(code *)0x2c6c0d)(param_2,0xc62760d,7,piVar2);
        return;
      }
      iVar1 = func_0x0c5975d8();
      iVar5 = func_0x0c596910(iVar1 + 1);
      piVar2[2] = iVar5;
      if (iVar5 != 0) {
        func_0x0c595e30(iVar5,piVar7[2],iVar1 + 1);
        goto SUB_0c595e50;
      }
      piVar3 = (int *)*piVar2;
      if (piVar3 != (int *)0x0) goto LAB_0c628dd6;
      goto LAB_0c628de2;
    }
    iVar1 = func_0x0c5975d8();
    iVar5 = func_0x0c596910(iVar1 + 1);
    piVar2[1] = iVar5;
    if (iVar5 != 0) {
      func_0x0c595e30(iVar5,piVar7[1],iVar1 + 1);
      goto LAB_0c628d5a;
    }
    piVar3 = (int *)*piVar2;
    if (piVar3 != (int *)0x0) {
LAB_0c628dd6:
      if ((int *)*piVar7 != piVar3) goto SUB_0c596b38;
      goto LAB_0c628de2;
    }
  }
  else {
    iVar1 = func_0x0c5975d8();
    iVar5 = func_0x0c596910(iVar1 + 1);
    *piVar2 = iVar5;
    if (iVar5 != 0) {
      func_0x0c595e30(iVar5,*piVar7,iVar1 + 1);
      goto LAB_0c628d36;
    }
LAB_0c628de2:
    if ((piVar2[1] != 0) && (piVar2[1] != piVar7[1])) {
      func_0x0c596b38();
    }
  }
  piVar4 = (int *)piVar2[2];
  piVar3 = piVar2;
  if ((piVar4 != (int *)0x0) && (piVar4 != (int *)piVar7[2])) {
    piVar3 = piVar4;
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(piVar3);
  return;
}


