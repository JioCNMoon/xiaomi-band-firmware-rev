// FUN_0c89fed4 @ 0xc89fed4  (thumb)

/* WARNING: Possible PIC construction at 0x0c8a0282: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8a02ce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8a0648: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8a0694: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8a0400: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8a0698) */
/* WARNING: Removing unreachable block (ram,0x0c8a064c) */
/* WARNING: Removing unreachable block (ram,0x0c8a02d2) */
/* WARNING: Removing unreachable block (ram,0x0c8a02e8) */
/* WARNING: Removing unreachable block (ram,0x0c8a02f0) */
/* WARNING: Removing unreachable block (ram,0x0c8a07b6) */
/* WARNING: Removing unreachable block (ram,0x0c8a02f8) */
/* WARNING: Removing unreachable block (ram,0x0c8a0286) */
/* WARNING: Removing unreachable block (ram,0x0c8a0404) */
/* WARNING: Removing unreachable block (ram,0x0c8a040c) */
/* WARNING: Removing unreachable block (ram,0x0c8a0412) */
/* WARNING: Removing unreachable block (ram,0x0c8a06c8) */
/* WARNING: Removing unreachable block (ram,0x0c8a06e4) */
/* WARNING: Removing unreachable block (ram,0x0c8a043c) */

void FUN_0c89fed4(int param_1)

{
  short sVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  code *pcVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  int iStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  code *pcStack_58;
  int iStack_54;
  int iStack_50;
  int *piStack_4c;
  int aiStack_48 [5];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = func_0x0c596998();
  piVar5 = (int *)func_0x0c597408(param_1);
  uVar6 = func_0x0c596908(param_1);
  switch(iVar4) {
  case 1:
  case 2:
    if (iVar4 == 1) {
      *(byte *)(piVar5 + 0x22f) = *(byte *)(piVar5 + 0x22f) & 0xf7;
    }
  case 3:
  case 5:
  case 8:
    goto SUB_0c596a48;
  }
  switch(iVar4) {
  case 9:
    iVar4 = 9;
    break;
  default:
    return;
  case 0xb:
    iVar4 = func_0x0c597408(param_1);
    if (iVar4 == 0) {
      return;
    }
    iVar7 = func_0x0c5973f0(param_1);
    if (iVar7 == 0) {
      return;
    }
    iVar8 = func_0x0c5964b0(param_1);
    if (iVar8 == 0) {
LAB_0c8a04c4:
      if (-1 < (int)((uint)*(byte *)(iVar4 + 0x8bc) << 0x1b)) {
        return;
      }
      iVar10 = 0;
      bVar24 = false;
    }
    else {
      iVar9 = *(int *)(iVar8 + 8);
      if (iVar9 == 0x1fffffff) {
        iVar9 = *(int *)(iVar8 + 0xc);
        if (iVar9 == 0x1fffffff) goto LAB_0c8a04c4;
        iVar10 = *(int *)(iVar8 + 4);
        if ((0 < iVar10) || (iVar10 == 0)) goto LAB_0c8a06b8;
LAB_0c8a03ba:
        *(float *)(iVar7 + 0x30) = (float)(longlong)iVar9;
        bVar3 = *(byte *)(iVar4 + 0x8bc);
      }
      else {
        iVar10 = *(int *)(iVar8 + 4);
        if ((0 < iVar10) || ((iVar10 != 0 && (iVar9 = *(int *)(iVar8 + 0xc), iVar9 != 0x1fffffff))))
        goto LAB_0c8a03ba;
LAB_0c8a06b8:
        bVar3 = *(byte *)(iVar4 + 0x8bc);
      }
      if (-1 < (int)((uint)bVar3 << 0x1b)) goto LAB_0c8a03cc;
      bVar24 = true;
    }
    uVar6 = func_0x0c5971f8(param_1);
    iVar8 = func_0x0c596060();
    iVar9 = func_0x0c596ae8(uVar6);
    fVar25 = *(float *)(iVar7 + 0x30);
    if (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) {
      fVar26 = (float)(longlong)-(iVar9 + iVar8 & ~(iVar9 + iVar8 >> 0x1f));
      if ((int)((uint)(fVar25 < fVar26) << 0x1f) < 0) {
        *(float *)(iVar7 + 0x30) = fVar26;
      }
    }
    else {
      *(undefined4 *)(iVar7 + 0x30) = 0;
    }
    if (!bVar24) {
      return;
    }
LAB_0c8a03cc:
    *(undefined4 *)(iVar7 + 0x20) = 0xc38ee7d;
    fVar25 = 6.2831855 / *(float *)(iVar4 + 0x8cc);
    fVar26 = (*(float *)(iVar4 + 0x8d0) * 12.566371) / *(float *)(iVar4 + 0x8cc);
    bVar24 = fVar26 < 60.0 == NAN(fVar26);
    *(float *)(iVar7 + 0x54) = (float)(longlong)iVar10;
    *(undefined4 *)(iVar7 + 0x58) = 0x3fc00000;
    *(float *)(iVar7 + 0x4c) = fVar25 * fVar25;
    *(uint *)(iVar7 + 0x50) =
         (uint)(fVar26 != 60.0 && bVar24) * 0x42700000 +
         (uint)(fVar26 == 60.0 || !bVar24) * (int)fVar26;
    *(undefined4 *)(iVar7 + 0x60) = 0;
    *(undefined4 *)(iVar7 + 0x5c) = 0;
    *(undefined **)(iVar7 + 0x24) = &UNK_0c38ed8d;
    return;
  case 0xd:
    iVar4 = 0xd;
    break;
  case 0xe:
    FUN_0c89f820(piVar5);
    if ((char)piVar5[0xf] != '\x01') {
      uVar14 = func_0x0c597318(piVar5[0x20]);
      FUN_0c89e830(piVar5,uVar14);
    }
    iVar4 = 0xe;
    break;
  case 0x27:
    piVar5[0x20] = 0;
    return;
  case 0x31:
    if ((int)((uint)*(byte *)(piVar5 + 0x22f) << 0x1f) < 0) {
      return;
    }
    iVar4 = piVar5[0x20];
    iStack_54 = iVar4;
    iStack_50 = func_0x0c596fa0();
    iVar4 = func_0x0c596478(iVar4);
    uStack_88 = (uint)*(byte *)(piVar5 + 0x22c);
    uStack_78 = iVar4 - 1;
    if ((int)uStack_78 <= (int)uStack_88) {
      return;
    }
    pcStack_58 = (code *)piVar5[0x28];
    if ((pcStack_58 == (code *)0x0) &&
       (pcStack_58 = (code *)piVar5[0x29], pcStack_58 == (code *)0x0)) {
      pcStack_58 = (code *)0xc89e961;
    }
    uStack_8c = func_0x0c596100(piVar5,0,0x14);
    iStack_68 = *(int *)(piVar5[0x1f] + 0x20);
    iVar9 = piVar5[8];
    iVar8 = piVar5[0x20];
    aiStack_48[4] = uStack_8c;
    iVar4 = func_0x0c596fa0(piVar5);
    iVar7 = iVar9 + iVar4 / 2;
    iVar4 = func_0x0c596478(iVar8);
    if ((int)(iVar4 - 1U) <= (int)(uint)*(byte *)(piVar5 + 0x22c)) {
      return;
    }
    iVar10 = 0x7fffffff;
    uVar20 = 0xffffffff;
    uVar22 = (uint)*(byte *)(piVar5 + 0x22c);
    piStack_4c = piVar5;
    do {
      uVar27 = uVar22;
      iVar11 = func_0x0c597210(iVar8,uVar27);
      piVar5 = piStack_4c;
      iVar11 = (*(int *)(iVar11 + 0x20) + *(int *)(iVar11 + 0x28)) / 2;
      iVar16 = iVar11 - iVar7;
      if (iVar16 < 1) {
        iVar16 = iVar7 - iVar11;
      }
      if (iVar10 <= iVar16) {
        uStack_84 = uVar20;
        if (uVar20 == 0xffffffff) {
          return;
        }
        break;
      }
      iVar10 = iVar16;
      uVar20 = uVar27;
      uVar22 = uVar27 + 1;
      uStack_84 = uVar27;
    } while (iVar4 - 1U != uVar27 + 1);
    iVar8 = piStack_4c[0x20];
    iVar4 = func_0x0c596478(iVar8);
    iVar10 = piVar5[8];
    bVar3 = *(byte *)(piVar5 + 0x22c);
    iVar7 = func_0x0c596fa0(piVar5);
    uVar20 = uStack_84;
    iVar8 = func_0x0c597210(iVar8,uStack_84);
    if (iVar10 + iVar7 / 2 < (*(int *)(iVar8 + 0x20) + *(int *)(iVar8 + 0x28)) / 2) {
      uVar20 = uStack_84;
      if ((int)(uint)bVar3 < (int)uStack_84) {
        uVar22 = uStack_84;
        uStack_84 = uStack_84 - 1;
      }
      else {
        uVar22 = uStack_84 + 1;
      }
    }
    else {
      uVar22 = uVar20 + 1;
      if ((int)uVar20 < iVar4 + -2) {
        uVar20 = uVar22;
      }
    }
    iStack_a0 = piVar5[0x1f];
    iStack_5c = iVar9 + iStack_50 / 2;
    uVar27 = func_0x0c596478();
    iVar4 = func_0x0c597210(iStack_54,uStack_84);
    iVar4 = (*(int *)(iVar4 + 0x20) + *(int *)(iVar4 + 0x28)) / 2;
    iVar7 = func_0x0c596fa0();
    aiStack_48[2] = 0;
    aiStack_48[3] = 0;
    aiStack_48[1] = 0xff;
    aiStack_48[0] = 0x100;
    (*pcStack_58)(iVar4 - iStack_5c,iStack_50,aiStack_48);
    if (((code *)piVar5[0x23] != (code *)0x0) &&
       (iVar8 = (*(code *)piVar5[0x23])(piVar5,uStack_84 - *(byte *)(piVar5 + 0x22c),piVar5[0x22]),
       iVar8 << 0x17 < 0)) {
      aiStack_48[0] = 0x100;
    }
    uStack_60 = aiStack_48[0] * iVar7;
    uStack_64 = iVar7 << 8;
    if (uVar20 == uStack_84) {
LAB_0c89fd9c:
      iVar7 = 0;
    }
    else {
      iVar7 = func_0x0c597210(iStack_54,uVar20);
      iVar8 = (*(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x28)) / 2;
      iVar7 = func_0x0c596fa0();
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_34 = 0xff;
      aiStack_48[4] = 0x100;
      (*pcStack_58)(iVar8 - iStack_5c,iStack_50,aiStack_48 + 4);
      if (((code *)piVar5[0x23] == (code *)0x0) ||
         (iVar9 = (*(code *)piVar5[0x23])(piVar5,uVar20 - *(byte *)(piVar5 + 0x22c),piVar5[0x22]),
         uVar20 = 0x100, -1 < iVar9 << 0x17)) {
        uVar20 = aiStack_48[4];
      }
      iVar8 = iVar8 - iVar4;
      if (iVar8 < 1) goto LAB_0c89fd9c;
      lVar2 = (longlong)((int)((iVar7 * 0x100 - uVar20 * iVar7) + (uStack_64 - uStack_60)) / 2) *
              (longlong)(iStack_5c - iVar4);
      iVar7 = FUN_0ca9dcb8((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),iVar8,iVar8 >> 0x1f);
    }
    uVar20 = uStack_84;
    iVar8 = (int)uStack_64 / 2;
    iVar7 = ((iVar4 - iStack_68) * 0x100 - iVar8) + iVar7;
    uStack_98 = uStack_64 >> 0x1f;
    iStack_90 = iVar7;
    FUN_0c89f408(piVar5,uStack_84,iVar7 + 0x80 >> 8,aiStack_48);
    iStack_6c = (iVar7 + iVar8) - (int)uStack_60 / 2;
    pcVar15 = (code *)piVar5[0x23];
    uStack_94 = uStack_60 >> 0x1f;
    if (pcVar15 != (code *)0x0) {
      bVar3 = (*pcVar15)(piVar5,uVar20 - *(byte *)(piVar5 + 0x22c),piVar5[0x22]);
      pcVar15 = (code *)(uint)bVar3;
    }
    iVar4 = iStack_50;
    if (iStack_50 < 0) {
      iVar4 = iStack_50 + 3;
    }
    uStack_70 = (uint)*(short *)((int)piVar5 + (int)pcVar15 * 2 + 0x4a8);
    sVar1 = *(short *)((int)piVar5 + (int)pcVar15 * 2 + 0x6a8);
    iVar4 = iVar4 >> 2;
    iStack_68 = uStack_8c << 8;
    if ((int)uVar22 < (int)uStack_78) {
      puStack_80 = &uStack_34;
      iStack_7c = iStack_50 + iVar4;
      piStack_4c = aiStack_48 + 4;
      uVar20 = uStack_64;
      iVar7 = iStack_90;
      uVar23 = uStack_60;
      iStack_9c = iVar4;
      do {
        uStack_74 = (uint)sVar1;
        iVar4 = func_0x0c597210(iStack_54,uVar22);
        iVar9 = *(int *)(iVar4 + 0x28);
        iVar4 = *(int *)(iVar4 + 0x20);
        iVar8 = func_0x0c596fa0();
        *puStack_80 = 0;
        puStack_80[1] = 0;
        puStack_80[2] = 0;
        aiStack_48[4] = 0x100;
        uStack_34 = CONCAT31(uStack_34._1_3_,0xff);
        (*pcStack_58)((iVar4 + iVar9) / 2 - iStack_5c,iStack_50,piStack_4c);
        if ((code *)piVar5[0x23] == (code *)0x0) {
          uVar21 = aiStack_48[4] * iVar8;
          pcVar15 = (code *)0x0;
        }
        else {
          iVar4 = (*(code *)piVar5[0x23])(piVar5,uVar22 - *(byte *)(piVar5 + 0x22c),piVar5[0x22]);
          bVar24 = iVar4 << 0x17 < 0;
          uVar17 = aiStack_48[4];
          if (bVar24) {
            uVar17 = 0x100;
          }
          uVar21 = uVar17 * iVar8;
          if (bVar24) {
            aiStack_48[4] = uVar17;
          }
          pcVar15 = (code *)piVar5[0x23];
          if (pcVar15 != (code *)0x0) {
            bVar3 = (*pcVar15)(piVar5,uVar22 - *(byte *)(piVar5 + 0x22c),piVar5[0x22]);
            pcVar15 = (code *)(uint)bVar3;
          }
        }
        iVar4 = iStack_9c;
        iVar9 = iStack_a0;
        sVar1 = *(short *)((int)piVar5 + (int)pcVar15 * 2 + 0x6a8);
        iVar10 = (iVar8 << 8) >> 8;
        iVar11 = iStack_68 +
                 ((int)*(short *)((int)piVar5 + (int)pcVar15 * 2 + 0x4a8) + uStack_74) * 0x100 +
                 iVar7 + (int)uVar20 / 2 + (int)uVar23 / 2 + iVar10 * -0x80;
        iVar7 = iVar11 + (int)uVar21 / 2;
        uVar20 = iVar8 << 8;
        if (iStack_7c < iVar11 + iVar10 * 0x80 + 0x80 >> 8) {
          if ((int)uVar22 < (int)uVar27) {
            do {
              iVar7 = func_0x0c597210(iVar9,uVar22);
              uVar22 = uVar22 + 1;
              *(uint *)(iVar7 + 0x2c) = *(uint *)(iVar7 + 0x2c) | 1;
            } while (uVar27 != uVar22);
          }
          break;
        }
        FUN_0c89f408(piVar5,uVar22,iVar7 + 0x80 >> 8,piStack_4c);
        uVar22 = uVar22 + 1;
        uVar23 = uVar21;
        iVar4 = iStack_9c;
      } while (uStack_78 != uVar22);
    }
    uVar20 = uStack_84 - 1;
    if ((int)uStack_88 <= (int)uVar20) {
      uStack_84 = uStack_88 - 1;
      puStack_80 = &uStack_34;
      iStack_7c = -iVar4;
      piStack_4c = aiStack_48 + 4;
      uVar22 = uStack_98;
      uVar27 = uStack_94;
      iVar4 = iStack_90;
      while( true ) {
        iVar7 = func_0x0c597210(iStack_54,uVar20);
        iVar8 = *(int *)(iVar7 + 0x28);
        iVar9 = *(int *)(iVar7 + 0x20);
        iVar7 = func_0x0c596fa0();
        *puStack_80 = 0;
        puStack_80[1] = 0;
        puStack_80[2] = 0;
        aiStack_48[4] = 0x100;
        uStack_34 = CONCAT31(uStack_34._1_3_,0xff);
        (*pcStack_58)((iVar9 + iVar8) / 2 - iStack_5c,iStack_50,piStack_4c);
        if ((code *)piVar5[0x23] == (code *)0x0) {
          uVar17 = aiStack_48[4] * iVar7;
          pcVar15 = (code *)0x0;
        }
        else {
          iVar8 = (*(code *)piVar5[0x23])(piVar5,uVar20 - *(byte *)(piVar5 + 0x22c),piVar5[0x22]);
          bVar24 = iVar8 << 0x17 < 0;
          uVar23 = aiStack_48[4];
          if (bVar24) {
            uVar23 = 0x100;
          }
          uVar17 = uVar23 * iVar7;
          if (bVar24) {
            aiStack_48[4] = uVar23;
          }
          pcVar15 = (code *)piVar5[0x23];
          if (pcVar15 != (code *)0x0) {
            bVar3 = (*pcVar15)(piVar5,uVar20 - *(byte *)(piVar5 + 0x22c),piVar5[0x22]);
            pcVar15 = (code *)(uint)bVar3;
          }
        }
        uVar23 = uStack_84;
        iVar9 = iStack_a0;
        iVar10 = uStack_60 + uVar27;
        uStack_60 = (uint)*(short *)((int)piVar5 + (int)pcVar15 * 2 + 0x4a8);
        uStack_74 = -((iVar7 << 8) >> 0x1f);
        iVar11 = (int)(uStack_74 + iVar7 * 0x100) >> 1;
        iVar8 = -((int)uVar17 / 2);
        iVar4 = ((((iVar4 + ((int)(uVar22 + uStack_64) >> 1)) - (iVar10 >> 1)) -
                 (iStack_68 +
                 ((int)*(short *)((int)piVar5 + (int)pcVar15 * 2 + 0x6a8) + uStack_70) * 0x100)) -
                iVar11) + iVar8;
        iVar11 = iVar4 + iVar11;
        uStack_78 = uVar17 >> 0x1f;
        if (iVar11 + (int)uVar17 / 2 + 0x80 >> 8 < iStack_7c) {
          if ((int)uStack_88 <= (int)uVar20) goto LAB_0c89fd6e;
          iVar4 = piVar5[0x1f];
          goto LAB_0c89fdf4;
        }
        FUN_0c89f408(piVar5,uVar20,iVar4 + 0x80 >> 8,piStack_4c);
        iVar8 = iVar8 + iVar11;
        if (iVar8 <= iStack_6c) {
          iStack_6c = iVar8;
        }
        uVar20 = uVar20 - 1;
        if (uVar20 == uStack_84) break;
        uStack_70 = uStack_60;
        uVar22 = uStack_74;
        uVar27 = uStack_78;
        uStack_64 = iVar7 << 8;
        uStack_60 = uVar17;
      }
    }
    goto LAB_0c89fd86;
  case 0x41:
    if ((int)((uint)*(byte *)(piVar5 + 0x22f) << 0x1d) < 0) {
      iVar4 = func_0x0c597408(param_1);
      *(byte *)(iVar4 + 0x8bc) = *(byte *)(iVar4 + 0x8bc) | 8;
      uVar14 = FUN_0c89f144();
      *(undefined4 *)(iVar4 + 0x8c4) = uVar14;
      uVar14 = func_0x0c597318(*(undefined4 *)(iVar4 + 0x80));
      *(undefined4 *)(iVar4 + 0x8c8) = uVar14;
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    }
    iVar4 = 0x41;
    break;
  case 0x42:
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar4 == 0) {
      return;
    }
    iVar7 = func_0x0c597408();
    uVar6 = *(undefined4 *)(iVar7 + 0x80);
    uVar20 = *(uint *)(iVar4 + 0x54);
    iVar8 = func_0x0c597318(uVar6);
    if (100 < (int)((uVar20 ^ (int)uVar20 >> 0x1f) - ((int)uVar20 >> 0x1f))) {
      if ((int)uVar20 < 0) {
        uVar20 = 0xffffff9c;
      }
      else {
        uVar20 = 100;
      }
      *(uint *)(iVar4 + 0x54) = uVar20;
    }
    if (-1 < (int)((uint)*(byte *)(iVar7 + 0x8bc) << 0x1d)) {
      return;
    }
    uVar22 = *(uint *)(iVar4 + 0x5c);
    if (((int)(uVar22 ^ uVar20) < 0) || (uVar20 * uVar22 == 0)) {
      uVar22 = 0;
      *(undefined4 *)(iVar4 + 0x5c) = 0;
    }
    iVar9 = func_0x0c596ae8(uVar6);
    iVar10 = func_0x0c596060(uVar6);
    iVar9 = iVar9 - *(int *)(iVar7 + 0x8b8);
    if (((iVar10 < 1) && (0 < (int)uVar20)) || ((iVar9 < 1 && ((int)uVar20 < 0))))
    goto SUB_0c5966b0;
    if (*(int *)(iVar7 + 0x8c0) == 0) {
      iStack_c4 = 0;
      iStack_c8 = iVar10;
      iStack_c0 = iVar9;
    }
    else {
      iStack_c4 = (int)((float)(longlong)iVar8 + *(float *)(*(int *)(iVar7 + 0x8c0) + 0x30));
      iStack_c8 = iVar10 - iStack_c4;
      iStack_c0 = iVar9 + iStack_c4;
    }
    iVar16 = uVar20 + uVar22;
    uVar6 = *(undefined4 *)(iVar7 + 0x80);
    iVar19 = *(int *)(iVar7 + 0x20);
    iVar11 = func_0x0c596fa0(iVar7);
    iVar19 = iVar19 + iVar11 / 2;
    iVar11 = func_0x0c596478(uVar6);
    if ((int)(uint)*(byte *)(iVar7 + 0x8b0) < (int)(iVar11 - 1U)) {
      uVar22 = (uint)*(byte *)(iVar7 + 0x8b0);
      iVar18 = 0x7fffffff;
      uVar27 = 0xffffffff;
      do {
        uVar23 = uVar22;
        iVar12 = func_0x0c597210(uVar6,uVar23);
        iVar12 = (*(int *)(iVar12 + 0x20) + *(int *)(iVar12 + 0x28)) / 2;
        iVar13 = iVar12 - iVar19;
        if (iVar13 < 1) {
          iVar13 = iVar19 - iVar12;
        }
        if (iVar18 <= iVar13) {
          uVar23 = uVar27;
          if (uVar27 == 0xffffffff) goto LAB_0c8a0122;
          break;
        }
        uVar22 = uVar23 + 1;
        iVar18 = iVar13;
        uVar27 = uVar23;
      } while (iVar11 - 1U != uVar23 + 1);
      uVar6 = *(undefined4 *)(iVar7 + 0x80);
      iVar11 = func_0x0c596478(uVar6);
      if (iVar16 < 0) {
        if (((int)(uVar23 + 1) < (int)(uint)*(byte *)(iVar7 + 0x8b0)) ||
           (iVar11 <= (int)(uVar23 + 1))) {
LAB_0c8a060c:
          if (iStack_c0 < 1) goto LAB_0c8a013c;
        }
        else {
          iVar11 = func_0x0c597210(uVar6);
          iVar19 = func_0x0c596490(iVar11,0x1000);
          if (iVar19 == 0) goto LAB_0c8a060c;
          iVar19 = func_0x0c596fa0(iVar7);
          iVar18 = *(int *)(iVar7 + 0x20);
          iVar11 = (*(int *)(iVar11 + 0x20) +
                    ((*(int *)(iVar11 + 0x28) - *(int *)(iVar11 + 0x20)) + 1) / 2 + iStack_c4) -
                   (iVar18 + iVar19 / 2);
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          if ((iStack_c0 < 1) || (iVar11 <= iStack_c0)) goto LAB_0c8a0140;
        }
        if (iStack_c0 <= -iVar16) goto LAB_0c8a062c;
        goto LAB_0c8a013c;
      }
      if (((int)(uVar23 - 1) < (int)(uint)*(byte *)(iVar7 + 0x8b0)) || (iVar11 <= (int)(uVar23 - 1))
         ) {
LAB_0c8a0712:
        if (iVar16 != 0) goto LAB_0c8a012c;
        goto LAB_0c8a013c;
      }
      iVar11 = func_0x0c597210(uVar6);
      iVar19 = func_0x0c596490(iVar11,0x1000);
      if (iVar19 == 0) goto LAB_0c8a0712;
      iVar19 = func_0x0c596fa0(iVar7);
      iVar18 = *(int *)(iVar7 + 0x20);
      iVar11 = (*(int *)(iVar11 + 0x20) +
                ((*(int *)(iVar11 + 0x28) - *(int *)(iVar11 + 0x20)) + 1) / 2 + iStack_c4) -
               (iVar18 + iVar19 / 2);
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      if (((iVar16 != 0) && (0 < iStack_c8)) && (iStack_c8 < iVar11)) goto LAB_0c8a0132;
    }
    else {
LAB_0c8a0122:
      if (iVar16 < 0) goto LAB_0c8a060c;
      if (iVar16 == 0) goto LAB_0c8a013c;
LAB_0c8a012c:
      if (0 < iStack_c8) {
LAB_0c8a0132:
        if (iStack_c8 <= iVar16) {
LAB_0c8a062c:
          *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
          uVar6 = *(undefined4 *)(iVar7 + 0x80);
          func_0x0c5961e8(uVar6);
          goto SUB_0c5966b0;
        }
      }
LAB_0c8a013c:
      iVar18 = *(int *)(iVar7 + 0x20);
    }
LAB_0c8a0140:
    if (*(int *)(iVar7 + 0x8c0) == 0) {
      fVar25 = (float)(longlong)-iVar8;
    }
    else {
      fVar25 = *(float *)(*(int *)(iVar7 + 0x8c0) + 0x30);
    }
    uVar27 = (uint)((float)(longlong)iVar16 + fVar25);
    uVar22 = iVar8 + uVar27;
    uVar6 = *(undefined4 *)(iVar7 + 0x80);
    iVar11 = func_0x0c596fa0(iVar7);
    iVar16 = func_0x0c596478(uVar6);
    if (0 < iVar16) {
      uVar23 = 0x1fffffff;
      iVar19 = 0;
      do {
        iVar12 = func_0x0c597210(uVar6,iVar19);
        iVar13 = func_0x0c596490(iVar12,0x1000);
        if ((iVar13 != 0) &&
           (uVar17 = (*(int *)(iVar12 + 0x20) +
                      ((*(int *)(iVar12 + 0x28) - *(int *)(iVar12 + 0x20)) + 1) / 2 + uVar22) -
                     (iVar18 + iVar11 / 2),
           (int)((uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f)) <
           (int)((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f)))) {
          uVar23 = uVar17;
        }
        iVar19 = iVar19 + 1;
      } while (iVar16 != iVar19);
      if (uVar23 != 0x1fffffff) {
        uVar27 = uVar27 - uVar23;
        uVar22 = iVar8 + uVar27;
      }
    }
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    if ((int)(iVar9 + uVar22) < 0) {
      uVar27 = uVar27 - (iVar9 + uVar22);
    }
    if ((int)((uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f)) < 0xb) goto LAB_0c8a0488;
    if (*(int *)(iVar7 + 0x8c0) == 0) {
LAB_0c8a0262:
      if (-1 < (int)uVar22) {
        if (0 < (int)uVar20) goto LAB_0c8a0270;
        goto LAB_0c8a0488;
      }
      if ((int)uVar20 < 0) {
LAB_0c8a0270:
        uVar6 = *(undefined4 *)(iVar7 + 0x80);
        func_0x0c5961e8(uVar6);
SUB_0c5966b0:
        (*(code *)0x1c05e259)(uVar6,0xc89f1f1);
        return;
      }
      if ((int)uVar27 < 0) {
        if (0 < iVar10) goto LAB_0c8a04a6;
        goto LAB_0c8a05c0;
      }
    }
    else {
      fVar25 = (float)(longlong)(int)(uVar27 & (int)uVar27 >> 0x1f) -
               *(float *)(*(int *)(iVar7 + 0x8c0) + 0x30);
      if (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) {
        if ((int)((uint)(fVar25 < -10.0) << 0x1f) < 0) goto LAB_0c8a0262;
      }
      else if (fVar25 != 10.0 && fVar25 < 10.0 == NAN(fVar25)) goto LAB_0c8a0262;
LAB_0c8a0488:
      if ((int)uVar27 < 0) {
        if (iVar10 < 1) {
LAB_0c8a05c0:
          if (((iVar9 < 1) || (iVar10 == 0)) || ((int)uVar20 < 1)) goto LAB_0c8a04a6;
        }
        else if ((-1 < iVar9) || (-1 < (int)uVar20)) goto LAB_0c8a04a6;
      }
    }
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfe;
    if ((0 < *(int *)(iVar7 + 0x8c8)) && (iVar8 < 1)) {
      iStack_a0 = 0;
      iStack_9c = 0;
      uStack_94 = 0x2cc784bc;
      uStack_98 = 0;
      iStack_90 = 0;
      FUN_0c8fb0e8(&iStack_a0);
    }
LAB_0c8a04a6:
    *(int *)(iVar7 + 0x8c8) = iVar8;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x18) << 0x1f)) {
      return;
    }
    if (*(int *)(iVar4 + 0x78) != 0) {
      *(int *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) + *(int *)(iVar4 + 0x50);
      *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + *(int *)(iVar4 + 0x54);
      return;
    }
    return;
  case 0x43:
    iVar4 = 0x43;
    if ((int)((uint)*(byte *)(piVar5 + 0x22f) << 0x1d) < 0) {
      *(byte *)(piVar5 + 0x22f) = *(byte *)(piVar5 + 0x22f) & 0xf7;
    }
    break;
  case 0x46:
    if (-1 < (int)((uint)*(byte *)(piVar5 + 0x22f) << 0x1d)) {
      return;
    }
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    return;
  }
SUB_0c596a48:
  (*(code *)0x2c6af1)(piVar5,iVar4,uVar6);
  return;
LAB_0c89fd6e:
  do {
    iVar4 = func_0x0c597210(iVar9,uVar20);
    uVar20 = uVar20 - 1;
    *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | 1;
  } while (uVar20 != uVar23);
LAB_0c89fd86:
  iVar4 = piVar5[0x1f];
  if (uStack_88 != 0) {
LAB_0c89fdf4:
    iVar4 = func_0x0c597210(iVar4,0);
    if (iVar4 != 0) {
      uVar22 = piVar5[0x22d];
      uVar20 = uVar22 & ~((int)uVar22 >> 0x20);
      if ((int)uVar22 < 0) {
        uVar20 = uStack_8c;
      }
      pcVar15 = (code *)piVar5[0x23];
      if (pcVar15 != (code *)0x0) {
        bVar3 = (*pcVar15)(piVar5,uStack_88 - *(byte *)(piVar5 + 0x22c),piVar5[0x22]);
        pcVar15 = (code *)(uint)bVar3;
      }
      sVar1 = *(short *)((int)piVar5 + (int)(pcVar15 + 0x254) * 2);
      iVar7 = func_0x0c596fa0(iVar4);
      iVar8 = ((iStack_6c + 0x80 >> 8) - (int)sVar1) - uVar20;
      if (iVar8 < 0) {
        *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | 1;
        iVar4 = piVar5[0x1f];
        goto LAB_0c89fd90;
      }
      *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfffffffe;
      piStack_4c = (int *)func_0x0c596de8(piVar5[0x1f]);
      iVar9 = func_0x0c596de8(iVar4);
      iVar16 = *(int *)(iVar4 + 4);
      iVar11 = *(int *)(iVar16 + 0x1c);
      iVar10 = func_0x0c595f78(iVar16);
      iVar11 = (iVar11 - iVar10) + ((int)piStack_4c - iVar9) / 2;
      iVar19 = *(int *)(iVar16 + 0x20);
      iVar9 = func_0x0c597318(iVar16);
      iVar10 = iVar11 - *(int *)(iVar4 + 0x1c);
      *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + iVar10;
      iVar8 = (iVar8 - iVar7) + (iVar19 - iVar9);
      iVar7 = iVar8 - *(int *)(iVar4 + 0x20);
      *(int *)(iVar4 + 0x20) = iVar8;
      *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + iVar7;
      *(int *)(iVar4 + 0x1c) = iVar11;
      func_0x0c5976c8(iVar4,iVar10,iVar7,0);
    }
    iVar4 = piVar5[0x1f];
  }
LAB_0c89fd90:
  func_0x0c596820(iVar4);
  return;
}


