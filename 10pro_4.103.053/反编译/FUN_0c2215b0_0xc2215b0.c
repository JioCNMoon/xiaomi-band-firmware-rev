// FUN_0c2215b0 @ 0xc2215b0  (thumb)

int * FUN_0c2215b0(int param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5)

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
LAB_0c2215ca:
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
      uVar10 = FUN_0c223e3c(param_1,uVar3,param_3,param_4,uVar3);
      iVar7 = (int)(uVar10 >> 0x20);
      piVar2 = (int *)uVar10;
      if (iVar7 == 6) goto LAB_0c221630;
      if (iVar7 == -1) {
        uVar5 = (uint)*(ushort *)((int)piVar2 + 6);
        if (uVar5 == 0xd) {
LAB_0c221676:
          uVar11 = FUN_0c21b9d8(param_1,2,piVar2,0xffffffff,param_3,param_4,0x300000000,0,0,2);
          iVar7 = (int)((ulonglong)uVar11 >> 0x20);
          piVar1 = (int *)uVar11;
          iVar6 = *piVar2;
          *piVar2 = iVar6 + -1;
          if (iVar6 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar2,0xffffffff);
          }
          if (iVar7 == 6) goto LAB_0c221630;
          if (iVar7 != -1) {
            FUN_0c214a60(param_1,iVar7,param_3,param_4);
            return piVar1;
          }
          iVar7 = *piVar1;
          *piVar1 = iVar7 + -1;
          if (iVar7 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar1,0xffffffff);
          }
        }
        else {
          if (uVar5 == 0x29) {
            if (*(char *)(piVar2[8] + 0x10) != '\0') goto LAB_0c221676;
          }
          else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10) != 0)
          goto LAB_0c221676;
          iVar6 = *piVar2 + -1;
          *piVar2 = iVar6;
joined_r0x0c221660:
          if (iVar6 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar2,iVar7);
          }
        }
      }
      else if (0xfffffff4ffffffff < uVar10) {
        iVar6 = *piVar2 + -1;
        *piVar2 = iVar6;
        goto joined_r0x0c221660;
      }
      if (uVar8 != 0) goto LAB_0c221628;
      uVar8 = 1;
    } while( true );
  }
  uVar3 = 199;
  uVar11 = FUN_0c223e3c();
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar7 != 6) {
    if (iVar7 - 2U < 2) goto LAB_0c2215ca;
    if (uVar9 == 0) {
      uVar4 = 0x4a;
    }
    else if (uVar9 == 1) {
      uVar4 = 0x48;
    }
    else {
      uVar4 = 0x16;
    }
    uStack_30 = FUN_0c231374(param_1,uVar4,1,iVar7 - 2U,uVar3);
    uVar11 = FUN_0c2211e8(param_1,1,(int)uVar11,iVar7,param_3,param_4,1,&uStack_30,param_5);
    iVar7 = (int)((ulonglong)uVar11 >> 0x20);
    piVar2 = (int *)uVar11;
    if ((0xfffffff4ffffffff < uStack_30) &&
       (iVar6 = *(int *)uStack_30, *(int *)uStack_30 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if (iVar7 != 6) {
      if ((0xfffffff4 < param_4) && (iVar6 = *param_3, *param_3 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,param_3,param_4);
      }
      if (iVar7 != -1) {
        return piVar2;
      }
      iVar7 = *piVar2;
      *piVar2 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar2,0xffffffff);
      }
      piVar2 = (int *)FUN_0c22687c(param_1,0x2cbe203c);
      return piVar2;
    }
  }
  goto LAB_0c221630;
LAB_0c221628:
  FUN_0c22687c(param_1,0x2cbe203c);
  iVar7 = extraout_r1;
LAB_0c221630:
  if ((0xfffffff4 < param_4) && (iVar6 = *param_3, *param_3 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,param_3,param_4);
  }
  return (int *)0x0;
}


