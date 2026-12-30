// FUN_0c1c7f14 @ 0xc1c7f14  (thumb)

int * FUN_0c1c7f14(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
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
    uVar5 = FUN_0c1c7794(param_1,0,param_5,0xffffffff,0x90);
    iVar1 = (int)(uVar5 >> 0x20);
    piVar4 = (int *)uVar5;
    if (iVar1 == 6) {
      iVar1 = *param_5;
      *param_5 = iVar1 + -1;
      if (0 < iVar1 + -1) {
        return (int *)0x0;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,param_5,0xffffffff);
      return (int *)0x0;
    }
    if (iVar1 == -1) {
      uVar2 = (uint)*(ushort *)((int)piVar4 + 6);
      if (uVar2 == 0xd) {
LAB_0c1c8064:
        uVar6 = FUN_0c1c48b8(param_1,0xffffffff,piVar4,0xffffffff,param_5,0xffffffff,1,&param_7,
                             uVar7);
        iVar1 = (int)(uVar6 >> 0x20);
        iVar3 = *param_5;
        *param_5 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,param_5,0xffffffff);
        }
        if (iVar1 == 6) {
          return (int *)0x0;
        }
        goto LAB_0c1c7f30;
      }
      if (uVar2 == 0x29) {
        if (*(char *)(piVar4[8] + 0x10) != '\0') goto LAB_0c1c8064;
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar2 * 0x18 + 0x10) != 0)
      goto LAB_0c1c8064;
LAB_0c1c80ac:
      iVar3 = *piVar4;
      *piVar4 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,piVar4,iVar1);
      }
    }
    else if (0xfffffff4ffffffff < uVar5) goto LAB_0c1c80ac;
    if (param_2[1] != 3) {
      uStack_30._0_4_ = param_5;
      uStack_30._4_4_ = param_6;
      uStack_38 = param_7;
      uStack_34 = param_8;
      uVar5 = FUN_0c1bf0a8(param_1,2,*param_2,param_2[1],param_3,param_4,0,3,2,&uStack_38,2);
LAB_0c1c8018:
      piVar4 = (int *)uVar6;
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar5 >> 0x20),piVar4,
                     (int)(uVar6 >> 0x20));
      }
      goto LAB_0c1c7f94;
    }
    iVar1 = -1;
code_r0x0c1c7fd4:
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
LAB_0c1c7fae:
    uVar7 = (undefined4)(uVar6 >> 0x20);
    piVar4 = (int *)uVar6;
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,piVar4,uVar7);
    }
  }
  else {
LAB_0c1c7f30:
    if (param_2[1] != 3) {
      uStack_38 = param_7;
      uStack_34 = param_8;
      uStack_30 = uVar6;
      uVar5 = FUN_0c1bf0a8(param_1,2,*param_2,param_2[1],param_3,param_4,0,3,2,&uStack_38,2);
      if (0xfffffff4ffffffff < uVar6) goto LAB_0c1c8018;
LAB_0c1c7f94:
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
      goto LAB_0c1c7f9e;
    case -1:
      goto code_r0x0c1c7fd4;
    }
    if (0xfffffff4ffffffff < uVar6) goto LAB_0c1c7fae;
  }
  param_5 = (int *)0x0;
LAB_0c1c7f9e:
  return param_5;
}


