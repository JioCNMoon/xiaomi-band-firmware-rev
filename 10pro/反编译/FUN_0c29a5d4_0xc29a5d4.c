// FUN_0c29a5d4 @ 0xc29a5d4  (thumb)

int FUN_0c29a5d4(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int *piStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar14 = (int)param_5 >> 8;
  if (param_4 == param_6) {
    iVar14 = FUN_0c299c60(param_1,iVar14,param_2);
    return iVar14;
  }
  piVar2 = *(int **)(param_1 + 0x7c);
  uVar7 = param_3 & 0xff;
  iVar1 = param_1;
  uStack_3c = uVar7;
  if ((int)param_3 >> 8 != iVar14) {
    iVar13 = param_5 - param_3;
    iStack_2c = param_6 - param_4;
    if (iVar13 < 1) {
      iVar13 = param_3 - param_5;
      uStack_3c = 0x100;
      iStack_38 = -1;
      iVar1 = 0;
      uVar10 = uVar7;
    }
    else {
      iVar1 = 0x100;
      uStack_3c = 0;
      iStack_38 = 1;
      uVar10 = 0x100 - uVar7;
    }
    iVar5 = (int)(iStack_2c * uVar10) / iVar13;
    iVar11 = iStack_2c * uVar10 - iVar13 * iVar5;
    if (iVar11 < 0) {
      iVar5 = iVar5 + -1;
      iVar11 = iVar11 + iVar13;
    }
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + iVar5;
      *(uint *)(*(int *)(param_1 + 0x7c) + 8) =
           iVar5 * (iVar1 + uVar7) + *(int *)(*(int *)(param_1 + 0x7c) + 8);
    }
    iVar12 = ((int)param_3 >> 8) + iStack_38;
    param_4 = param_4 + iVar5;
    iVar1 = FUN_0c299c60(param_1,iVar12,param_2);
    if (iVar14 == iVar12) {
      piVar2 = *(int **)(param_1 + 0x7c);
    }
    else {
      piVar2 = *(int **)(param_1 + 0x7c);
      iStack_34 = (iStack_2c * 0x100) / iVar13;
      iStack_2c = iStack_2c * 0x100 - iVar13 * iStack_34;
      if (iStack_2c < 0) {
        iStack_34 = iStack_34 + -1;
      }
      iStack_30 = iStack_34 + 1;
      if (iStack_2c < 0) {
        iStack_2c = iStack_2c + iVar13;
      }
      do {
        iVar11 = iVar11 + iStack_2c;
        iVar1 = iStack_34;
        if (iVar13 <= iVar11) {
          iVar11 = iVar11 - iVar13;
          iVar1 = iStack_30;
        }
        if (piVar2 != (int *)0x0) {
          piVar2[1] = piVar2[1] + iVar1;
          *(int *)(*(int *)(param_1 + 0x7c) + 8) =
               *(int *)(*(int *)(param_1 + 0x7c) + 8) + iVar1 * 0x100;
        }
        param_4 = param_4 + iVar1;
        iVar12 = iVar12 + iStack_38;
        if (((param_2 < *(int *)(param_1 + 0x78)) && (*(int *)(param_1 + 0x74) <= param_2)) &&
           (iVar12 < *(int *)(param_1 + 0x70))) {
          iVar1 = param_2 - *(int *)(param_1 + 0x74);
          piVar15 = (int *)(*(int *)(param_1 + 0x80) + iVar1 * 4);
          piVar2 = *(int **)(*(int *)(param_1 + 0x80) + iVar1 * 4);
          iVar1 = iVar12;
          if (iVar12 < *(int *)(param_1 + 0x6c)) {
            iVar1 = *(int *)(param_1 + 0x6c) + -1;
          }
          for (; (piVar2 != (int *)0x0 && (*piVar2 <= iVar1)); piVar2 = (int *)piVar2[3]) {
            if (*piVar2 == iVar1) goto LAB_0c29a728;
            piVar15 = piVar2 + 3;
          }
          iVar5 = *(int *)(param_1 + 0x8c);
          if (*(int *)(param_1 + 0x88) <= iVar5) {
            uVar17 = 0xc29a79d;
            uVar19 = FUN_0c1261d2(param_1,1);
            iVar4 = (int)((ulonglong)uVar19 >> 0x20);
            piStack_70 = &iStack_58;
            iVar3 = ((int *)uVar19)[1];
            iVar16 = (iVar3 << 2) >> 8;
            iVar1 = *(int *)uVar19 << 2;
            if (((iVar16 < *(int *)(iVar4 + 0x78)) && (*(int *)(iVar4 + 0x74) <= iVar16)) &&
               (iVar9 = iVar1 >> 8, iVar9 < *(int *)(iVar4 + 0x70))) {
              iVar16 = iVar16 - *(int *)(iVar4 + 0x74);
              piVar15 = (int *)(*(int *)(iVar4 + 0x80) + iVar16 * 4);
              piVar2 = *(int **)(*(int *)(iVar4 + 0x80) + iVar16 * 4);
              if (iVar9 < *(int *)(iVar4 + 0x6c)) {
                iVar9 = *(int *)(iVar4 + 0x6c) + -1;
              }
              goto joined_r0x0c29a7ee;
            }
            piVar2 = (int *)0x0;
            goto LAB_0c29a7c0;
          }
          *(int *)(param_1 + 0x8c) = iVar5 + 1;
          piVar2 = (int *)(*(int *)(param_1 + 0x84) + iVar5 * 0x10);
          *(int *)(*(int *)(param_1 + 0x84) + iVar5 * 0x10) = iVar1;
          piVar2[1] = 0;
          piVar2[2] = 0;
          piVar2[3] = *piVar15;
          *piVar15 = (int)piVar2;
        }
        else {
          piVar2 = (int *)0x0;
        }
LAB_0c29a728:
        *(int **)(param_1 + 0x7c) = piVar2;
      } while (iVar14 != iVar12);
    }
  }
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + (param_6 - param_4);
    iVar1 = *(int *)(param_1 + 0x7c);
    *(uint *)(iVar1 + 8) =
         (param_6 - param_4) * (uStack_3c + (param_5 & 0xff)) + *(int *)(iVar1 + 8);
  }
  return iVar1;
joined_r0x0c29a7ee:
  if ((piVar2 == (int *)0x0) || (iVar9 < *piVar2)) goto LAB_0c29a802;
  if (*piVar2 == iVar9) goto LAB_0c29a7c0;
  piVar15 = piVar2 + 3;
  piVar2 = (int *)piVar2[3];
  goto joined_r0x0c29a7ee;
LAB_0c29a802:
  uVar7 = *(uint *)(iVar4 + 0x88);
  iVar16 = *(int *)(iVar4 + 0x8c);
  if (iVar16 < (int)uVar7) {
    *(int *)(iVar4 + 0x8c) = iVar16 + 1;
    piVar2 = (int *)(*(int *)(iVar4 + 0x84) + iVar16 * 0x10);
    *(int *)(*(int *)(iVar4 + 0x84) + iVar16 * 0x10) = iVar9;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = *piVar15;
    *piVar15 = (int)piVar2;
LAB_0c29a7c0:
    *(int *)(iVar4 + 0x90) = iVar1;
    *(int *)(iVar4 + 0x94) = iVar3 << 2;
    *(int **)(iVar4 + 0x7c) = piVar2;
    return 0;
  }
  uVar18 = 0xc29a839;
  iStack_58 = iVar5;
  iStack_54 = param_1;
  iStack_50 = iVar11;
  iStack_4c = iVar12;
  puStack_48 = auStack_40;
  uStack_44 = uVar17;
  uVar19 = FUN_0c1261d2(iVar4,1);
  iStack_90 = (int)((ulonglong)uVar19 >> 0x20);
  iVar5 = (int)uVar19;
  uVar10 = *(uint *)(iVar5 + 0x94);
  iStack_9c = (int)uVar10 >> 8;
  iVar1 = (int)uVar7 >> 8;
  if (((iStack_9c < *(int *)(iVar5 + 0x78)) || (iVar1 < *(int *)(iVar5 + 0x78))) &&
     ((*(int *)(iVar5 + 0x74) <= iStack_9c || (*(int *)(iVar5 + 0x74) <= iVar1)))) {
    uStack_98 = uVar7 & 0xff;
    uVar6 = *(uint *)(iVar5 + 0x90);
    uVar8 = uVar10 & 0xff;
    iStack_7c = iVar9;
    iStack_78 = iVar16;
    iStack_74 = iVar12;
    iStack_6c = param_4;
    iStack_68 = iVar13;
    iStack_64 = param_2;
    iStack_60 = iVar14;
    uStack_5c = uVar18;
    if (iStack_9c == iVar1) {
      uVar17 = FUN_0c29a5d4(iVar5);
      uVar19 = CONCAT44(iStack_90,uVar17);
    }
    else {
      iVar14 = uVar7 - uVar10;
      iStack_94 = iStack_90 - uVar6;
      if (iStack_94 == 0) {
        iVar13 = (int)uVar6 >> 8;
        iStack_88 = (uVar6 & 0xff) * 2;
        if (iVar14 < 1) {
          iVar11 = -0x100;
          uStack_98 = uStack_98 - 0x100;
          iVar14 = -1;
          iStack_94 = 0;
        }
        else {
          iVar11 = 0x100;
          iVar14 = 1;
          iStack_94 = 0x100;
        }
        iVar12 = *(int *)(iVar5 + 0x7c);
        if (iVar12 != 0) {
          *(uint *)(iVar12 + 4) = *(int *)(iVar12 + 4) + (iStack_94 - uVar8);
          *(uint *)(*(int *)(iVar5 + 0x7c) + 8) =
               (iStack_94 - uVar8) * iStack_88 + *(int *)(*(int *)(iVar5 + 0x7c) + 8);
        }
        iVar12 = iVar14 + iStack_9c;
        uVar17 = FUN_0c299c60(iVar5,iVar13,iVar12);
        if (iVar1 != iVar12) {
          iStack_84 = iStack_88 * iVar11;
          do {
            while( true ) {
              iVar4 = *(int *)(iVar5 + 0x7c);
              iVar12 = iVar12 + iVar14;
              if (iVar4 != 0) break;
              uVar17 = FUN_0c299c60(iVar5,iVar13,iVar12);
              if (iVar1 == iVar12) goto LAB_0c29aa66;
            }
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar11;
            *(int *)(*(int *)(iVar5 + 0x7c) + 8) = *(int *)(*(int *)(iVar5 + 0x7c) + 8) + iStack_84;
            uVar17 = FUN_0c299c60(iVar5,iVar13,iVar12);
          } while (iVar1 != iVar12);
        }
LAB_0c29aa66:
        iVar14 = *(int *)(iVar5 + 0x7c);
        uVar19 = CONCAT44(iStack_90,uVar17);
        if (iVar14 != 0) {
          *(uint *)(iVar14 + 4) = *(int *)(iVar14 + 4) + uStack_98;
          *(uint *)(*(int *)(iVar5 + 0x7c) + 8) =
               uStack_98 * iStack_88 + *(int *)(*(int *)(iVar5 + 0x7c) + 8);
          uVar19 = CONCAT44(iStack_90,iStack_88);
        }
      }
      else {
        if (iVar14 < 1) {
          iVar14 = uVar10 - uVar7;
          uStack_8c = 0x100;
          iStack_88 = -1;
          iStack_84 = 0;
        }
        else {
          uVar8 = 0x100 - uVar8;
          uStack_8c = 0;
          iStack_88 = 1;
          iStack_84 = 0x100;
        }
        iVar13 = (int)(iStack_94 * uVar8) / iVar14;
        iVar11 = iStack_94 * uVar8 - iVar14 * iVar13;
        if (iVar11 < 0) {
          iVar13 = iVar13 + -1;
        }
        iVar13 = iVar13 + uVar6;
        if (iVar11 < 0) {
          iVar11 = iVar11 + iVar14;
        }
        iVar12 = iVar13;
        iVar4 = iStack_84;
        FUN_0c29a5d4(iVar5);
        iVar3 = iStack_88 + iStack_9c;
        FUN_0c299c60(iVar5,iVar13 >> 8,iVar3,iStack_88,iVar12,iVar4);
        if (iVar1 != iVar3) {
          iStack_9c = (iStack_94 * 0x100) / iVar14;
          iVar12 = iStack_94 * 0x100 - iVar14 * iStack_9c;
          if (iVar12 < 0) {
            iVar12 = iVar12 + iVar14;
            iStack_9c = iStack_9c + -1;
          }
          iStack_94 = iStack_9c + 1;
          iVar4 = iVar13;
          uStack_a0 = uVar7;
          do {
            iVar11 = iVar11 + iVar12;
            iVar13 = iStack_94;
            if (iVar11 < iVar14) {
              iVar13 = iStack_9c;
            }
            iVar13 = iVar4 + iVar13;
            if (iVar14 <= iVar11) {
              iVar11 = iVar11 - iVar14;
            }
            FUN_0c29a5d4(iVar5,iVar3,iVar4,uStack_8c,iVar13,iStack_84);
            iVar3 = iVar3 + iStack_88;
            if (((iVar3 < *(int *)(iVar5 + 0x78)) && (*(int *)(iVar5 + 0x74) <= iVar3)) &&
               (iVar4 = iVar13 >> 8, iVar4 < *(int *)(iVar5 + 0x70))) {
              iVar16 = iVar3 - *(int *)(iVar5 + 0x74);
              piVar15 = (int *)(*(int *)(iVar5 + 0x80) + iVar16 * 4);
              piVar2 = *(int **)(*(int *)(iVar5 + 0x80) + iVar16 * 4);
              if (iVar4 < *(int *)(iVar5 + 0x6c)) {
                iVar4 = *(int *)(iVar5 + 0x6c) + -1;
              }
              for (; (piVar2 != (int *)0x0 && (*piVar2 <= iVar4)); piVar2 = (int *)piVar2[3]) {
                if (*piVar2 == iVar4) goto LAB_0c29a9a2;
                piVar15 = piVar2 + 3;
              }
              iVar16 = *(int *)(iVar5 + 0x8c);
              if (*(int *)(iVar5 + 0x88) <= iVar16) {
                uVar17 = 0xc29aad7;
                uVar19 = FUN_0c1261d2(iVar5,1);
                piVar2 = (int *)uVar19;
                FUN_0c29a838((int)((ulonglong)uVar19 >> 0x20),*piVar2 << 2,piVar2[1] << 2,piVar2,
                             &uStack_a0,uVar17);
                return 0;
              }
              *(int *)(iVar5 + 0x8c) = iVar16 + 1;
              piVar2 = (int *)(*(int *)(iVar5 + 0x84) + iVar16 * 0x10);
              *(int *)(*(int *)(iVar5 + 0x84) + iVar16 * 0x10) = iVar4;
              piVar2[1] = 0;
              piVar2[2] = 0;
              piVar2[3] = *piVar15;
              *piVar15 = (int)piVar2;
            }
            else {
              piVar2 = (int *)0x0;
            }
LAB_0c29a9a2:
            *(int **)(iVar5 + 0x7c) = piVar2;
            iVar4 = iVar13;
            uVar7 = uStack_a0;
          } while (iVar1 != iVar3);
        }
        uVar17 = FUN_0c29a5d4(iVar5,iVar3,iVar13,uStack_8c,iStack_90,uStack_98);
        uVar19 = CONCAT44(iStack_90,uVar17);
      }
    }
  }
  iStack_90 = (int)((ulonglong)uVar19 >> 0x20);
  *(int *)(iVar5 + 0x90) = iStack_90;
  *(uint *)(iVar5 + 0x94) = uVar7;
  return (int)uVar19;
}


