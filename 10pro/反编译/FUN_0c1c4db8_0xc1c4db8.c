// FUN_0c1c4db8 @ 0xc1c4db8  (thumb)

int * FUN_0c1c4db8(int param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uStack_30;
  
  uVar9 = param_5 & 0xffffffef;
  param_5 = param_5 & 0x10;
  if (param_5 != 0) {
LAB_0c1c4dd2:
    uVar8 = 0;
    if (uVar9 != 0) {
      uVar9 = 1;
    }
    do {
      if (uVar8 == uVar9) {
        uVar3 = 0x39;
      }
      else {
        uVar3 = 0x3b;
      }
      uVar10 = FUN_0c1c7794(param_1,uVar3,param_3,param_4,uVar3);
      iVar7 = (int)(uVar10 >> 0x20);
      piVar2 = (int *)uVar10;
      if (iVar7 == 6) goto LAB_0c1c4e38;
      if (iVar7 == -1) {
        uVar5 = (uint)*(ushort *)((int)piVar2 + 6);
        if (uVar5 == 0xd) {
LAB_0c1c4e7e:
          uVar11 = FUN_0c1bf0a8(param_1,2,piVar2,0xffffffff,param_3,param_4,0x300000000,0,0,2);
          iVar7 = (int)((ulonglong)uVar11 >> 0x20);
          piVar1 = (int *)uVar11;
          iVar6 = *piVar2;
          *piVar2 = iVar6 + -1;
          if (iVar6 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar2,0xffffffff);
          }
          if (iVar7 == 6) goto LAB_0c1c4e38;
          if (iVar7 != -1) {
            FUN_0c1b8294(param_1,iVar7,param_3,param_4);
            return piVar1;
          }
          iVar7 = *piVar1;
          *piVar1 = iVar7 + -1;
          if (iVar7 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar1,0xffffffff);
          }
        }
        else {
          if (uVar5 == 0x29) {
            if (*(char *)(piVar2[8] + 0x10) != '\0') goto LAB_0c1c4e7e;
          }
          else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10) != 0)
          goto LAB_0c1c4e7e;
          iVar6 = *piVar2 + -1;
          *piVar2 = iVar6;
joined_r0x0c1c4e68:
          if (iVar6 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar2,iVar7);
          }
        }
      }
      else if (0xfffffff4ffffffff < uVar10) {
        iVar6 = *piVar2 + -1;
        *piVar2 = iVar6;
        goto joined_r0x0c1c4e68;
      }
      if (uVar8 != 0) goto LAB_0c1c4e30;
      uVar8 = 1;
    } while( true );
  }
  uVar3 = 199;
  uVar11 = FUN_0c1c7794();
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar7 != 6) {
    if (iVar7 - 2U < 2) goto LAB_0c1c4dd2;
    if (uVar9 == 0) {
      uVar4 = 0x4a;
    }
    else if (uVar9 == 1) {
      uVar4 = 0x48;
    }
    else {
      uVar4 = 0x16;
    }
    uStack_30 = FUN_0c1d4e28(param_1,uVar4,1,iVar7 - 2U,uVar3);
    uVar11 = FUN_0c1c48b8(param_1,1,(int)uVar11,iVar7,param_3,param_4,1,&uStack_30,param_5);
    iVar7 = (int)((ulonglong)uVar11 >> 0x20);
    piVar2 = (int *)uVar11;
    if ((0xfffffff4ffffffff < uStack_30) &&
       (iVar6 = *(int *)uStack_30, *(int *)uStack_30 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    if (iVar7 != 6) {
      if ((0xfffffff4 < param_4) && (iVar6 = *param_3, *param_3 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,param_3,param_4);
      }
      if (iVar7 != -1) {
        return piVar2;
      }
      iVar7 = *piVar2;
      *piVar2 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar2,0xffffffff);
      }
      piVar2 = (int *)ActResBP(param_1,0x2cb3aca0);
      return piVar2;
    }
  }
  goto LAB_0c1c4e38;
LAB_0c1c4e30:
  ActResBP(param_1,0x2cb3aca0);
  iVar7 = extraout_r1;
LAB_0c1c4e38:
  if ((0xfffffff4 < param_4) && (iVar6 = *param_3, *param_3 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,param_3,param_4);
  }
  return (int *)0x0;
}


