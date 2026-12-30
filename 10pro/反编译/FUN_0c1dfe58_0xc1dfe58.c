// FUN_0c1dfe58 @ 0xc1dfe58  (thumb)

undefined4
FUN_0c1dfe58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  int iStack_58;
  int iStack_54;
  uint auStack_50 [9];
  
  if (param_6 == -1) {
    if (param_8 != -1) {
      param_7 = 0;
    }
    if (((int)((uint)*(byte *)(param_5 + 5) << 0x1d) < 0) &&
       (iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                         (uint)*(ushort *)(param_5 + 6) * 0x18 + 0x14), iVar4 != 0)) {
      bVar10 = *(int *)(iVar4 + 4) != 0;
      if (bVar10) {
        uVar5 = 3;
      }
      else {
        uVar5 = 0x13;
      }
      bVar10 = !bVar10;
    }
    else {
      bVar10 = true;
      uVar5 = 0x13;
    }
    uVar11 = FUN_0c1dad38(param_1,&iStack_58,&iStack_54,param_5,uVar5);
    iVar4 = (int)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      return 0xffffffff;
    }
    if (iStack_54 == 0) {
      if (iStack_58 == 0) {
        return 0;
      }
    }
    else {
      if (param_7 == 0) {
        if (param_9 == 0) {
          iVar7 = 0;
          iVar1 = iStack_58;
          do {
            if (!bVar10) {
              iVar4 = FUN_0c1dab70(param_1,auStack_50,param_5,*(undefined4 *)(iVar1 + 4));
              while( true ) {
                if (iVar4 < 0) goto LAB_0c1e00fc;
                if ((iVar4 != 0) &&
                   (uVar8 = auStack_50[0] & 4, FUN_0c1b8b74(param_1,auStack_50),
                   iVar4 = extraout_r1_00, uVar8 != 0)) break;
                iVar7 = iVar7 + 1;
                if (iStack_54 == iVar7) goto LAB_0c1dffa4;
                iVar4 = FUN_0c1dab70(param_1,auStack_50,param_5,*(undefined4 *)(iVar1 + 0xc));
                iVar1 = iVar1 + 8;
              }
            }
            uVar12 = FUN_0c1c7794(param_1,iVar4,param_5,0xffffffff,*(undefined4 *)(iVar1 + 4));
            iVar2 = (int)(uVar12 >> 0x20);
            piVar3 = (int *)uVar12;
            if (iVar2 == 6) goto LAB_0c1e00fc;
            iVar4 = FUN_0c1c86a8(param_1,iVar2,param_3,param_4,*(undefined4 *)(iVar1 + 4));
            if ((0xfffffff4ffffffff < uVar12) &&
               (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar3,iVar2);
            }
            if (iVar4 < 0) goto LAB_0c1e00fc;
            iVar7 = iVar7 + 1;
            iVar1 = iVar1 + 8;
          } while (iStack_54 != iVar7);
        }
        else {
          iVar7 = 0;
          iVar1 = iStack_58;
          do {
            if (!bVar10) {
              iVar4 = FUN_0c1dab70(param_1,auStack_50,param_5,*(undefined4 *)(iVar1 + 4));
              while( true ) {
                if (iVar4 < 0) goto LAB_0c1e00fc;
                if ((iVar4 != 0) &&
                   (uVar8 = auStack_50[0] & 4, FUN_0c1b8b74(param_1,auStack_50),
                   iVar4 = extraout_r1_02, uVar8 != 0)) break;
                iVar7 = iVar7 + 1;
                if (iStack_54 == iVar7) goto LAB_0c1dffa4;
                iVar4 = FUN_0c1dab70(param_1,auStack_50,param_5,*(undefined4 *)(iVar1 + 0xc));
                iVar1 = iVar1 + 8;
              }
            }
            FUN_0c1c7794(param_1,iVar4,param_5,0xffffffff,*(undefined4 *)(iVar1 + 4));
            if (extraout_r1_01 == 6) goto LAB_0c1e00fc;
            uVar11 = FUN_0c1df45c(param_1,extraout_r1_01,param_3,param_4,*(undefined4 *)(iVar1 + 4))
            ;
            iVar4 = (int)((ulonglong)uVar11 >> 0x20);
            if ((int)uVar11 < 0) goto LAB_0c1e00fc;
            iVar7 = iVar7 + 1;
            iVar1 = iVar1 + 8;
          } while (iVar7 != iStack_54);
        }
      }
      else {
        iVar4 = 0;
        iVar7 = iStack_58;
        do {
          uVar11 = FUN_0c1dab70(param_1,0,param_7,*(undefined4 *)(iVar7 + 4));
          uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
          bVar9 = (int)uVar11 < 0;
          if ((int)uVar11 == 0) {
            if (bVar10) {
LAB_0c1dff48:
              uVar12 = FUN_0c1c7794(param_1,uVar5,param_5,0xffffffff,*(undefined4 *)(iVar7 + 4));
              iVar1 = (int)(uVar12 >> 0x20);
              piVar3 = (int *)uVar12;
              if (iVar1 != 6) {
                if (param_9 == 0) {
                  iVar2 = FUN_0c1c86a8(param_1,iVar1,param_3,param_4,*(undefined4 *)(iVar7 + 4));
                  if ((0xfffffff4ffffffff < uVar12) &&
                     (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
                    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar2,piVar3,iVar1);
                    bVar9 = iVar2 < 0;
                    goto LAB_0c1dff90;
                  }
                }
                else {
                  iVar2 = FUN_0c1df45c(param_1,iVar1,param_3,param_4,*(undefined4 *)(iVar7 + 4));
                }
                bVar9 = iVar2 < 0;
                goto LAB_0c1dff90;
              }
              goto LAB_0c1e00fc;
            }
            iVar1 = FUN_0c1dab70(param_1,auStack_50,param_5,*(undefined4 *)(iVar7 + 4));
            if (iVar1 < 0) goto LAB_0c1e00fc;
            if ((iVar1 != 0) &&
               (uVar8 = auStack_50[0] & 4, FUN_0c1b8b74(param_1,auStack_50), uVar5 = extraout_r1,
               uVar8 != 0)) goto LAB_0c1dff48;
          }
          else {
LAB_0c1dff90:
            if (bVar9) goto LAB_0c1e00fc;
          }
          iVar4 = iVar4 + 1;
          iVar7 = iVar7 + 8;
        } while (iVar4 != iStack_54);
      }
LAB_0c1dffa4:
      if (iStack_58 == 0) {
        return 0;
      }
      iVar4 = 0;
      do {
        iVar7 = *(int *)(iStack_58 + 4 + iVar4 * 8);
        if ((0xd3 < iVar7) &&
           (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4),
           iVar7 = *piVar3 + -1, *piVar3 = iVar7, iVar7 < 1)) {
          FUN_0c1b3ab0();
        }
        iVar4 = iVar4 + 1;
      } while (iStack_54 != iVar4);
    }
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_58);
  }
  return 0;
LAB_0c1e00fc:
  if (iStack_58 == 0) {
    return 0xffffffff;
  }
  iVar4 = 0;
  do {
    while( true ) {
      iVar7 = *(int *)(iStack_58 + 4 + iVar4 * 8);
      if ((iVar7 < 0xd4) ||
         (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4),
         iVar7 = *piVar3 + -1, *piVar3 = iVar7, 0 < iVar7)) break;
      iVar4 = iVar4 + 1;
      FUN_0c1b3ab0();
      if (iStack_54 == iVar4) goto LAB_0c1e0136;
    }
    iVar4 = iVar4 + 1;
  } while (iStack_54 != iVar4);
LAB_0c1e0136:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_58);
  return 0xffffffff;
}


