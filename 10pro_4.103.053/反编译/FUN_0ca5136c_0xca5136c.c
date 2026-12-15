// FUN_0ca5136c @ 0xca5136c  (thumb)

undefined4 FUN_0ca5136c(byte *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  int iStack_80;
  uint uStack_7c;
  int iStack_78;
  byte *pbStack_70;
  uint uStack_6c;
  byte *pbStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar12 = (uint)*param_1;
  if (uVar12 == 0x3c) {
    bVar1 = param_1[1];
    pbStack_68 = param_1 + 1;
    pbVar2 = pbStack_68;
    while( true ) {
      if (bVar1 == 0) {
        return 0xffffffff;
      }
      if (bVar1 == 0x3e) break;
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
    }
    iVar13 = (int)pbVar2 - (int)pbStack_68;
    pbVar2 = pbVar2 + 1;
  }
  else {
    pbVar2 = param_1;
    if (uVar12 == 0) {
      return 0xffffffff;
    }
    do {
      if (uVar12 < 0x2e) {
        if (0x2a < uVar12) break;
      }
      else if (uVar12 - 0x30 < 10) break;
      pbVar2 = pbVar2 + 1;
      uVar12 = (uint)*pbVar2;
    } while (uVar12 != 0);
    iVar13 = (int)pbVar2 - (int)param_1;
    pbStack_68 = param_1;
  }
  if (iVar13 == 0) {
    return 0xffffffff;
  }
  pbStack_70 = (byte *)FUN_0ca4fb50(pbVar2,&iStack_58);
  if (pbStack_70 == (byte *)0x0) {
    return 0xffffffff;
  }
  uVar12 = iVar13 + 1;
  if (0x200 < uVar12) {
    return 0xffffffff;
  }
  if (param_3 == (int *)0x0) {
    iVar14 = FUN_0ca51bd8(0x2ccfd6cc,param_2,0);
    uStack_60 = 0;
    if (iVar14 == 0) {
      iStack_64 = -0x80000000;
      goto LAB_0ca51400;
    }
    *param_2 = 0;
    iStack_80 = -0x80000000;
    iStack_64 = -0x80000000;
    uStack_7c = 0;
  }
  else {
    if (param_3[1] < 1) {
      iStack_64 = -0x80000000;
      uStack_60 = 0;
    }
    else {
      iVar14 = param_3[1] + 2;
      uStack_60 = param_3[iVar14 * 2];
      iStack_64 = param_3[iVar14 * 2 + 1];
    }
    iVar14 = *param_3;
    *param_2 = iVar14;
    func_0x0cbbb388(param_2 + 0x42c,param_3 + 0x42c,iVar14 << 4);
    iVar14 = -1;
LAB_0ca51400:
    if (*param_2 < 1) {
      iStack_80 = -0x80000000;
      uStack_7c = 0;
    }
    else {
      iVar15 = *param_2 + 0x10a;
      uStack_7c = param_2[iVar15 * 4];
      iStack_80 = param_2[iVar15 * 4 + 1];
    }
  }
  bVar1 = *pbStack_70;
  uVar19 = (uint)bVar1;
  if (uVar19 == 0) {
    param_2[2] = 1;
    param_2[0x347] = -iStack_58;
    param_2[1] = 0;
    param_2[0x348] = 0;
    param_2[0x349] = 0;
    param_2[0x34a] = 0;
    param_2[0x34b] = 0;
    param_2[0x4f4] = 0;
    param_2[3] = uVar12;
    func_0x0cbbb388(param_2 + 0x3ab,pbStack_68,iVar13);
    *(byte *)((int)(param_2 + 0x3ab) + iVar13) = bVar1;
    return 0;
  }
  pbVar2 = pbStack_70;
  if (uVar19 == 0x3c) {
    bVar1 = pbStack_70[1];
    pbStack_70 = pbStack_70 + 1;
    pbVar2 = pbStack_70;
    while( true ) {
      if (bVar1 == 0) {
        return 0xffffffff;
      }
      if (bVar1 == 0x3e) break;
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
    }
    iVar15 = (int)pbVar2 - (int)pbStack_70;
    pbVar2 = pbVar2 + 1;
  }
  else {
    do {
      if (uVar19 < 0x2e) {
        if (0x2a < uVar19) break;
      }
      else if (uVar19 - 0x30 < 10) break;
      pbVar2 = pbVar2 + 1;
      uVar19 = (uint)*pbVar2;
    } while (uVar19 != 0);
    iVar15 = (int)pbVar2 - (int)pbStack_70;
  }
  if (iVar15 == 0) {
    return 0xffffffff;
  }
  uVar19 = iVar13 + 2 + iVar15;
  if (0x200 < uVar19) {
    return 0xffffffff;
  }
  bVar1 = *pbVar2;
  if (bVar1 == 0) {
    iStack_54 = iStack_58 + -0xe10;
  }
  else {
    if ((bVar1 == 0x2c) || (bVar1 == 0x3b)) {
      iStack_54 = iStack_58 + -0xe10;
      goto LAB_0ca51496;
    }
    pbVar2 = (byte *)FUN_0ca4fb50(pbVar2,&iStack_54);
    if (pbVar2 == (byte *)0x0) {
      return 0xffffffff;
    }
    bVar1 = *pbVar2;
    if (bVar1 != 0) {
      if ((bVar1 != 0x2c) && (bVar1 != 0x3b)) {
        return 0xffffffff;
      }
      goto LAB_0ca51496;
    }
  }
  if (iVar14 == 0) {
    if (0 < param_2[1]) {
      pbVar7 = (byte *)((int)param_2 + 0xba7);
      pbVar22 = pbVar7 + param_2[1];
      pbVar2 = pbVar7;
      do {
        pbVar2 = pbVar2 + 1;
        pbVar5 = pbVar7;
        if (param_2[(uint)*pbVar2 * 5 + 0x348] == 0) {
          iVar14 = -param_2[(uint)*pbVar2 * 5 + 0x347];
          goto LAB_0ca516b4;
        }
      } while (pbVar22 != pbVar2);
      iVar14 = 0;
LAB_0ca516b4:
      do {
        pbVar5 = pbVar5 + 1;
        if (param_2[(uint)*pbVar5 * 5 + 0x348] == 0) {
          iVar21 = -param_2[(uint)*pbVar5 * 5 + 0x347];
          break;
        }
        iVar21 = 0;
      } while (pbVar22 != pbVar5);
      puVar20 = (uint *)(param_2 + 6);
      do {
        pbVar7 = pbVar7 + 1;
        uVar24 = (uint)*pbVar7;
        iVar10 = param_2[uVar24 * 5 + 0x348];
        *pbVar7 = (byte)iVar10;
        if (param_2[uVar24 * 5 + 0x34b] == 0) {
          uVar4 = *puVar20;
          uVar23 = iStack_54 - iVar21;
          if (param_2[uVar24 * 5 + 0x34a] == 0) {
            *puVar20 = uVar23 + uVar4;
            puVar20[1] = puVar20[1] + ((int)uVar23 >> 0x1f) + (uint)CARRY4(uVar23,uVar4);
          }
          else {
            uVar23 = iStack_58 - iVar14;
            *puVar20 = uVar23 + uVar4;
            puVar20[1] = puVar20[1] + ((int)uVar23 >> 0x1f) + (uint)CARRY4(uVar23,uVar4);
          }
        }
        if (iVar10 == 0) {
          iVar21 = -param_2[uVar24 * 5 + 0x347];
        }
        else {
          iVar14 = -param_2[uVar24 * 5 + 0x347];
        }
        puVar20 = puVar20 + 2;
      } while (pbVar22 != pbVar7);
    }
    param_2[0x34d] = 1;
    param_2[0x347] = -iStack_58;
    param_2[0x34c] = -iStack_54;
    param_2[2] = 2;
    param_2[0x34e] = uVar12;
    param_2[0x348] = 0;
    param_2[0x349] = 0;
    param_2[0x34a] = 0;
    param_2[0x34b] = 0;
    param_2[0x34f] = 0;
    param_2[0x350] = 0;
    param_2[0x4f4] = 0;
LAB_0ca517bc:
    param_2[3] = uVar19;
    param_2 = param_2 + 0x3ab;
    func_0x0cbbb388(param_2,pbStack_68,iVar13);
    *(undefined1 *)((int)param_2 + iVar13) = 0;
    iVar13 = (int)param_2 + iVar13 + 1;
    func_0x0cbbb388(iVar13,pbStack_70,iVar15);
    *(undefined1 *)(iVar13 + iVar15) = 0;
    return 0;
  }
  pbVar2 = (byte *)0x2ccfd6bc;
LAB_0ca51496:
  pcVar3 = (char *)FUN_0ca4fc3c(pbVar2 + 1,&uStack_50);
  if ((((pcVar3 == (char *)0x0) || (*pcVar3 != ',')) ||
      (pcVar3 = (char *)FUN_0ca4fc3c(pcVar3 + 1,&uStack_3c), iVar14 = iStack_54,
      pcVar3 == (char *)0x0)) || (*pcVar3 != '\0')) {
    return 0xffffffff;
  }
  param_2[2] = 2;
  uVar24 = 0x7b2;
  param_2[0x34d] = 1;
  param_2[0x347] = -iStack_58;
  param_2[0x34c] = -iStack_54;
  param_2[0x34e] = uVar12;
  param_2[0x348] = 0;
  param_2[0x349] = 0;
  param_2[0x34a] = 0;
  param_2[0x34b] = 0;
  param_2[0x34f] = 0;
  param_2[0x350] = 0;
  param_2[0x4f4] = 0;
  uVar12 = 0;
  iVar21 = 0;
  do {
    uVar24 = uVar24 - 1;
    uVar4 = uVar24 & 3;
    if (uVar4 == 0) {
      if (0x28f5c28 < (uVar24 * -0x3d70a3d7 >> 2 | uVar24 * 0x40000000)) {
        iVar10 = -0x80000000;
        iVar6 = -1;
        uVar23 = 0x1e28500;
        uVar17 = 0xfe1d7b00;
        goto LAB_0ca51546;
      }
      iVar10 = *(int *)((uint)((uVar24 * -0x3d70a3d7 >> 4 | uVar24 * -0x70000000) < 0xa3d70b) * 4 +
                       0x2ce27ef8);
      uVar17 = iVar10 * -0x15180;
      iVar6 = (int)uVar17 >> 0x1f;
      if ((int)uVar17 < 0) {
        uVar23 = iVar10 * 0x15180;
        iVar10 = (-0x80000000 - iVar6) - (uint)(uVar17 != 0);
        goto LAB_0ca51546;
      }
      iVar10 = 0x7fffffff - iVar6;
      bVar26 = (int)((iVar10 - iVar21) - (uint)(~uVar17 < uVar12)) < 0 !=
               (SBORROW4(iVar10,iVar21) != SBORROW4(iVar10 - iVar21,(uint)(~uVar17 < uVar12)));
    }
    else {
      iVar10 = -0x80000000;
      iVar6 = -1;
      uVar23 = 0x1e13380;
      uVar17 = 0xfe1ecc80;
LAB_0ca51546:
      if ((int)((iVar21 - iVar10) - (uint)(uVar12 < uVar23)) < 0 ==
          (SBORROW4(iVar21,iVar10) != SBORROW4(iVar21 - iVar10,(uint)(uVar12 < uVar23)))) {
        bVar26 = false;
      }
      else {
        bVar26 = true;
      }
    }
    if (bVar26) goto LAB_0ca5156e;
    bVar26 = CARRY4(uVar17,uVar12);
    uVar12 = uVar17 + uVar12;
    iVar21 = iVar21 + iVar6 + (uint)bVar26;
  } while (((int)((iStack_64 - iVar21) - (uint)(uStack_60 < uVar12)) < 0 !=
            (SBORROW4(iStack_64,iVar21) != SBORROW4(iStack_64 - iVar21,(uint)(uStack_60 < uVar12))))
          && (uVar24 != 0x6ea));
  uVar17 = 0;
LAB_0ca5156e:
  if (uVar4 != 0) goto LAB_0ca515d2;
LAB_0ca51580:
  if ((uVar24 * -0x3d70a3d7 >> 2 | uVar24 * 0x40000000) < 0x28f5c29) {
    iVar10 = *(int *)((uint)((uVar24 * -0x3d70a3d7 >> 4 | uVar24 * -0x70000000) < 0xa3d70b) * 4 +
                     0x2ce27ef8);
    uVar23 = iVar10 * 0x15180;
    uVar4 = (int)uVar23 >> 0x1f;
    if ((int)uVar23 < 0) {
      iVar6 = (-0x80000000 - uVar4) - (uint)(uVar23 != 0);
      bVar26 = uVar12 < (uint)(iVar10 * -0x15180);
      bVar26 = (int)((iVar21 - iVar6) - (uint)bVar26) < 0 !=
               (SBORROW4(iVar21,iVar6) != SBORROW4(iVar21 - iVar6,(uint)bVar26));
      uVar18 = uVar12;
      iVar10 = iVar21;
      uVar25 = uVar24;
      goto LAB_0ca515a0;
    }
    uVar16 = iVar10 * -0x15180 - 1;
    iVar6 = 0x7fffffff - uVar4;
  }
  else {
    iVar6 = 0x7fffffff;
    uVar16 = 0xfe1d7aff;
    uVar23 = 0x1e28500;
  }
  do {
    uVar18 = uVar12;
    iVar10 = iVar21;
    uVar25 = uVar24;
    if ((int)((iVar6 - iVar21) - (uint)(uVar16 < uVar12)) < 0 ==
        (SBORROW4(iVar6,iVar21) != SBORROW4(iVar6 - iVar21,(uint)(uVar16 < uVar12)))) {
      bVar26 = false;
    }
    else {
      bVar26 = true;
    }
LAB_0ca515a0:
    if (bVar26) {
      if ((int)(0x7fffffff - uVar25) < 0x191) {
        if (uVar25 == 0x7fffffff) goto LAB_0ca51bae;
LAB_0ca51b98:
        iStack_78 = 0x7fffffff;
      }
      else {
LAB_0ca518ec:
        iStack_78 = uVar25 + 0x191;
      }
      iVar21 = 0;
      uVar12 = uVar25;
      break;
    }
    if (uVar25 == 0x7fffffff) {
LAB_0ca51bae:
      param_2[1] = 0;
      goto LAB_0ca51aca;
    }
    uVar12 = uVar18 + uVar23;
    iVar21 = iVar10 + uVar4 + CARRY4(uVar18,uVar23);
    uVar24 = uVar25 + 1;
    if ((int)((iVar21 - iStack_64) - (uint)(uVar12 < uStack_60)) < 0 ==
        (SBORROW4(iVar21,iStack_64) != SBORROW4(iVar21 - iStack_64,(uint)(uVar12 < uStack_60)))) {
      if ((int)(0x7fffffff - uVar25) < 0x191) goto LAB_0ca51b98;
      goto LAB_0ca518ec;
    }
    uVar4 = uVar24 & 3;
    if (uVar4 == 0) goto LAB_0ca51580;
LAB_0ca515d2:
    iVar6 = 0x7fffffff;
    uVar4 = 0;
    uVar16 = 0xfe1ecc7f;
    uVar23 = 0x1e13380;
  } while( true );
  while( true ) {
    bVar26 = CARRY4(uVar18,uVar17);
    uVar18 = uVar18 + uVar17;
    uVar12 = uVar12 + 1;
    iVar10 = iVar6 + iVar10 + (uint)bVar26;
    uVar17 = 0;
    if (iStack_78 <= (int)uVar12) break;
    uVar24 = FUN_0ca4fe10(uVar12,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,iStack_58);
    uVar4 = FUN_0ca4fe10(uVar12,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,iVar14);
    if ((uVar12 & 3) == 0) {
      if ((uVar12 * -0x3d70a3d7 >> 2 | uVar12 * 0x40000000) < 0x28f5c29) {
        iVar6 = *(int *)((uint)((uVar12 * -0x3d70a3d7 >> 4 | uVar12 * -0x70000000) < 0xa3d70b) * 4 +
                        0x2ce27ef8) * 0x15180;
      }
      else {
        iVar6 = 0x1e28500;
      }
    }
    else {
      iVar6 = 0x1e13380;
    }
    uVar23 = uVar4;
    uStack_6c = uVar24;
    if (((int)uVar4 < (int)uVar24) ||
       ((uStack_6c = uVar4, (int)uVar24 < (int)uVar4 &&
        (uVar23 = uVar24, (int)(uVar4 - uVar24) < iVar6)))) {
      if (0x170 < iVar21) {
        param_2[1] = iVar21;
        goto LAB_0ca51b7e;
      }
      uVar23 = uVar23 + uVar17;
      iVar11 = (int)uVar23 >> 0x1f;
      if ((int)uVar23 < 0) {
        iVar8 = (-0x80000000 - iVar11) - (uint)(uVar23 != 0);
        if ((int)((iVar10 - iVar8) - (uint)(uVar18 < -uVar23)) < 0 !=
            (SBORROW4(iVar10,iVar8) != SBORROW4(iVar10 - iVar8,(uint)(uVar18 < -uVar23))))
        goto LAB_0ca51b1a;
LAB_0ca519d0:
        uVar16 = uVar18 + uVar23;
        iVar11 = iVar11 + iVar10 + (uint)CARRY4(uVar18,uVar23);
        param_2[(iVar21 + 3) * 2] = uVar16;
        param_2[(iVar21 + 3) * 2 + 1] = iVar11;
        iVar8 = (iVar11 - iStack_64) - (uint)(uVar16 < uStack_60);
        if (iVar8 < 0 ==
            (SBORROW4(iVar11,iStack_64) != SBORROW4(iVar11 - iStack_64,(uint)(uVar16 < uStack_60))))
        {
          if ((int)uVar4 < (int)uVar24) {
            iVar8 = 0;
          }
          uVar9 = (undefined1)iVar8;
          if ((int)uVar24 <= (int)uVar4) {
            uVar9 = 1;
          }
          *(undefined1 *)((int)param_2 + iVar21 + 0xba8) = uVar9;
          iVar21 = iVar21 + 1;
        }
      }
      else {
        iVar8 = 0x7fffffff - iVar11;
        if ((int)((iVar8 - iVar10) - (uint)(~uVar23 < uVar18)) < 0 ==
            (SBORROW4(iVar8,iVar10) != SBORROW4(iVar8 - iVar10,(uint)(~uVar23 < uVar18))))
        goto LAB_0ca519d0;
LAB_0ca51b1a:
        param_2[(iVar21 + 3) * 2] = uVar18;
        param_2[(iVar21 + 3) * 2 + 1] = iVar10;
      }
      uVar23 = uStack_6c + uVar17;
      iVar11 = (int)uVar23 >> 0x1f;
      param_2[iVar21 * 2 + 6] = uVar18;
      param_2[iVar21 * 2 + 7] = iVar10;
      if ((int)uVar23 < 0) {
        iVar8 = (-0x80000000 - iVar11) - (uint)(uVar23 != 0);
        if ((int)((iVar10 - iVar8) - (uint)(uVar18 < -uVar23)) < 0 ==
            (SBORROW4(iVar10,iVar8) != SBORROW4(iVar10 - iVar8,(uint)(uVar18 < -uVar23))))
        goto LAB_0ca51a2e;
      }
      else {
        iVar8 = 0x7fffffff - iVar11;
        if ((int)((iVar8 - iVar10) - (uint)(~uVar23 < uVar18)) < 0 ==
            (SBORROW4(iVar8,iVar10) != SBORROW4(iVar8 - iVar10,(uint)(~uVar23 < uVar18)))) {
LAB_0ca51a2e:
          uVar16 = uVar18 + uVar23;
          iVar11 = iVar11 + iVar10 + (uint)CARRY4(uVar18,uVar23);
          param_2[iVar21 * 2 + 6] = uVar16;
          param_2[iVar21 * 2 + 7] = iVar11;
          if ((int)((iVar11 - iStack_64) - (uint)(uVar16 < uStack_60)) < 0 ==
              (SBORROW4(iVar11,iStack_64) != SBORROW4(iVar11 - iStack_64,(uint)(uVar16 < uStack_60))
              )) {
            uVar23 = uVar24;
            if ((int)uVar24 <= (int)uVar4) {
              uVar23 = 0;
            }
            uVar9 = (undefined1)uVar23;
            if ((int)uVar4 < (int)uVar24) {
              uVar9 = 1;
            }
            *(undefined1 *)((int)param_2 + iVar21 + 0xba8) = uVar9;
            iVar21 = iVar21 + 1;
          }
        }
      }
    }
    iVar11 = (int)uStack_6c >> 0x1f;
    if ((int)((iVar11 - iStack_80) - (uint)(uStack_6c < uStack_7c)) < 0 !=
        (SBORROW4(iVar11,iStack_80) != SBORROW4(iVar11 - iStack_80,(uint)(uStack_6c < uStack_7c))))
    {
      if (0x7fffffff - uVar12 < 0x191) {
        iStack_78 = 0x7fffffff;
      }
      else {
        iStack_78 = uVar12 + 0x191;
      }
    }
    uVar17 = uVar17 + iVar6;
    iVar6 = (int)uVar17 >> 0x1f;
    if ((int)uVar17 < 0) {
      iVar11 = (-0x80000000 - iVar6) - (uint)(uVar17 != 0);
      bVar26 = (int)((iVar10 - iVar11) - (uint)(uVar18 < -uVar17)) < 0 !=
               (SBORROW4(iVar10,iVar11) != SBORROW4(iVar10 - iVar11,(uint)(uVar18 < -uVar17)));
    }
    else {
      iVar11 = 0x7fffffff - iVar6;
      if ((int)((iVar11 - iVar10) - (uint)(~uVar17 < uVar18)) < 0 ==
          (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)(~uVar17 < uVar18)))) {
        bVar26 = false;
      }
      else {
        bVar26 = true;
      }
    }
    if (bVar26) break;
  }
  param_2[1] = iVar21;
  if (iVar21 == 0) {
LAB_0ca51aca:
    param_2[0x347] = param_2[0x34c];
    param_2[0x348] = param_2[0x34d];
    param_2[0x349] = param_2[0x34e];
    param_2[0x34a] = param_2[0x34f];
    param_2[0x34b] = param_2[0x350];
    param_2[2] = 1;
  }
  else {
LAB_0ca51b7e:
    if (400 < (int)(uVar12 - uVar25)) {
      param_2[4] = 1;
      param_2[5] = 1;
    }
  }
  goto LAB_0ca517bc;
}


