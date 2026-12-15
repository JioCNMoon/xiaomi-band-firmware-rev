// FUN_0c2f7b04 @ 0xc2f7b04  (thumb)

int FUN_0c2f7b04(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int *piStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iStack_3c = param_6;
  uStack_30 = param_5;
  iVar16 = (int)param_5 >> 8;
  if (param_4 == param_6) {
    if (((param_2 < *(int *)(param_1 + 0x78)) && (*(int *)(param_1 + 0x74) <= param_2)) &&
       (iVar16 < *(int *)(param_1 + 0x70))) {
      param_2 = param_2 - *(int *)(param_1 + 0x74);
      if (iVar16 < *(int *)(param_1 + 0x6c)) {
        iVar16 = *(int *)(param_1 + 0x6c) + -1;
      }
      piVar17 = (int *)(*(int *)(param_1 + 0x80) + param_2 * 4);
      for (piVar4 = *(int **)(*(int *)(param_1 + 0x80) + param_2 * 4);
          (piVar4 != (int *)0x0 && (*piVar4 <= iVar16)); piVar4 = (int *)piVar4[3]) {
        if (*piVar4 == iVar16) goto LAB_0c2f7192;
        piVar17 = piVar4 + 3;
      }
      iVar2 = *(int *)(param_1 + 0x8c);
      if (*(int *)(param_1 + 0x88) <= iVar2) {
        uVar21 = FUN_0ca41f26(param_1,1);
        puVar3 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
        *puVar3 = 0;
        puVar1 = (undefined4 *)FUN_0c2de024((int)uVar21,4,&stack0xffffffdc);
        if (unaff_r4 == 0) {
          *puVar1 = (int)uVar21;
          *puVar3 = puVar1;
        }
        return unaff_r4;
      }
      iVar15 = *(int *)(param_1 + 0x84);
      *(int *)(param_1 + 0x8c) = iVar2 + 1;
      *(int *)(iVar15 + iVar2 * 0x10) = iVar16;
      piVar4 = (int *)(iVar15 + iVar2 * 0x10);
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = *piVar17;
      *piVar17 = (int)piVar4;
    }
    else {
      piVar4 = (int *)0x0;
    }
LAB_0c2f7192:
    *(int **)(param_1 + 0x7c) = piVar4;
    return param_1;
  }
  piVar4 = *(int **)(param_1 + 0x7c);
  uVar9 = param_3 & 0xff;
  iVar2 = param_1;
  uStack_44 = uVar9;
  if ((int)param_3 >> 8 != iVar16) {
    iVar15 = param_5 - param_3;
    iStack_2c = param_6 - param_4;
    if (iVar15 < 1) {
      iVar15 = param_3 - param_5;
      uStack_44 = 0x100;
      iStack_40 = -1;
      iVar2 = 0;
      uVar12 = uVar9;
    }
    else {
      iVar2 = 0x100;
      uStack_44 = 0;
      iStack_40 = 1;
      uVar12 = 0x100 - uVar9;
    }
    iVar7 = (int)(iStack_2c * uVar12) / iVar15;
    iVar13 = iStack_2c * uVar12 - iVar15 * iVar7;
    if (iVar13 < 0) {
      iVar7 = iVar7 + -1;
      iVar13 = iVar13 + iVar15;
    }
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + iVar7;
      *(uint *)(*(int *)(param_1 + 0x7c) + 8) =
           iVar7 * (iVar2 + uVar9) + *(int *)(*(int *)(param_1 + 0x7c) + 8);
    }
    iVar14 = ((int)param_3 >> 8) + iStack_40;
    param_4 = param_4 + iVar7;
    iVar2 = FUN_0c2f7180(param_1,iVar14,param_2);
    if (iVar16 == iVar14) {
      piVar4 = *(int **)(param_1 + 0x7c);
    }
    else {
      piVar4 = *(int **)(param_1 + 0x7c);
      iStack_38 = (iStack_2c * 0x100) / iVar15;
      iStack_2c = iStack_2c * 0x100 - iVar15 * iStack_38;
      if (iStack_2c < 0) {
        iStack_38 = iStack_38 + -1;
      }
      iStack_34 = iStack_38 + 1;
      if (iStack_2c < 0) {
        iStack_2c = iStack_2c + iVar15;
      }
      do {
        iVar13 = iVar13 + iStack_2c;
        iVar2 = iStack_38;
        if (iVar15 <= iVar13) {
          iVar13 = iVar13 - iVar15;
          iVar2 = iStack_34;
        }
        if (piVar4 != (int *)0x0) {
          piVar4[1] = piVar4[1] + iVar2;
          *(int *)(*(int *)(param_1 + 0x7c) + 8) =
               *(int *)(*(int *)(param_1 + 0x7c) + 8) + iVar2 * 0x100;
        }
        param_4 = param_4 + iVar2;
        iVar14 = iVar14 + iStack_40;
        if (((param_2 < *(int *)(param_1 + 0x78)) && (*(int *)(param_1 + 0x74) <= param_2)) &&
           (iVar14 < *(int *)(param_1 + 0x70))) {
          iVar2 = param_2 - *(int *)(param_1 + 0x74);
          piVar17 = (int *)(*(int *)(param_1 + 0x80) + iVar2 * 4);
          piVar4 = *(int **)(*(int *)(param_1 + 0x80) + iVar2 * 4);
          iVar2 = iVar14;
          if (iVar14 < *(int *)(param_1 + 0x6c)) {
            iVar2 = *(int *)(param_1 + 0x6c) + -1;
          }
          for (; (piVar4 != (int *)0x0 && (*piVar4 <= iVar2)); piVar4 = (int *)piVar4[3]) {
            if (*piVar4 == iVar2) goto LAB_0c2f7c5c;
            piVar17 = piVar4 + 3;
          }
          iVar7 = *(int *)(param_1 + 0x8c);
          if (*(int *)(param_1 + 0x88) <= iVar7) {
            uVar19 = 0xc2f7ccf;
            uVar21 = FUN_0ca41f26(param_1,1);
            iVar6 = (int)((ulonglong)uVar21 >> 0x20);
            piStack_78 = &iStack_60;
            iVar5 = ((int *)uVar21)[1];
            iVar18 = (iVar5 << 2) >> 8;
            iVar2 = *(int *)uVar21 << 2;
            if (((iVar18 < *(int *)(iVar6 + 0x78)) && (*(int *)(iVar6 + 0x74) <= iVar18)) &&
               (iVar11 = iVar2 >> 8, iVar11 < *(int *)(iVar6 + 0x70))) {
              iVar18 = iVar18 - *(int *)(iVar6 + 0x74);
              piVar17 = (int *)(*(int *)(iVar6 + 0x80) + iVar18 * 4);
              piVar4 = *(int **)(*(int *)(iVar6 + 0x80) + iVar18 * 4);
              if (iVar11 < *(int *)(iVar6 + 0x6c)) {
                iVar11 = *(int *)(iVar6 + 0x6c) + -1;
              }
              goto joined_r0x0c2f7d22;
            }
            piVar4 = (int *)0x0;
            goto LAB_0c2f7cf4;
          }
          *(int *)(param_1 + 0x8c) = iVar7 + 1;
          piVar4 = (int *)(*(int *)(param_1 + 0x84) + iVar7 * 0x10);
          *(int *)(*(int *)(param_1 + 0x84) + iVar7 * 0x10) = iVar2;
          piVar4[1] = 0;
          piVar4[2] = 0;
          piVar4[3] = *piVar17;
          *piVar17 = (int)piVar4;
        }
        else {
          piVar4 = (int *)0x0;
        }
LAB_0c2f7c5c:
        *(int **)(param_1 + 0x7c) = piVar4;
      } while (iVar16 != iVar14);
    }
  }
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + (iStack_3c - param_4);
    iVar2 = *(int *)(param_1 + 0x7c);
    *(uint *)(iVar2 + 8) =
         (iStack_3c - param_4) * (uStack_44 + (uStack_30 & 0xff)) + *(int *)(iVar2 + 8);
  }
  return iVar2;
joined_r0x0c2f7d22:
  if ((piVar4 == (int *)0x0) || (iVar11 < *piVar4)) goto LAB_0c2f7d36;
  if (*piVar4 == iVar11) goto LAB_0c2f7cf4;
  piVar17 = piVar4 + 3;
  piVar4 = (int *)piVar4[3];
  goto joined_r0x0c2f7d22;
LAB_0c2f7d36:
  uVar9 = *(uint *)(iVar6 + 0x88);
  iVar18 = *(int *)(iVar6 + 0x8c);
  if (iVar18 < (int)uVar9) {
    *(int *)(iVar6 + 0x8c) = iVar18 + 1;
    piVar4 = (int *)(*(int *)(iVar6 + 0x84) + iVar18 * 0x10);
    *(int *)(*(int *)(iVar6 + 0x84) + iVar18 * 0x10) = iVar11;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = *piVar17;
    *piVar17 = (int)piVar4;
LAB_0c2f7cf4:
    *(int *)(iVar6 + 0x90) = iVar2;
    *(int *)(iVar6 + 0x94) = iVar5 << 2;
    *(int **)(iVar6 + 0x7c) = piVar4;
    return 0;
  }
  uVar20 = 0xc2f7d6d;
  iStack_60 = iVar7;
  iStack_5c = param_1;
  iStack_58 = iVar13;
  iStack_54 = iVar14;
  puStack_50 = auStack_48;
  uStack_4c = uVar19;
  uVar21 = FUN_0ca41f26(iVar6,1);
  iStack_98 = (int)((ulonglong)uVar21 >> 0x20);
  iVar7 = (int)uVar21;
  uVar12 = *(uint *)(iVar7 + 0x94);
  iStack_a4 = (int)uVar12 >> 8;
  iVar2 = (int)uVar9 >> 8;
  if (((iStack_a4 < *(int *)(iVar7 + 0x78)) || (iVar2 < *(int *)(iVar7 + 0x78))) &&
     ((*(int *)(iVar7 + 0x74) <= iStack_a4 || (*(int *)(iVar7 + 0x74) <= iVar2)))) {
    uStack_a0 = uVar9 & 0xff;
    uVar8 = *(uint *)(iVar7 + 0x90);
    uVar10 = uVar12 & 0xff;
    iStack_84 = iVar11;
    iStack_80 = iVar18;
    iStack_7c = iVar14;
    iStack_74 = param_4;
    iStack_70 = iVar15;
    iStack_6c = param_2;
    iStack_68 = iVar16;
    uStack_64 = uVar20;
    if (iStack_a4 == iVar2) {
      uVar19 = FUN_0c2f7b04(iVar7);
      uVar21 = CONCAT44(iStack_98,uVar19);
    }
    else {
      iVar16 = uVar9 - uVar12;
      iStack_9c = iStack_98 - uVar8;
      if (iStack_9c == 0) {
        iVar15 = (int)uVar8 >> 8;
        iStack_90 = (uVar8 & 0xff) * 2;
        if (iVar16 < 1) {
          iVar13 = -0x100;
          uStack_a0 = uStack_a0 - 0x100;
          iVar16 = -1;
          iStack_9c = 0;
        }
        else {
          iVar13 = 0x100;
          iVar16 = 1;
          iStack_9c = 0x100;
        }
        iVar14 = *(int *)(iVar7 + 0x7c);
        if (iVar14 != 0) {
          *(uint *)(iVar14 + 4) = *(int *)(iVar14 + 4) + (iStack_9c - uVar10);
          *(uint *)(*(int *)(iVar7 + 0x7c) + 8) =
               (iStack_9c - uVar10) * iStack_90 + *(int *)(*(int *)(iVar7 + 0x7c) + 8);
        }
        iVar14 = iVar16 + iStack_a4;
        uVar19 = FUN_0c2f7180(iVar7,iVar15,iVar14);
        if (iVar2 != iVar14) {
          iStack_8c = iStack_90 * iVar13;
          do {
            while( true ) {
              iVar6 = *(int *)(iVar7 + 0x7c);
              iVar14 = iVar14 + iVar16;
              if (iVar6 != 0) break;
              uVar19 = FUN_0c2f7180(iVar7,iVar15,iVar14);
              if (iVar2 == iVar14) goto LAB_0c2f7f9a;
            }
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar13;
            *(int *)(*(int *)(iVar7 + 0x7c) + 8) = *(int *)(*(int *)(iVar7 + 0x7c) + 8) + iStack_8c;
            uVar19 = FUN_0c2f7180(iVar7,iVar15,iVar14);
          } while (iVar2 != iVar14);
        }
LAB_0c2f7f9a:
        iVar16 = *(int *)(iVar7 + 0x7c);
        uVar21 = CONCAT44(iStack_98,uVar19);
        if (iVar16 != 0) {
          *(uint *)(iVar16 + 4) = *(int *)(iVar16 + 4) + uStack_a0;
          *(uint *)(*(int *)(iVar7 + 0x7c) + 8) =
               uStack_a0 * iStack_90 + *(int *)(*(int *)(iVar7 + 0x7c) + 8);
          uVar21 = CONCAT44(iStack_98,iStack_90);
        }
      }
      else {
        if (iVar16 < 1) {
          iVar16 = uVar12 - uVar9;
          uStack_94 = 0x100;
          iStack_90 = -1;
          iStack_8c = 0;
        }
        else {
          uVar10 = 0x100 - uVar10;
          uStack_94 = 0;
          iStack_90 = 1;
          iStack_8c = 0x100;
        }
        iVar15 = (int)(iStack_9c * uVar10) / iVar16;
        iVar13 = iStack_9c * uVar10 - iVar16 * iVar15;
        if (iVar13 < 0) {
          iVar15 = iVar15 + -1;
        }
        iVar15 = iVar15 + uVar8;
        if (iVar13 < 0) {
          iVar13 = iVar13 + iVar16;
        }
        iVar14 = iVar15;
        iVar6 = iStack_8c;
        FUN_0c2f7b04(iVar7);
        iVar5 = iStack_90 + iStack_a4;
        FUN_0c2f7180(iVar7,iVar15 >> 8,iVar5,iStack_90,iVar14,iVar6);
        if (iVar2 != iVar5) {
          iStack_a4 = (iStack_9c * 0x100) / iVar16;
          iVar14 = iStack_9c * 0x100 - iVar16 * iStack_a4;
          if (iVar14 < 0) {
            iVar14 = iVar14 + iVar16;
            iStack_a4 = iStack_a4 + -1;
          }
          iStack_9c = iStack_a4 + 1;
          iVar6 = iVar15;
          uStack_a8 = uVar9;
          do {
            iVar13 = iVar13 + iVar14;
            iVar15 = iStack_9c;
            if (iVar13 < iVar16) {
              iVar15 = iStack_a4;
            }
            iVar15 = iVar6 + iVar15;
            if (iVar16 <= iVar13) {
              iVar13 = iVar13 - iVar16;
            }
            FUN_0c2f7b04(iVar7,iVar5,iVar6,uStack_94,iVar15,iStack_8c);
            iVar5 = iVar5 + iStack_90;
            if (((iVar5 < *(int *)(iVar7 + 0x78)) && (*(int *)(iVar7 + 0x74) <= iVar5)) &&
               (iVar6 = iVar15 >> 8, iVar6 < *(int *)(iVar7 + 0x70))) {
              iVar18 = iVar5 - *(int *)(iVar7 + 0x74);
              piVar17 = (int *)(*(int *)(iVar7 + 0x80) + iVar18 * 4);
              piVar4 = *(int **)(*(int *)(iVar7 + 0x80) + iVar18 * 4);
              if (iVar6 < *(int *)(iVar7 + 0x6c)) {
                iVar6 = *(int *)(iVar7 + 0x6c) + -1;
              }
              for (; (piVar4 != (int *)0x0 && (*piVar4 <= iVar6)); piVar4 = (int *)piVar4[3]) {
                if (*piVar4 == iVar6) goto LAB_0c2f7ed6;
                piVar17 = piVar4 + 3;
              }
              iVar18 = *(int *)(iVar7 + 0x8c);
              if (*(int *)(iVar7 + 0x88) <= iVar18) {
                uVar19 = 0xc2f800b;
                uVar21 = FUN_0ca41f26(iVar7,1);
                piVar4 = (int *)uVar21;
                FUN_0c2f7d6c((int)((ulonglong)uVar21 >> 0x20),*piVar4 << 2,piVar4[1] << 2,piVar4,
                             &uStack_a8,uVar19);
                return 0;
              }
              *(int *)(iVar7 + 0x8c) = iVar18 + 1;
              piVar4 = (int *)(*(int *)(iVar7 + 0x84) + iVar18 * 0x10);
              *(int *)(*(int *)(iVar7 + 0x84) + iVar18 * 0x10) = iVar6;
              piVar4[1] = 0;
              piVar4[2] = 0;
              piVar4[3] = *piVar17;
              *piVar17 = (int)piVar4;
            }
            else {
              piVar4 = (int *)0x0;
            }
LAB_0c2f7ed6:
            *(int **)(iVar7 + 0x7c) = piVar4;
            iVar6 = iVar15;
            uVar9 = uStack_a8;
          } while (iVar2 != iVar5);
        }
        uVar19 = FUN_0c2f7b04(iVar7,iVar5,iVar15,uStack_94,iStack_98,uStack_a0);
        uVar21 = CONCAT44(iStack_98,uVar19);
      }
    }
  }
  iStack_98 = (int)((ulonglong)uVar21 >> 0x20);
  *(int *)(iVar7 + 0x90) = iStack_98;
  *(uint *)(iVar7 + 0x94) = uVar9;
  return (int)uVar21;
}


