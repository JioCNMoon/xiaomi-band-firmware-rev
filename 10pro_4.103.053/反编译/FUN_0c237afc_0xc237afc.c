// FUN_0c237afc @ 0xc237afc  (thumb)

int FUN_0c237afc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int *piStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  ulonglong uStack_50;
  uint auStack_48 [6];
  uint uStack_30;
  
  piVar1 = (int *)FUN_0c22c3a8(param_1,&piStack_60,param_3,param_4,0x65);
  if (piVar1 != (int *)0x0) {
    if (uStack_5c == 3) {
      piVar5 = (int *)*piVar1;
      if (piVar1[1] == -1) {
        do {
          uVar3 = (uint)*(byte *)((int)piVar5 + 5);
          if ((((int)(uVar3 << 0x1d) < 0) &&
              (iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                                (uint)*(ushort *)((int)piVar5 + 6) * 0x18 + 0x14), iVar2 != 0)) &&
             (*(int *)(iVar2 + 0x10) != 0)) {
            *piVar5 = *piVar5 + 1;
            uStack_30 = param_5;
            uVar12 = (**(code **)(iVar2 + 0x10))(param_1,*(code **)(iVar2 + 0x10),piVar5,0xffffffff)
            ;
            iVar2 = *piVar5;
            *piVar5 = iVar2 + -1;
            if (0 < iVar2 + -1) {
              return (int)uVar12;
            }
LAB_0c22b052:
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar12 >> 0x20),piVar5,
                         0xffffffff);
            return (int)uVar12;
          }
          iVar2 = *piVar5;
          iVar8 = piVar5[4];
          *piVar5 = iVar2 + 1;
          uVar4 = *(uint *)(iVar8 + ((*(uint *)(iVar8 + 0x18) & param_5) + 1) * -4);
          while (uVar4 != 0) {
            iVar10 = uVar4 + 0x1fffffff;
            iVar7 = iVar8 + 0x30 + iVar10 * 8;
            if (param_5 == *(uint *)(iVar7 + 4)) {
              if (((((uint)*(byte *)(iVar7 + 3) << 0x18) >> 0x1a & 0x30) != 0x20) ||
                 (*(int *)(*(int *)(*(int *)(piVar5[5] + iVar10 * 8) + 0x10) + 4) != 4)) {
                *piVar5 = iVar2;
                goto LAB_0c22afe0;
              }
              FUN_0c22af2c(param_1,param_5);
              uVar12 = CONCAT44(extraout_r1,0xffffffff);
              iVar2 = *piVar5;
              *piVar5 = iVar2 + -1;
              if (0 < iVar2 + -1) {
                return -1;
              }
              goto LAB_0c22b052;
            }
            uVar4 = *(uint *)(iVar8 + 0x30 + iVar10 * 8) & 0x3ffffff;
          }
          if ((int)(uVar3 << 0x1d) < 0) {
            uVar3 = uVar3 & 8;
            if ((*(byte *)((int)piVar5 + 5) & 8) != 0) {
              if (-1 < (int)param_5) goto LAB_0c22b00e;
              *piVar5 = iVar2;
              if ((param_5 & 0x7fffffff) < (uint)piVar5[10]) {
LAB_0c22afe0:
                if (iVar2 < 1) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar5,0xffffffff);
                }
                return 1;
              }
              goto LAB_0c22b010;
            }
            puVar6 = *(undefined4 **)
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                       (uint)*(ushort *)((int)piVar5 + 6) * 0x18 + 0x14);
            if ((puVar6 == (undefined4 *)0x0) || (pcVar9 = (code *)*puVar6, pcVar9 == (code *)0x0))
            goto LAB_0c22b00e;
            uStack_30 = param_5;
            iVar2 = (*pcVar9)(param_1,uVar3,piVar5,0xffffffff);
            iVar8 = *piVar5;
            *piVar5 = iVar8 + -1;
            if (iVar8 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,piVar5,0xffffffff);
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          else {
LAB_0c22b00e:
            *piVar5 = iVar2;
LAB_0c22b010:
            if (iVar2 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar5,0xffffffff);
            }
          }
          if ((ushort)(*(short *)((int)piVar5 + 6) - 0x15U) < 9) {
            uVar11 = FUN_0c2219d4(param_1,param_5);
            iVar2 = (int)(uVar11 >> 0x20);
            piVar1 = (int *)uVar11;
            if (iVar2 != 3) {
              if (iVar2 == 6) {
                return -1;
              }
              if (uVar11 < 0xfffffff500000000) {
                return 0;
              }
              iVar8 = *piVar1;
              *piVar1 = iVar8 + -1;
              if (0 < iVar8 + -1) {
                return 0;
              }
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,piVar1,iVar2);
              return 0;
            }
          }
          piVar5 = *(int **)(piVar5[4] + 0x2c);
        } while (piVar5 != (int *)0x0);
      }
      return 0;
    }
    uVar11 = FUN_0c232d74(param_1,param_5);
    iVar2 = (int)(uVar11 >> 0x20);
    piVar5 = (int *)uVar11;
    if (iVar2 == 6) {
      if ((0xfffffff4 < uStack_5c) &&
         (iVar2 = *piStack_60, *piStack_60 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piStack_60,uStack_5c);
      }
    }
    else {
      uStack_58 = *(undefined8 *)piVar1;
      uStack_50 = uVar11;
      uVar12 = FUN_0c21b9d8(param_1,piVar5,piStack_60,uStack_5c,piVar1[2],piVar1[3],0,3,2,&uStack_58
                            ,2);
      iVar10 = (int)((ulonglong)uVar12 >> 0x20);
      iVar8 = iVar10;
      if ((0xfffffff4 < uStack_5c) &&
         (iVar7 = *piStack_60, *piStack_60 = iVar7 + -1, iVar7 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar10,piStack_60,uStack_5c);
        iVar8 = extraout_r1_01;
      }
      if ((0xfffffff4ffffffff < uVar11) && (iVar7 = *piVar5, *piVar5 = iVar7 + -1, iVar7 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar5,iVar2);
        iVar8 = extraout_r1_00;
      }
      if (iVar10 != 6) {
        iVar2 = FUN_0c215e58(param_1,iVar8,(int)uVar12,iVar10);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar8 = *piVar1;
        iVar2 = FUN_0c236ee8(param_1,auStack_48,iVar8,param_5);
        if (-1 < iVar2) {
          if (iVar2 == 0) {
            return 0;
          }
          FUN_0c215384(param_1,auStack_48);
          if (((auStack_48[0] & 1) != 0) && ((int)((uint)*(byte *)(iVar8 + 5) << 0x1f) < 0)) {
            return 0;
          }
          FUN_0c22687c(param_1,0x2cbe28c4);
        }
      }
    }
  }
  return -1;
}


