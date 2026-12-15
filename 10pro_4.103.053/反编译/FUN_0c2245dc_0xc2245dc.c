// FUN_0c2245dc @ 0xc2245dc  (thumb)

int * FUN_0c2245dc(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  int *param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  uVar6 = CONCAT44(param_6,param_5);
  if (param_6 == -1) {
    uVar7 = 0;
    uVar5 = FUN_0c223e3c(param_1,0,param_5,0xffffffff,0x90);
    iVar1 = (int)(uVar5 >> 0x20);
    piVar4 = (int *)uVar5;
    if (iVar1 == 6) {
      iVar1 = *param_5;
      *param_5 = iVar1 + -1;
      if (0 < iVar1 + -1) {
        return (int *)0x0;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,param_5,0xffffffff);
      return (int *)0x0;
    }
    if (iVar1 == -1) {
      uVar2 = (uint)*(ushort *)((int)piVar4 + 6);
      if (uVar2 == 0xd) {
LAB_0c22472c:
        uVar6 = FUN_0c2211e8(param_1,0xffffffff,piVar4,0xffffffff,param_5,0xffffffff,1,&param_7,
                             uVar7);
        iVar1 = (int)(uVar6 >> 0x20);
        iVar3 = *param_5;
        *param_5 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,param_5,0xffffffff);
        }
        if (iVar1 == 6) {
          return (int *)0x0;
        }
        goto LAB_0c2245f8;
      }
      if (uVar2 == 0x29) {
        if (*(char *)(piVar4[8] + 0x10) != '\0') goto LAB_0c22472c;
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar2 * 0x18 + 0x10) != 0)
      goto LAB_0c22472c;
LAB_0c224774:
      iVar3 = *piVar4;
      *piVar4 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar4,iVar1);
      }
    }
    else if (0xfffffff4ffffffff < uVar5) goto LAB_0c224774;
    if (param_2[1] != 3) {
      uStack_30._0_4_ = param_5;
      uStack_30._4_4_ = param_6;
      uStack_38 = param_7;
      uStack_34 = param_8;
      uVar5 = FUN_0c21b9d8(param_1,2,*param_2,param_2[1],param_3,param_4,0,3,2,&uStack_38,2);
LAB_0c2246e0:
      piVar4 = (int *)uVar6;
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar5 >> 0x20),piVar4,
                     (int)(uVar6 >> 0x20));
      }
      goto LAB_0c22465c;
    }
    iVar1 = -1;
code_r0x0c22469c:
    uVar2 = (uint)*(ushort *)((int)param_5 + 6);
    uVar6 = CONCAT44(iVar1,param_5);
    if (uVar2 != 0xd) {
      if (uVar2 == 0x29) {
        uVar6 = CONCAT44(iVar1,param_5);
        if (*(char *)(param_5[8] + 0x10) == '\0') {
          return param_5;
        }
      }
      else {
        uVar6 = CONCAT44(iVar1,param_5);
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar2 * 0x18 + 0x10) == 0) {
          return param_5;
        }
      }
    }
LAB_0c224676:
    uVar7 = (undefined4)(uVar6 >> 0x20);
    piVar4 = (int *)uVar6;
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar4,uVar7);
    }
  }
  else {
LAB_0c2245f8:
    if (param_2[1] != 3) {
      uStack_38 = param_7;
      uStack_34 = param_8;
      uStack_30 = uVar6;
      uVar5 = FUN_0c21b9d8(param_1,2,*param_2,param_2[1],param_3,param_4,0,3,2,&uStack_38,2);
      if (0xfffffff4ffffffff < uVar6) goto LAB_0c2246e0;
LAB_0c22465c:
      uVar6 = uVar5;
      if ((int)(uVar5 >> 0x20) == 6) {
        return (int *)0x0;
      }
    }
    iVar1 = (int)(uVar6 >> 0x20);
    param_5 = (int *)uVar6;
    if (0x11 < iVar1 + 0xbU) {
      return param_5;
    }
    switch(iVar1) {
    case -7:
    case 0:
    case 1:
    case 2:
    case 6:
      goto LAB_0c224666;
    case -1:
      goto code_r0x0c22469c;
    }
    if (0xfffffff4ffffffff < uVar6) goto LAB_0c224676;
  }
  param_5 = (int *)0x0;
LAB_0c224666:
  return param_5;
}


