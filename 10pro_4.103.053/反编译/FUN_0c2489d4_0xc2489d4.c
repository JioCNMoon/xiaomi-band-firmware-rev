// FUN_0c2489d4 @ 0xc2489d4  (thumb)

ulonglong FUN_0c2489d4(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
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
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r4;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  uint uStack_80;
  undefined4 uStack_78;
  int iStack_68;
  int iStack_64;
  int *piStack_60;
  uint uStack_5c;
  int iStack_54;
  int iStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  int iStack_40;
  int *piStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;
  
  if (((param_4 != -1) || (param_8 + 0x23U != (uint)*(ushort *)(param_3 + 6))) ||
     (piVar14 = *(int **)(param_3 + 0x20), piVar14 == (int *)0x0)) {
    FUN_0c228448(param_1);
    *param_7 = 0;
    return 0x600000000;
  }
  if (piVar14[1] != 3) {
    uVar9 = piVar14[1] + 1;
    if (((uVar9 != 0) || (uVar9 = (uint)*(ushort *)(*piVar14 + 6), param_8 + 0x1fU != uVar9)) ||
       (iVar12 = *(int *)(*piVar14 + 0x20), iVar12 == 0)) {
      FUN_0ca3dfe4(0x2cbe1774,0xb5b2,0);
LAB_0c248ae8:
      piStack_28 = (int *)unaff_r4[6];
      puStack_24 = (undefined4 *)unaff_r4[7];
joined_r0x0c248af2:
      if (uVar9 != 1) {
        uVar21 = FUN_0c2486d0(param_1,&piStack_30);
        return uVar21;
      }
joined_r0x0c248a8c:
      if ((undefined4 *)0xfffffff4 < puStack_24) {
        *piStack_28 = *piStack_28 + 1;
        return CONCAT44(puStack_24,piStack_28);
      }
      goto LAB_0c248abc;
    }
    piVar3 = (int *)piVar14[3];
    if (piVar3 == (int *)0x0) {
      unaff_r4 = *(int **)(iVar12 + 8);
    }
    else {
      iVar10 = *piVar3;
      iVar5 = *(int *)(param_1 + 0x10);
      unaff_r4 = (int *)piVar3[5];
      *piVar3 = iVar10 + -1;
      if (iVar10 + -1 == 0) {
        iVar10 = piVar3[1];
        if (iVar10 == 0) {
          iVar6 = 0;
          uVar19 = 0xc248b35;
          iVar5 = FUN_0ca3dfe4(0x2cbe1774,0xb47b);
          iStack_54 = (int)piVar14 >> 0x1d;
          iStack_40 = param_8;
          uVar15 = *puStack_2c;
          iVar13 = puStack_2c[1];
          piVar3 = (int *)puStack_2c[2];
          uVar9 = puStack_2c[3];
          iStack_50 = iVar12;
          if (iVar10 - 2U < 2) {
            piStack_4c = (int *)&stack0xffffffc8;
            puStack_48 = (undefined1 *)&piStack_30;
            puStack_44 = (undefined1 *)&piStack_30;
            iStack_40 = uVar19;
            uVar21 = FUN_0c226198(iVar5,4,0x2cbe2378);
            return uVar21;
          }
          piStack_4c = piVar14;
          puStack_48 = (undefined1 *)&piStack_30;
          puStack_44 = (undefined1 *)param_1;
          if (1 < iVar13 - 2U) {
            uVar19 = 0;
            puStack_48 = (undefined1 *)&piStack_30;
            uVar22 = FUN_0c223e3c(iVar5,puStack_2c,uVar15,iVar13,0xcd);
            iVar12 = (int)((ulonglong)uVar22 >> 0x20);
            if (iVar12 == 6) {
              return 0x600000000;
            }
            if (1 < iVar12 - 2U) {
              iStack_68 = iVar6;
              iStack_64 = iVar10;
              piStack_60 = piVar3;
              uStack_5c = uVar9;
              uVar21 = FUN_0c2211e8(iVar5,2,(int)uVar22,iVar12,uVar15,iVar13,2,&iStack_68,uVar19);
              return uVar21;
            }
          }
          uVar21 = FUN_0c21a550(iVar5,0,iVar6,iVar10,0);
          iVar12 = (int)(uVar21 >> 0x20);
          piVar14 = (int *)uVar21;
          if (iVar12 == 6) {
            return 0x600000000;
          }
          **(int **)(iVar5 + 0x24) = **(int **)(iVar5 + 0x24) + 1;
          uVar23 = FUN_0c2473f0(iVar5);
          iVar10 = (int)(uVar23 >> 0x20);
          piVar1 = (int *)uVar23;
          if (iVar10 == 6) {
            if (uVar21 < 0xfffffff500000000) {
              return 0x600000000;
            }
            iVar10 = *piVar14;
            *piVar14 = iVar10 + -1;
            if (0 < iVar10 + -1) {
              return 0x600000000;
            }
            FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),6,piVar14,iVar12);
            return 0x600000000;
          }
          if (uVar9 == 3) {
            iStack_68 = -1;
          }
          else {
            if (0xfffffff4 < uVar9) {
              *piVar3 = *piVar3 + 1;
            }
            uVar22 = FUN_0c221c0c(iVar5,&iStack_68,piVar3,uVar9);
            iVar6 = (int)((ulonglong)uVar22 >> 0x20);
            if ((int)uVar22 < 0) {
              uVar24 = 0x300000000;
              goto LAB_0c248dba;
            }
          }
          uVar9 = piVar14[1] & 0x7fffffff;
          uVar24 = FUN_0c21a550(iVar5,0,uVar15,iVar13,0);
          iVar4 = (int)(uVar24 >> 0x20);
          piVar3 = (int *)uVar24;
          if (iVar4 == 6) {
            iVar6 = 6;
            goto LAB_0c248dba;
          }
          uVar18 = piVar3[1] & 0x7fffffff;
          iVar6 = iVar4;
          if (iStack_68 == 0) goto LAB_0c248d5e;
          if (iVar13 == 3) {
LAB_0c248d2c:
            uVar22 = FUN_0c235200(iVar5,piVar14,0,uVar9);
            iVar6 = (int)((ulonglong)uVar22 >> 0x20);
            if (iVar6 == 6) goto LAB_0c248dba;
            uVar9 = 0;
            uStack_80 = 0;
          }
          else {
            if (uVar9 == 0) {
              if (uVar18 == 0) goto LAB_0c248d5e;
              goto LAB_0c248d2c;
            }
            uVar20 = (uint)(uVar18 == 0);
            uVar7 = (uVar9 - uVar18) - uVar20;
            iVar13 = -(uint)(uVar9 - uVar18 < uVar20) - (uint)(uVar9 < uVar18);
            if (iVar13 < (int)(uint)(uVar7 < uVar20)) goto LAB_0c248d2c;
            uVar11 = iStack_68 - 1;
            iVar17 = 0;
            uVar16 = 0;
            uVar8 = uVar20;
            uVar2 = 0;
            do {
              uStack_80 = uVar2;
              uVar2 = FUN_0c20f9bc(piVar14,piVar3,uVar8);
              if ((int)uVar2 >> 0x1f < 0) goto LAB_0c248e6e;
              uVar22 = FUN_0c235200(iVar5,piVar14,uVar16,uVar2);
              iVar6 = (int)((ulonglong)uVar22 >> 0x20);
              if (iVar6 == 6) goto LAB_0c248dba;
              uVar8 = uStack_80;
              iVar6 = iVar17;
              if (iVar17 != (int)uStack_80 >> 0x1f) {
                uVar25 = FUN_0ca9d3b0(uStack_80,iVar17);
                uVar16 = (uint)((ulonglong)uVar25 >> 0x20);
                uVar8 = uVar16 & 0x7fffffff;
                if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)((uint)uVar25 == 0)) {
                  uVar8 = (uint)uVar25;
                  iVar6 = uVar16 + 0x8007fff4;
                }
                else {
                  uVar8 = 0;
                  iVar6 = -0xc;
                }
              }
              uVar22 = FUN_0c225a80(iVar5,iVar6,piVar1,iVar10,uVar8,iVar6,uVar22,7);
              iVar6 = (int)((ulonglong)uVar22 >> 0x20);
              if ((int)uVar22 < 0) goto LAB_0c248dba;
              if (iVar17 == 0 && uVar11 == uStack_80) goto LAB_0c248d5e;
              uVar16 = uVar18 + uVar2;
              uVar8 = uVar16 + uVar20;
              iVar6 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar18,uVar2) +
                      (uint)CARRY4(uVar16,uVar20);
              iVar17 = iVar17 + (uint)(0xfffffffe < uStack_80);
              uVar2 = uStack_80 + 1;
            } while ((int)((iVar13 - iVar6) - (uint)(uVar7 < uVar8)) < 0 ==
                     (SBORROW4(iVar13,iVar6) != SBORROW4(iVar13 - iVar6,(uint)(uVar7 < uVar8))));
            uStack_80 = uStack_80 + 1;
LAB_0c248e6e:
            uVar25 = FUN_0c235200(iVar5,piVar14,uVar16,uVar9);
            iVar6 = (int)((ulonglong)uVar25 >> 0x20);
            if (iVar6 == 6) goto LAB_0c248dba;
            uVar9 = 0;
            uVar22 = uVar25;
            if ((int)uStack_80 < 0) {
              uVar22 = FUN_0ca9d3b0(uStack_80,0);
              uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
              uStack_80 = (uint)uVar22;
              uVar18 = uVar9 & 0x7fffffff;
              iVar13 = (0x7ff00000 - uVar18) - (uint)(uStack_80 != 0);
              uVar22 = CONCAT44(iVar13,(int)uVar25);
              if (uVar18 < 0x7ff00000 || 0x7ff00000 - uVar18 < (uint)(uStack_80 == 0)) {
                uVar9 = uVar9 + 0x8007fff4;
                uVar22 = CONCAT44(iVar13,(int)uVar25);
              }
              else {
                uVar9 = 0xfffffff4;
                uStack_80 = 0;
              }
            }
          }
          uVar22 = FUN_0c225a80(iVar5,(int)((ulonglong)uVar22 >> 0x20),piVar1,iVar10,uStack_80,uVar9
                                ,(int)uVar22,iVar6,7);
          iVar6 = (int)((ulonglong)uVar22 >> 0x20);
          if (-1 < (int)uVar22) {
LAB_0c248d5e:
            if ((0xfffffff4ffffffff < uVar21) &&
               (iVar10 = *piVar14, *piVar14 = iVar10 + -1, iVar10 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar6,piVar14,iVar12);
              iVar6 = extraout_r1;
            }
            if (0xfffffff4ffffffff < uVar24) {
              iVar12 = *piVar3;
              *piVar3 = iVar12 + -1;
              if (iVar12 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar6,piVar3,iVar4);
                return uVar23;
              }
              return uVar23;
            }
            return uVar23;
          }
LAB_0c248dba:
          uStack_78 = (undefined4)(uVar24 >> 0x20);
          piVar3 = (int *)uVar24;
          if ((0xfffffff4ffffffff < uVar23) &&
             (iVar13 = *piVar1, *piVar1 = iVar13 + -1, iVar13 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar6,piVar1,iVar10);
            iVar6 = extraout_r1_00;
          }
          if ((0xfffffff4ffffffff < uVar21) &&
             (iVar10 = *piVar14, *piVar14 = iVar10 + -1, iVar10 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar6,piVar14,iVar12);
            iVar6 = extraout_r1_01;
          }
          if ((0xfffffff4ffffffff < uVar24) &&
             (iVar12 = *piVar3, *piVar3 = iVar12 + -1, iVar12 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar6,piVar3,uStack_78);
          }
          return 0x600000000;
        }
        iVar10 = piVar3[4];
        *(int **)(iVar10 + 4) = unaff_r4;
        *unaff_r4 = iVar10;
        piVar3[4] = 0;
        piVar3[5] = 0;
        (**(code **)(iVar5 + 4))(iVar5 + 0x10);
      }
    }
    for (; unaff_r4 != (int *)(iVar12 + 4); unaff_r4 = (int *)unaff_r4[1]) {
      if (unaff_r4[-3] == 0) {
        unaff_r4[-4] = unaff_r4[-4] + 1;
        piVar14[3] = (int)(unaff_r4 + -4);
        *param_7 = 0;
        uVar9 = (uint)*(byte *)(piVar14 + 2);
        if (uVar9 != 0) {
          piStack_30 = (int *)unaff_r4[4];
          puStack_2c = (undefined4 *)unaff_r4[5];
          piStack_28 = piStack_30;
          puStack_24 = puStack_2c;
          if (param_8 == 0) goto LAB_0c248ae8;
          goto joined_r0x0c248af2;
        }
        piStack_28 = (int *)unaff_r4[4];
        puStack_24 = (undefined4 *)unaff_r4[5];
        goto joined_r0x0c248a8c;
      }
    }
    piVar14[3] = 0;
    if ((0xfffffff4 < (uint)piVar14[1]) &&
       (iVar12 = *(int *)*piVar14 + -1, *(int *)*piVar14 = iVar12, iVar12 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    *piVar14 = 0;
    piVar14[1] = 3;
  }
  piStack_28 = (int *)0x0;
  puStack_24 = (undefined4 *)0x3;
  *param_7 = 1;
LAB_0c248abc:
  return CONCAT44(puStack_24,piStack_28);
}


