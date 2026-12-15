// FUN_0c89f820 @ 0xc89f820  (thumb)

void FUN_0c89f820(int param_1)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  code *pcVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  int iVar26;
  bool bVar27;
  uint uStack_84;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  uint uStack_64;
  int iStack_60;
  code *pcStack_58;
  int aiStack_48 [9];
  
  if ((int)((uint)*(byte *)(param_1 + 0x8bc) << 0x1f) < 0) {
    return;
  }
  uVar14 = *(undefined4 *)(param_1 + 0x80);
  iVar5 = func_0x0c596fa0();
  iVar6 = func_0x0c596478(uVar14);
  uVar15 = (uint)*(byte *)(param_1 + 0x8b0);
  uVar13 = iVar6 - 1;
  if ((int)uVar13 <= (int)uVar15) {
    return;
  }
  pcStack_58 = *(code **)(param_1 + 0xa0);
  if ((pcStack_58 == (code *)0x0) &&
     (pcStack_58 = *(code **)(param_1 + 0xa4), pcStack_58 == (code *)0x0)) {
    pcStack_58 = (code *)0xc89e961;
  }
  uVar7 = func_0x0c596100(param_1,0,0x14);
  iVar16 = *(int *)(*(int *)(param_1 + 0x7c) + 0x20);
  iVar26 = *(int *)(param_1 + 0x20);
  uVar25 = *(undefined4 *)(param_1 + 0x80);
  aiStack_48[4] = uVar7;
  iVar6 = func_0x0c596fa0(param_1);
  iVar21 = iVar26 + iVar6 / 2;
  iVar6 = func_0x0c596478(uVar25);
  if ((int)(iVar6 - 1U) <= (int)(uint)*(byte *)(param_1 + 0x8b0)) {
    return;
  }
  iVar10 = 0x7fffffff;
  uVar24 = 0xffffffff;
  uVar12 = (uint)*(byte *)(param_1 + 0x8b0);
  do {
    uStack_84 = uVar12;
    iVar8 = func_0x0c597210(uVar25,uStack_84);
    iVar8 = (*(int *)(iVar8 + 0x20) + *(int *)(iVar8 + 0x28)) / 2;
    iVar9 = iVar8 - iVar21;
    if (iVar9 < 1) {
      iVar9 = iVar21 - iVar8;
    }
    if (iVar10 <= iVar9) {
      uStack_84 = uVar24;
      if (uVar24 == 0xffffffff) {
        return;
      }
      break;
    }
    iVar10 = iVar9;
    uVar24 = uStack_84;
    uVar12 = uStack_84 + 1;
  } while (iVar6 - 1U != uStack_84 + 1);
  uVar25 = *(undefined4 *)(param_1 + 0x80);
  iVar6 = func_0x0c596478(uVar25);
  iVar8 = *(int *)(param_1 + 0x20);
  bVar4 = *(byte *)(param_1 + 0x8b0);
  iVar21 = func_0x0c596fa0(param_1);
  iVar10 = func_0x0c597210(uVar25,uStack_84);
  uVar24 = uStack_84;
  if (iVar8 + iVar21 / 2 < (*(int *)(iVar10 + 0x20) + *(int *)(iVar10 + 0x28)) / 2) {
    if ((int)(uint)bVar4 < (int)uStack_84) {
      uVar12 = uStack_84;
      uStack_84 = uStack_84 - 1;
    }
    else {
      uVar12 = uStack_84 + 1;
    }
  }
  else {
    uVar12 = uStack_84 + 1;
    if ((int)uStack_84 < iVar6 + -2) {
      uVar24 = uVar12;
    }
  }
  uVar25 = *(undefined4 *)(param_1 + 0x7c);
  iVar26 = iVar26 + iVar5 / 2;
  uVar11 = func_0x0c596478();
  iVar6 = func_0x0c597210(uVar14,uStack_84);
  iVar6 = (*(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x28)) / 2;
  iVar21 = func_0x0c596fa0();
  aiStack_48[2] = 0;
  aiStack_48[3] = 0;
  aiStack_48[1] = 0xff;
  aiStack_48[0] = 0x100;
  (*pcStack_58)(iVar6 - iVar26,iVar5,aiStack_48);
  if ((*(code **)(param_1 + 0x8c) != (code *)0x0) &&
     (iVar10 = (**(code **)(param_1 + 0x8c))
                         (param_1,uStack_84 - *(byte *)(param_1 + 0x8b0),
                          *(undefined4 *)(param_1 + 0x88)), iVar10 << 0x17 < 0)) {
    aiStack_48[0] = 0x100;
  }
  iStack_60 = aiStack_48[0] * iVar21;
  uStack_64 = iVar21 * 0x100;
  if (uVar24 == uStack_84) {
LAB_0c89fd9c:
    iVar21 = 0;
  }
  else {
    iVar21 = func_0x0c597210(uVar14,uVar24);
    iVar10 = (*(int *)(iVar21 + 0x20) + *(int *)(iVar21 + 0x28)) / 2;
    iVar21 = func_0x0c596fa0();
    aiStack_48[6] = 0;
    aiStack_48[7] = 0;
    aiStack_48[5] = 0xff;
    aiStack_48[4] = 0x100;
    (*pcStack_58)(iVar10 - iVar26,iVar5,aiStack_48 + 4);
    if ((*(code **)(param_1 + 0x8c) == (code *)0x0) ||
       (iVar8 = (**(code **)(param_1 + 0x8c))
                          (param_1,uVar24 - *(byte *)(param_1 + 0x8b0),
                           *(undefined4 *)(param_1 + 0x88)), uVar24 = 0x100, -1 < iVar8 << 0x17)) {
      uVar24 = aiStack_48[4];
    }
    iVar10 = iVar10 - iVar6;
    if (iVar10 < 1) goto LAB_0c89fd9c;
    lVar3 = (longlong)((int)((iVar21 * 0x100 - uVar24 * iVar21) + (uStack_64 - iStack_60)) / 2) *
            (longlong)(iVar26 - iVar6);
    iVar21 = FUN_0ca9dcb8((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),iVar10,iVar10 >> 0x1f);
  }
  iVar21 = ((iVar6 - iVar16) * 0x100 - (int)uStack_64 / 2) + iVar21;
  uVar24 = uStack_64 >> 0x1f;
  FUN_0c89f408(param_1,uStack_84,iVar21 + 0x80 >> 8,aiStack_48);
  iStack_6c = (iVar21 + (int)uStack_64 / 2) - iStack_60 / 2;
  pcVar17 = *(code **)(param_1 + 0x8c);
  if (pcVar17 != (code *)0x0) {
    bVar4 = (*pcVar17)(param_1,uStack_84 - *(byte *)(param_1 + 0x8b0),
                       *(undefined4 *)(param_1 + 0x88));
    pcVar17 = (code *)(uint)bVar4;
  }
  iVar16 = param_1 + (int)pcVar17 * 2;
  iVar6 = iVar5;
  if (iVar5 < 0) {
    iVar6 = iVar5 + 3;
  }
  sVar1 = *(short *)(iVar16 + 0x4a8);
  sVar2 = *(short *)(iVar16 + 0x6a8);
  if ((int)uVar12 < (int)uVar13) {
    uVar22 = uStack_64;
    iVar16 = iVar21;
    iVar10 = iStack_60;
    do {
      iStack_74 = (int)sVar2;
      iVar8 = func_0x0c597210(uVar14,uVar12);
      iVar9 = *(int *)(iVar8 + 0x28);
      iVar20 = *(int *)(iVar8 + 0x20);
      iVar8 = func_0x0c596fa0();
      aiStack_48[6] = 0;
      aiStack_48[7] = 0;
      aiStack_48[4] = 0x100;
      aiStack_48[5] = 0xff;
      (*pcStack_58)((iVar20 + iVar9) / 2 - iVar26,iVar5,aiStack_48 + 4);
      if (*(code **)(param_1 + 0x8c) == (code *)0x0) {
        iVar9 = aiStack_48[4] * iVar8;
        pcVar17 = (code *)0x0;
      }
      else {
        iVar9 = (**(code **)(param_1 + 0x8c))
                          (param_1,uVar12 - *(byte *)(param_1 + 0x8b0),
                           *(undefined4 *)(param_1 + 0x88));
        bVar27 = iVar9 << 0x17 < 0;
        uVar18 = aiStack_48[4];
        if (bVar27) {
          uVar18 = 0x100;
        }
        iVar9 = uVar18 * iVar8;
        if (bVar27) {
          aiStack_48[4] = uVar18;
        }
        pcVar17 = *(code **)(param_1 + 0x8c);
        if (pcVar17 != (code *)0x0) {
          bVar4 = (*pcVar17)(param_1,uVar12 - *(byte *)(param_1 + 0x8b0),
                             *(undefined4 *)(param_1 + 0x88));
          pcVar17 = (code *)(uint)bVar4;
        }
      }
      iVar20 = param_1 + (int)pcVar17 * 2;
      sVar2 = *(short *)(iVar20 + 0x6a8);
      iVar19 = (iVar8 << 8) >> 8;
      iVar10 = uVar7 * 0x100 + (*(short *)(iVar20 + 0x4a8) + iStack_74) * 0x100 +
               iVar16 + (int)uVar22 / 2 + iVar10 / 2 + iVar19 * -0x80;
      iVar16 = iVar10 + iVar9 / 2;
      uVar22 = iVar8 << 8;
      if (iVar5 + (iVar6 >> 2) < iVar10 + iVar19 * 0x80 + 0x80 >> 8) {
        if ((int)uVar12 < (int)uVar11) {
          do {
            iVar16 = func_0x0c597210(uVar25,uVar12);
            uVar12 = uVar12 + 1;
            *(uint *)(iVar16 + 0x2c) = *(uint *)(iVar16 + 0x2c) | 1;
          } while (uVar11 != uVar12);
        }
        break;
      }
      FUN_0c89f408(param_1,uVar12,iVar16 + 0x80 >> 8,aiStack_48 + 4);
      uVar12 = uVar12 + 1;
      iVar10 = iVar9;
    } while (uVar13 != uVar12);
  }
  iVar16 = uStack_84 - 1;
  if ((int)uVar15 <= iVar16) {
    do {
      iStack_70 = (int)sVar1;
      iVar10 = func_0x0c597210(uVar14,iVar16);
      iVar8 = *(int *)(iVar10 + 0x28);
      iVar9 = *(int *)(iVar10 + 0x20);
      iVar10 = func_0x0c596fa0();
      aiStack_48[6] = 0;
      aiStack_48[7] = 0;
      aiStack_48[4] = 0x100;
      aiStack_48[5] = 0xff;
      (*pcStack_58)((iVar9 + iVar8) / 2 - iVar26,iVar5,aiStack_48 + 4);
      if (*(code **)(param_1 + 0x8c) == (code *)0x0) {
        iVar8 = aiStack_48[4] * iVar10;
        pcVar17 = (code *)0x0;
      }
      else {
        iVar8 = (**(code **)(param_1 + 0x8c))
                          (param_1,iVar16 - (uint)*(byte *)(param_1 + 0x8b0),
                           *(undefined4 *)(param_1 + 0x88));
        bVar27 = iVar8 << 0x17 < 0;
        uVar13 = aiStack_48[4];
        if (bVar27) {
          uVar13 = 0x100;
        }
        iVar8 = uVar13 * iVar10;
        if (bVar27) {
          aiStack_48[4] = uVar13;
        }
        pcVar17 = *(code **)(param_1 + 0x8c);
        if (pcVar17 != (code *)0x0) {
          bVar4 = (*pcVar17)(param_1,iVar16 - (uint)*(byte *)(param_1 + 0x8b0),
                             *(undefined4 *)(param_1 + 0x88));
          pcVar17 = (code *)(uint)bVar4;
        }
      }
      iVar20 = param_1 + (int)pcVar17 * 2;
      iVar19 = uVar24 + uStack_64;
      sVar1 = *(short *)(iVar20 + 0x4a8);
      uVar24 = -((iVar10 << 8) >> 0x1f);
      iVar23 = (int)(uVar24 + iVar10 * 0x100) >> 1;
      iVar9 = -(iVar8 / 2);
      iVar21 = ((((iVar21 + (iVar19 >> 1)) - iStack_60 / 2) -
                (uVar7 * 0x100 + (*(short *)(iVar20 + 0x6a8) + iStack_70) * 0x100)) - iVar23) +
               iVar9;
      iVar23 = iVar21 + iVar23;
      uStack_64 = iVar10 << 8;
      if (iVar23 + iVar8 / 2 + 0x80 >> 8 < -(iVar6 >> 2)) {
        if ((int)uVar15 <= iVar16) goto LAB_0c89fd6e;
        uVar14 = *(undefined4 *)(param_1 + 0x7c);
        goto LAB_0c89fdf4;
      }
      FUN_0c89f408(param_1,iVar16,iVar21 + 0x80 >> 8,aiStack_48 + 4);
      iVar9 = iVar9 + iVar23;
      if (iVar9 <= iStack_6c) {
        iStack_6c = iVar9;
      }
      iVar16 = iVar16 + -1;
      iStack_60 = iVar8;
    } while (iVar16 != uVar15 - 1);
  }
LAB_0c89fd86:
  uVar14 = *(undefined4 *)(param_1 + 0x7c);
  if (uVar15 != 0) {
LAB_0c89fdf4:
    iVar5 = func_0x0c597210(uVar14,0);
    if (iVar5 != 0) {
      uVar24 = *(uint *)(param_1 + 0x8b4);
      uVar13 = uVar24 & ~((int)uVar24 >> 0x20);
      if ((int)uVar24 < 0) {
        uVar13 = uVar7;
      }
      pcVar17 = *(code **)(param_1 + 0x8c);
      if (pcVar17 != (code *)0x0) {
        bVar4 = (*pcVar17)(param_1,uVar15 - *(byte *)(param_1 + 0x8b0),
                           *(undefined4 *)(param_1 + 0x88));
        pcVar17 = (code *)(uint)bVar4;
      }
      sVar2 = *(short *)(param_1 + (int)(pcVar17 + 0x254) * 2);
      iVar6 = func_0x0c596fa0(iVar5);
      iVar26 = ((iStack_6c + 0x80 >> 8) - (int)sVar2) - uVar13;
      if (iVar26 < 0) {
        *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) | 1;
        uVar14 = *(undefined4 *)(param_1 + 0x7c);
        goto LAB_0c89fd90;
      }
      *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) & 0xfffffffe;
      iVar16 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x7c));
      iVar21 = func_0x0c596de8(iVar5);
      iVar9 = *(int *)(iVar5 + 4);
      iVar8 = *(int *)(iVar9 + 0x1c);
      iVar10 = func_0x0c595f78(iVar9);
      iVar10 = (iVar8 - iVar10) + (iVar16 - iVar21) / 2;
      iVar8 = *(int *)(iVar9 + 0x20);
      iVar16 = func_0x0c597318(iVar9);
      iVar21 = iVar10 - *(int *)(iVar5 + 0x1c);
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + iVar21;
      iVar26 = (iVar26 - iVar6) + (iVar8 - iVar16);
      iVar6 = iVar26 - *(int *)(iVar5 + 0x20);
      *(int *)(iVar5 + 0x20) = iVar26;
      *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + iVar6;
      *(int *)(iVar5 + 0x1c) = iVar10;
      func_0x0c5976c8(iVar5,iVar21,iVar6,0);
    }
    uVar14 = *(undefined4 *)(param_1 + 0x7c);
  }
LAB_0c89fd90:
  func_0x0c596820(uVar14);
  return;
LAB_0c89fd6e:
  do {
    iVar5 = func_0x0c597210(uVar25,iVar16);
    iVar16 = iVar16 + -1;
    *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) | 1;
  } while (iVar16 != uVar15 - 1);
  goto LAB_0c89fd86;
}


