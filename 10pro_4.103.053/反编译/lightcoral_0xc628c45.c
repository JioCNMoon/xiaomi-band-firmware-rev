// lightcoral @ 0xc628c45  (thumb)

/* WARNING: Possible PIC construction at 0x0c628dde: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c628e02: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lightcoral(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar4 = _DAT_0c628e34;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c628e2c,_DAT_0c628e28);
    iVar4 = _DAT_0c628e34;
  }
  _DAT_0c628e34 = iVar4;
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c628e2c,_DAT_0c628e28);
    if (*(int *)(_DAT_0c628e34 + 4) != 0) {
      func_0x0ca4ef40(3,0,_DAT_0c628e2c,_DAT_0c628e28);
      return;
    }
LAB_0c628da2:
    func_0x0ca4ef40(3,0,_DAT_0c628e2c,_DAT_0c628e28);
    return;
  }
  if (*(int *)(iVar4 + 4) == 0) goto LAB_0c628da2;
  if (param_3 == 0) {
    return;
  }
  if (*(undefined4 **)(iVar4 + 0x30) == (undefined4 *)0x0) {
    return;
  }
  iVar1 = func_0x0c595db0(**(undefined4 **)(iVar4 + 0x30));
  if (iVar1 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar1 + param_4 * 4);
  if (param_3 == iVar5 + 1) {
    return;
  }
  param_3 = param_3 + -1;
  if (((param_4 == 0) && (*(int *)(iVar4 + 0x20) != 0)) && (param_3 < *(int *)(iVar4 + 0x24))) {
    param_3 = *(int *)(*(int *)(iVar4 + 0x20) + param_3 * 4);
  }
  if (iVar5 <= param_3) {
    return;
  }
  piVar6 = *(int **)(iVar1 + (param_3 + param_4 * 0x14) * 4 + 0x1c);
  if (piVar6 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)func_0x0c596910(0x24);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar4 = piVar6[1];
  iVar1 = piVar6[2];
  iVar5 = piVar6[3];
  *piVar2 = *piVar6;
  piVar2[1] = iVar4;
  piVar2[2] = iVar1;
  piVar2[3] = iVar5;
  iVar4 = piVar6[5];
  iVar1 = piVar6[6];
  iVar5 = piVar6[7];
  piVar2[4] = piVar6[4];
  piVar2[5] = iVar4;
  piVar2[6] = iVar1;
  piVar2[7] = iVar5;
  piVar2[8] = piVar6[8];
  if (*piVar6 == 0) {
LAB_0c628d36:
    if (piVar6[1] == 0) {
LAB_0c628d5a:
      if (piVar6[2] == 0) {
SUB_0c595e50:
        func_0x0c626e5c(param_2,piVar2,param_4);
        func_0x0c5964a8(param_2,_DAT_0c628e3c);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c595e54)(param_2,_DAT_0c628e3c,7,piVar2);
        return;
      }
      iVar4 = func_0x0c5975d8();
      iVar1 = func_0x0c596910(iVar4 + 1);
      piVar2[2] = iVar1;
      if (iVar1 != 0) {
        func_0x0c595e30(iVar1,piVar6[2],iVar4 + 1);
        goto SUB_0c595e50;
      }
      piVar3 = (int *)*piVar2;
      if (piVar3 != (int *)0x0) goto LAB_0c628dd6;
      goto LAB_0c628de2;
    }
    iVar4 = func_0x0c5975d8();
    iVar1 = func_0x0c596910(iVar4 + 1);
    piVar2[1] = iVar1;
    if (iVar1 != 0) {
      func_0x0c595e30(iVar1,piVar6[1],iVar4 + 1);
      goto LAB_0c628d5a;
    }
    piVar3 = (int *)*piVar2;
    if (piVar3 != (int *)0x0) {
LAB_0c628dd6:
      if ((int *)*piVar6 != piVar3) {
        piVar2 = piVar3;
        goto SUB_0c596b38;
      }
      goto LAB_0c628de2;
    }
  }
  else {
    iVar4 = func_0x0c5975d8();
    iVar1 = func_0x0c596910(iVar4 + 1);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      func_0x0c595e30(iVar1,*piVar6,iVar4 + 1);
      goto LAB_0c628d36;
    }
LAB_0c628de2:
    if ((piVar2[1] != 0) && (piVar2[1] != piVar6[1])) {
      func_0x0c596b38();
    }
  }
  piVar3 = (int *)piVar2[2];
  if ((piVar3 != (int *)0x0) && (piVar3 != (int *)piVar6[2])) {
    piVar2 = piVar3;
  }
SUB_0c596b38:
                    /* WARNING: Could not recover jumptable at 0x0c596b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596b3c)(piVar2);
  return;
}


