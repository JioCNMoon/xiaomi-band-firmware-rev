// FUN_0c22aa28 @ 0xc22aa28  (thumb)

ulonglong FUN_0c22aa28(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                      int *param_6,int param_7)

{
  uint extraout_r1;
  uint uVar1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint *puStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  
  if (((param_4 == -1) && (param_7 + 0x1fU == (uint)*(ushort *)(param_3 + 6))) &&
     (iVar2 = *(int *)(param_3 + 0x20), iVar2 != 0)) {
    iVar9 = *param_6;
    if ((int)param_5 < 2) {
      uVar10 = 0x300000000;
    }
    else {
      uVar10 = *(undefined8 *)(param_6 + 2);
    }
    if (param_6[1] != -1) goto LAB_0c22aa6c;
    uVar3 = (uint)*(ushort *)(iVar9 + 6);
    if (uVar3 != 0xd) {
      if (uVar3 == 0x29) {
        if (*(char *)(*(int *)(iVar9 + 0x20) + 0x10) != '\0') goto LAB_0c22aa9c;
      }
      else {
        param_5 = uVar3 * 3;
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) != 0)
        goto LAB_0c22aa9c;
      }
LAB_0c22aa6c:
      FUN_0c22687c(param_1,0x2cbe1cf0);
      return 0x600000000;
    }
LAB_0c22aa9c:
    piVar5 = *(int **)(iVar2 + 8);
    piVar6 = (int *)(iVar2 + 4);
    if (piVar5 != piVar6) {
      if (param_7 == 0) {
        do {
          while (piVar5[-3] == 0) {
            piVar5[-4] = piVar5[-4] + 1;
            puStack_48 = (uint *)piVar5[4];
            uStack_44 = piVar5[5];
            if (0xfffffff4 < uStack_44) {
              param_5 = *puStack_48 + 1;
              *puStack_48 = param_5;
            }
            puStack_50 = (uint *)piVar5[6];
            uStack_4c = piVar5[7];
            if (0xfffffff4 < uStack_4c) {
              param_5 = *puStack_50 + 1;
              *puStack_50 = param_5;
            }
            iStack_40 = param_3;
            iStack_3c = param_4;
            uVar11 = FUN_0c21b9d8(param_1,param_5,iVar9,0xffffffff,uVar10,0x300000000,3,&puStack_50,
                                  2);
            uVar3 = (uint)(uVar11 >> 0x20);
            piVar8 = (int *)uVar11;
            param_5 = uVar3;
            if (0xfffffff4 < uStack_4c) {
              param_5 = *puStack_50 - 1;
              *puStack_50 = param_5;
              if ((int)param_5 < 1) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                param_5 = extraout_r1_01;
              }
            }
            if (0xfffffff4 < uStack_44) {
              param_5 = *puStack_48 - 1;
              *puStack_48 = param_5;
              if ((int)param_5 < 1) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                param_5 = extraout_r1_03;
              }
            }
            iVar4 = piVar5[-4];
            iVar2 = *(int *)(param_1 + 0x10);
            piVar7 = (int *)piVar5[1];
            piVar5[-4] = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              if (piVar5[-3] == 0) goto LAB_0c22acc6;
              iVar4 = *piVar5;
              *(int **)(iVar4 + 4) = piVar7;
              *piVar7 = iVar4;
              *piVar5 = 0;
              piVar5[1] = 0;
              (**(code **)(iVar2 + 4))(iVar2 + 0x10,piVar5 + -4);
              param_5 = extraout_r1;
            }
            if (uVar3 == 6) {
              return uVar11;
            }
            if ((0xfffffff4ffffffff < uVar11) &&
               (iVar2 = *piVar8, *piVar8 = iVar2 + -1, iVar2 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_5,piVar8,uVar3);
              param_5 = extraout_r1_02;
            }
            piVar5 = piVar7;
            if (piVar6 == piVar7) {
              return 0x300000000;
            }
          }
          piVar5 = (int *)piVar5[1];
        } while (piVar6 != piVar5);
      }
      else {
        do {
          if (piVar5[-3] == 0) {
            piVar5[-4] = piVar5[-4] + 1;
            puStack_50 = (uint *)piVar5[4];
            uStack_4c = piVar5[5];
            if (0xfffffff4 < uStack_4c) {
              *puStack_50 = *puStack_50 + 1;
            }
            puStack_48 = puStack_50;
            uStack_44 = uStack_4c;
            iStack_40 = param_3;
            iStack_3c = param_4;
            uVar11 = FUN_0c21b9d8(param_1,&puStack_50,iVar9,0xffffffff,uVar10,0x300000000,3,
                                  &puStack_50,2);
            uVar1 = (uint)(uVar11 >> 0x20);
            piVar7 = (int *)uVar11;
            uVar3 = uVar1;
            if (0xfffffff4 < uStack_4c) {
              uVar3 = *puStack_50 - 1;
              *puStack_50 = uVar3;
              if ((int)uVar3 < 1) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                uVar3 = extraout_r1_04;
              }
            }
            iVar4 = piVar5[-4];
            iVar2 = *(int *)(param_1 + 0x10);
            piVar8 = (int *)piVar5[1];
            piVar5[-4] = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              if (piVar5[-3] == 0) goto LAB_0c22acc6;
              iVar4 = *piVar5;
              *(int **)(iVar4 + 4) = piVar8;
              *piVar8 = iVar4;
              *piVar5 = 0;
              piVar5[1] = 0;
              (**(code **)(iVar2 + 4))(iVar2 + 0x10,piVar5 + -4);
              uVar3 = extraout_r1_00;
            }
            if (uVar1 == 6) {
              return uVar11;
            }
            if ((0xfffffff4ffffffff < uVar11) &&
               (iVar2 = *piVar7, *piVar7 = iVar2 + -1, iVar2 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar7,uVar1);
            }
          }
          else {
            piVar8 = (int *)piVar5[1];
          }
          piVar5 = piVar8;
        } while (piVar6 != piVar8);
      }
    }
    return 0x300000000;
  }
LAB_0c22acd2:
  FUN_0c228448(param_1);
  return 0x600000000;
LAB_0c22acc6:
  FUN_0ca3dfe4(0x2cbe1774,0xb47b,0);
  goto LAB_0c22acd2;
}


