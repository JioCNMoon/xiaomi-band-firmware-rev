// FUN_0c1f18f4 @ 0xc1f18f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1f1cbc) */

ulonglong FUN_0c1f18f4(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 param_6,undefined4 *param_7,int param_8)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *unaff_r4;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  uint uStack_7c;
  undefined4 uStack_74;
  int iStack_68;
  undefined *puStack_64;
  int *piStack_60;
  uint uStack_5c;
  int *piStack_54;
  int iStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;
  
  if (((param_4 != -1) || (param_8 + 0x23U != (uint)*(ushort *)(param_3 + 6))) ||
     (piVar12 = *(int **)(param_3 + 0x20), piVar12 == (int *)0x0)) {
    FUN_0c1cbe30(param_1);
    *param_7 = 0;
    return 0x600000000;
  }
  if (piVar12[1] != 3) {
    uVar8 = piVar12[1] + 1;
    if (((uVar8 != 0) || (uVar8 = (uint)*(ushort *)(*piVar12 + 6), param_8 + 0x1fU != uVar8)) ||
       (iVar11 = *(int *)(*piVar12 + 0x20), iVar11 == 0)) {
      FUN_0c124180(0x2cb3a3ec,0xb5c8,0);
LAB_0c1f1a08:
      piStack_28 = (int *)unaff_r4[6];
      puStack_24 = (undefined4 *)unaff_r4[7];
joined_r0x0c1f1a12:
      if (uVar8 != 1) {
        uVar20 = FUN_0c1f15f0(param_1,&piStack_30);
        return uVar20;
      }
joined_r0x0c1f19ac:
      if ((undefined4 *)0xfffffff4 < puStack_24) {
        *piStack_28 = *piStack_28 + 1;
        return CONCAT44(puStack_24,piStack_28);
      }
      goto LAB_0c1f19dc;
    }
    piVar3 = (int *)piVar12[3];
    if (piVar3 == (int *)0x0) {
      unaff_r4 = *(int **)(iVar11 + 8);
    }
    else {
      iVar9 = *piVar3;
      iVar5 = *(int *)(param_1 + 0x10);
      unaff_r4 = (int *)piVar3[5];
      *piVar3 = iVar9 + -1;
      if (iVar9 + -1 == 0) {
        if (piVar3[1] == 0) {
          iVar9 = 0;
          iVar5 = FUN_0c124180(0x2cb3a3ec,0xb491);
          iStack_40 = param_8;
          uVar15 = *puStack_2c;
          iVar13 = puStack_2c[1];
          piVar3 = (int *)puStack_2c[2];
          uVar8 = puStack_2c[3];
          piStack_54 = unaff_r4;
          iStack_50 = iVar11;
          piStack_4c = piVar12;
          puStack_48 = (undefined1 *)&piStack_30;
          iStack_44 = param_1;
          if (1 < iVar13 - 2U) {
            uVar25 = 0;
            puStack_48 = (undefined1 *)&piStack_30;
            uVar21 = FUN_0c1c7794(iVar5,puStack_2c,uVar15,iVar13,0xcd);
            iVar11 = (int)((ulonglong)uVar21 >> 0x20);
            if (iVar11 == 6) {
              return 0x600000000;
            }
            if (1 < iVar11 - 2U) {
              puStack_64 = &DAT_0c1f1e08;
              iStack_68 = iVar9;
              piStack_60 = piVar3;
              uStack_5c = uVar8;
              uVar20 = FUN_0c1c48b8(iVar5,2,(int)uVar21,iVar11,uVar15,iVar13,2,&iStack_68,uVar25);
              return uVar20;
            }
          }
          uVar20 = FUN_0c1bdc28(iVar5,0,iVar9,&DAT_0c1f1e08,0);
          iVar11 = (int)(uVar20 >> 0x20);
          piVar12 = (int *)uVar20;
          if (iVar11 == 6) {
            return 0x600000000;
          }
          **(int **)(iVar5 + 0x24) = **(int **)(iVar5 + 0x24) + 1;
          uVar22 = FUN_0c1f02fc(iVar5);
          iVar9 = (int)(uVar22 >> 0x20);
          piVar1 = (int *)uVar22;
          if (iVar9 == 6) {
            if (uVar20 < 0xfffffff500000000) {
              return 0x600000000;
            }
            iVar9 = *piVar12;
            *piVar12 = iVar9 + -1;
            if (0 < iVar9 + -1) {
              return 0x600000000;
            }
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),6,piVar12,iVar11);
            return 0x600000000;
          }
          if (uVar8 == 3) {
            iStack_68 = -1;
          }
          else {
            if (0xfffffff4 < uVar8) {
              *piVar3 = *piVar3 + 1;
            }
            uVar21 = FUN_0c1c5414(iVar5,&iStack_68,piVar3,uVar8);
            iVar14 = (int)((ulonglong)uVar21 >> 0x20);
            if ((int)uVar21 < 0) {
              uVar23 = 0x300000000;
              goto LAB_0c1f1ce8;
            }
          }
          uVar8 = piVar12[1] & 0x7fffffff;
          uVar23 = FUN_0c1bdc28(iVar5,0,uVar15,iVar13,0);
          iVar4 = (int)(uVar23 >> 0x20);
          piVar3 = (int *)uVar23;
          if (iVar4 == 6) {
            iVar14 = 6;
            goto LAB_0c1f1ce8;
          }
          uVar18 = piVar3[1] & 0x7fffffff;
          iVar14 = iVar4;
          if (iStack_68 == 0) goto LAB_0c1f1c84;
          if (iVar13 == 3) {
LAB_0c1f1c52:
            uVar21 = FUN_0c1d8fac(iVar5,piVar12,0,uVar8);
            iVar14 = (int)((ulonglong)uVar21 >> 0x20);
            if (iVar14 == 6) goto LAB_0c1f1ce8;
            uStack_7c = 0;
            iVar13 = 0;
          }
          else {
            if (uVar8 == 0) {
              if (uVar18 == 0) goto LAB_0c1f1c84;
              goto LAB_0c1f1c52;
            }
            uVar19 = (uint)(uVar18 == 0);
            uVar6 = (uVar8 - uVar18) - uVar19;
            iVar13 = -(uint)(uVar8 - uVar18 < uVar19) - (uint)(uVar8 < uVar18);
            if (iVar13 < (int)(uint)(uVar6 < uVar19)) goto LAB_0c1f1c52;
            uVar10 = iStack_68 - 1;
            iVar17 = 0;
            uVar16 = 0;
            uVar7 = uVar19;
            uVar2 = 0;
            do {
              uStack_7c = uVar2;
              uVar2 = FUN_0c1b3290(piVar12,piVar3,uVar7);
              if ((int)uVar2 >> 0x1f < 0) goto LAB_0c1f1da2;
              uVar21 = FUN_0c1d8fac(iVar5,piVar12,uVar16,uVar2);
              iVar14 = (int)((ulonglong)uVar21 >> 0x20);
              if (iVar14 == 6) goto LAB_0c1f1ce8;
              uVar7 = uStack_7c;
              iVar14 = iVar17;
              if (iVar17 != (int)uStack_7c >> 0x1f) {
                uVar24 = FUN_0c67de50(uStack_7c,iVar17);
                uVar16 = (uint)((ulonglong)uVar24 >> 0x20);
                uVar7 = uVar16 & 0x7fffffff;
                if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)((uint)uVar24 == 0)) {
                  uVar7 = (uint)uVar24;
                  iVar14 = uVar16 + 0x8007fff4;
                }
                else {
                  uVar7 = 0;
                  iVar14 = -0xc;
                }
              }
              uVar21 = FUN_0c1c9408(iVar5,iVar14,piVar1,iVar9,uVar7,iVar14,uVar21,7);
              iVar14 = (int)((ulonglong)uVar21 >> 0x20);
              if ((int)uVar21 < 0) goto LAB_0c1f1ce8;
              if (iVar17 == 0 && uVar10 == uStack_7c) goto LAB_0c1f1c84;
              uVar16 = uVar18 + uVar2;
              uVar7 = uVar16 + uVar19;
              iVar14 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar18,uVar2) +
                       (uint)CARRY4(uVar16,uVar19);
              iVar17 = iVar17 + (uint)(0xfffffffe < uStack_7c);
              uVar2 = uStack_7c + 1;
            } while ((int)((iVar13 - iVar14) - (uint)(uVar6 < uVar7)) < 0 ==
                     (SBORROW4(iVar13,iVar14) != SBORROW4(iVar13 - iVar14,(uint)(uVar6 < uVar7))));
            uStack_7c = uStack_7c + 1;
LAB_0c1f1da2:
            uVar24 = FUN_0c1d8fac(iVar5,piVar12,uVar16,uVar8);
            iVar14 = (int)((ulonglong)uVar24 >> 0x20);
            if (iVar14 == 6) goto LAB_0c1f1ce8;
            if ((int)uStack_7c < 0) {
              uVar21 = FUN_0c67de50(uStack_7c,0);
              uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
              uStack_7c = (uint)uVar21;
              uVar18 = uVar8 & 0x7fffffff;
              iVar17 = (0x7ff00000 - uVar18) - (uint)(uStack_7c != 0);
              uVar21 = CONCAT44(iVar17,(int)uVar24);
              if (uVar18 < 0x7ff00000 || 0x7ff00000 - uVar18 < (uint)(uStack_7c == 0)) {
                iVar13 = uVar8 + 0x8007fff4;
              }
              else {
                uStack_7c = 0;
                iVar13 = -0xc;
                uVar21 = CONCAT44(iVar17,(int)uVar24);
              }
            }
            else {
              iVar13 = 0;
              uVar21 = uVar24;
            }
          }
          uVar21 = FUN_0c1c9408(iVar5,(int)((ulonglong)uVar21 >> 0x20),piVar1,iVar9,uStack_7c,iVar13
                                ,(int)uVar21,iVar14,7);
          iVar14 = (int)((ulonglong)uVar21 >> 0x20);
          if (-1 < (int)uVar21) {
LAB_0c1f1c84:
            if ((0xfffffff4ffffffff < uVar20) &&
               (iVar9 = *piVar12, *piVar12 = iVar9 + -1, iVar9 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),iVar14,piVar12,iVar11);
              iVar14 = extraout_r1;
            }
            if (0xfffffff4ffffffff < uVar23) {
              iVar11 = *piVar3;
              *piVar3 = iVar11 + -1;
              if (iVar11 + -1 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),iVar14,piVar3,iVar4);
                return uVar22;
              }
              return uVar22;
            }
            return uVar22;
          }
LAB_0c1f1ce8:
          uStack_74 = (undefined4)(uVar23 >> 0x20);
          piVar3 = (int *)uVar23;
          if ((0xfffffff4ffffffff < uVar22) &&
             (iVar13 = *piVar1, *piVar1 = iVar13 + -1, iVar13 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),iVar14,piVar1,iVar9);
            iVar14 = extraout_r1_00;
          }
          if ((0xfffffff4ffffffff < uVar20) &&
             (iVar9 = *piVar12, *piVar12 = iVar9 + -1, iVar9 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),iVar14,piVar12,iVar11);
            iVar14 = extraout_r1_01;
          }
          if ((0xfffffff4ffffffff < uVar23) &&
             (iVar11 = *piVar3, *piVar3 = iVar11 + -1, iVar11 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),iVar14,piVar3,uStack_74);
          }
          return 0x600000000;
        }
        iVar9 = piVar3[4];
        *(int **)(iVar9 + 4) = unaff_r4;
        *unaff_r4 = iVar9;
        piVar3[4] = 0;
        piVar3[5] = 0;
        (**(code **)(iVar5 + 4))(iVar5 + 0x10);
      }
    }
    for (; unaff_r4 != (int *)(iVar11 + 4); unaff_r4 = (int *)unaff_r4[1]) {
      if (unaff_r4[-3] == 0) {
        unaff_r4[-4] = unaff_r4[-4] + 1;
        piVar12[3] = (int)(unaff_r4 + -4);
        *param_7 = 0;
        uVar8 = (uint)*(byte *)(piVar12 + 2);
        if (uVar8 != 0) {
          piStack_30 = (int *)unaff_r4[4];
          puStack_2c = (undefined4 *)unaff_r4[5];
          piStack_28 = piStack_30;
          puStack_24 = puStack_2c;
          if (param_8 == 0) goto LAB_0c1f1a08;
          goto joined_r0x0c1f1a12;
        }
        piStack_28 = (int *)unaff_r4[4];
        puStack_24 = (undefined4 *)unaff_r4[5];
        goto joined_r0x0c1f19ac;
      }
    }
    piVar12[3] = 0;
    if ((0xfffffff4 < (uint)piVar12[1]) &&
       (iVar11 = *(int *)*piVar12 + -1, *(int *)*piVar12 = iVar11, iVar11 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    *piVar12 = 0;
    piVar12[1] = 3;
  }
  piStack_28 = (int *)0x0;
  puStack_24 = (undefined4 *)0x3;
  *param_7 = 1;
LAB_0c1f19dc:
  return CONCAT44(puStack_24,piStack_28);
}


