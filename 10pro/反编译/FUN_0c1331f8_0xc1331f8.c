// FUN_0c1331f8 @ 0xc1331f8  (thumb)

undefined4 FUN_0c1331f8(byte *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  int iStack_80;
  uint uStack_7c;
  byte *pbStack_74;
  int iStack_70;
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
  
  uVar11 = (uint)*param_1;
  if (uVar11 == 0x3c) {
    bVar18 = param_1[1];
    pbStack_68 = param_1 + 1;
    pbVar1 = pbStack_68;
    while( true ) {
      if (bVar18 == 0) {
        return 0xffffffff;
      }
      if (bVar18 == 0x3e) break;
      pbVar1 = pbVar1 + 1;
      bVar18 = *pbVar1;
    }
    iVar12 = (int)pbVar1 - (int)pbStack_68;
    pbVar1 = pbVar1 + 1;
  }
  else {
    pbVar1 = param_1;
    if (uVar11 == 0) {
      return 0xffffffff;
    }
    do {
      if (uVar11 < 0x2e) {
        if (0x2a < uVar11) break;
      }
      else if (uVar11 - 0x30 < 10) break;
      pbVar1 = pbVar1 + 1;
      uVar11 = (uint)*pbVar1;
    } while (uVar11 != 0);
    iVar12 = (int)pbVar1 - (int)param_1;
    pbStack_68 = param_1;
  }
  if (iVar12 == 0) {
    return 0xffffffff;
  }
  pbStack_74 = (byte *)FUN_0c131798(pbVar1,&iStack_58);
  if (pbStack_74 == (byte *)0x0) {
    return 0xffffffff;
  }
  uVar11 = iVar12 + 1;
  if (0x200 < uVar11) {
    return 0xffffffff;
  }
  if (param_3 == (int *)0x0) {
    iVar13 = FUN_0c133a58(0x2cb2a4a8,param_2,0);
    uStack_60 = 0;
    if (iVar13 == 0) {
      iVar21 = *param_2;
      iStack_64 = -0x80000000;
      goto LAB_0c13328c;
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
      iVar13 = param_3[1] + 2;
      uStack_60 = param_3[iVar13 * 2];
      iStack_64 = param_3[iVar13 * 2 + 1];
    }
    iVar21 = *param_3;
    *param_2 = iVar21;
    func_0x0c4c8db0(param_2 + 0x42c,param_3 + 0x42c,iVar21 << 4);
    iVar13 = -1;
LAB_0c13328c:
    if (iVar21 < 1) {
      iStack_80 = -0x80000000;
      uStack_7c = 0;
    }
    else {
      uStack_7c = param_2[(iVar21 + 0x10a) * 4];
      iStack_80 = param_2[(iVar21 + 0x10a) * 4 + 1];
    }
  }
  bVar18 = *pbStack_74;
  uVar19 = (uint)bVar18;
  if (uVar19 == 0) {
    param_2[0x347] = -iStack_58;
    param_2[1] = 0;
    param_2[0x348] = 0;
    param_2[0x349] = 0;
    param_2[0x34a] = 0;
    param_2[0x34b] = 0;
    param_2[2] = 1;
    piVar14 = param_2 + 0x3ab;
    param_2[0x4f4] = 0;
    param_2[3] = uVar11;
    pbStack_74 = pbStack_68;
    goto LAB_0c1334a6;
  }
  pbVar1 = pbStack_74;
  if (uVar19 == 0x3c) {
    bVar18 = pbStack_74[1];
    pbStack_74 = pbStack_74 + 1;
    pbVar1 = pbStack_74;
    while( true ) {
      if (bVar18 == 0) {
        return 0xffffffff;
      }
      if (bVar18 == 0x3e) break;
      pbVar1 = pbVar1 + 1;
      bVar18 = *pbVar1;
    }
    iVar21 = (int)pbVar1 - (int)pbStack_74;
    pbVar1 = pbVar1 + 1;
  }
  else {
    do {
      if (uVar19 < 0x2e) {
        if (0x2a < uVar19) break;
      }
      else if (uVar19 - 0x30 < 10) break;
      pbVar1 = pbVar1 + 1;
      uVar19 = (uint)*pbVar1;
    } while (uVar19 != 0);
    iVar21 = (int)pbVar1 - (int)pbStack_74;
  }
  if (iVar21 == 0) {
    return 0xffffffff;
  }
  uVar19 = iVar12 + 2 + iVar21;
  if (0x200 < uVar19) {
    return 0xffffffff;
  }
  bVar18 = *pbVar1;
  if (bVar18 == 0) {
    iStack_54 = iStack_58 + -0xe10;
  }
  else {
    if ((bVar18 == 0x2c) || (bVar18 == 0x3b)) {
      iStack_54 = iStack_58 + -0xe10;
      goto LAB_0c133320;
    }
    pbVar1 = (byte *)FUN_0c131798(pbVar1,&iStack_54);
    if (pbVar1 == (byte *)0x0) {
      return 0xffffffff;
    }
    bVar18 = *pbVar1;
    if (bVar18 != 0) {
      if ((bVar18 != 0x2c) && (bVar18 != 0x3b)) {
        return 0xffffffff;
      }
      goto LAB_0c133320;
    }
  }
  if (iVar13 != 0) {
    pbVar1 = (byte *)0x2cb2a498;
LAB_0c133320:
    pcVar2 = (char *)FUN_0c131884(pbVar1 + 1,&uStack_50);
    if ((((pcVar2 == (char *)0x0) || (*pcVar2 != ',')) ||
        (pcVar2 = (char *)FUN_0c131884(pcVar2 + 1,&uStack_3c), iVar13 = iStack_54,
        pcVar2 == (char *)0x0)) || (*pcVar2 != '\0')) {
      return 0xffffffff;
    }
    param_2[2] = 2;
    uVar25 = 0x7b2;
    param_2[0x34d] = 1;
    param_2[0x347] = -iStack_58;
    param_2[0x34c] = -iStack_54;
    param_2[0x34e] = uVar11;
    param_2[0x348] = 0;
    param_2[0x349] = 0;
    param_2[0x34a] = 0;
    param_2[0x34b] = 0;
    param_2[0x34f] = 0;
    param_2[0x350] = 0;
    param_2[0x4f4] = 0;
    uVar11 = 0;
    iVar22 = 0;
    do {
      uVar25 = uVar25 - 1;
      uVar3 = uVar25 & 3;
      if (uVar3 == 0) {
        if (0x28f5c28 < (uVar25 * -0x3d70a3d7 >> 2 | uVar25 * 0x40000000)) {
          iVar9 = -0x80000000;
          iVar5 = -1;
          uVar24 = 0x1e28500;
          uVar16 = 0xfe1d7b00;
          goto LAB_0c1333d0;
        }
        iVar9 = *(int *)((uint)((uVar25 * -0x3d70a3d7 >> 4 | uVar25 * -0x70000000) < 0xa3d70b) * 4 +
                        0x2ccc0b50);
        uVar16 = iVar9 * -0x15180;
        iVar5 = (int)uVar16 >> 0x1f;
        if ((int)uVar16 < 0) {
          uVar24 = iVar9 * 0x15180;
          iVar9 = (-0x80000000 - iVar5) - (uint)(uVar16 != 0);
          goto LAB_0c1333d0;
        }
        iVar9 = 0x7fffffff - iVar5;
        bVar27 = (int)((iVar9 - iVar22) - (uint)(~uVar16 < uVar11)) < 0 !=
                 (SBORROW4(iVar9,iVar22) != SBORROW4(iVar9 - iVar22,(uint)(~uVar16 < uVar11)));
      }
      else {
        iVar9 = -0x80000000;
        iVar5 = -1;
        uVar24 = 0x1e13380;
        uVar16 = 0xfe1ecc80;
LAB_0c1333d0:
        if ((int)((iVar22 - iVar9) - (uint)(uVar11 < uVar24)) < 0 ==
            (SBORROW4(iVar22,iVar9) != SBORROW4(iVar22 - iVar9,(uint)(uVar11 < uVar24)))) {
          bVar27 = false;
        }
        else {
          bVar27 = true;
        }
      }
      if (bVar27) goto LAB_0c1333f8;
      bVar27 = CARRY4(uVar16,uVar11);
      uVar11 = uVar16 + uVar11;
      iVar22 = iVar22 + iVar5 + (uint)bVar27;
    } while (((int)((iStack_64 - iVar22) - (uint)(uStack_60 < uVar11)) < 0 !=
              (SBORROW4(iStack_64,iVar22) != SBORROW4(iStack_64 - iVar22,(uint)(uStack_60 < uVar11))
              )) && (uVar25 != 0x6ea));
    uVar16 = 0;
LAB_0c1333f8:
    if (uVar3 != 0) goto LAB_0c13345c;
LAB_0c13340a:
    if ((uVar25 * -0x3d70a3d7 >> 2 | uVar25 * 0x40000000) < 0x28f5c29) {
      iVar9 = *(int *)((uint)((uVar25 * -0x3d70a3d7 >> 4 | uVar25 * -0x70000000) < 0xa3d70b) * 4 +
                      0x2ccc0b50);
      uVar24 = iVar9 * 0x15180;
      uVar3 = (int)uVar24 >> 0x1f;
      if ((int)uVar24 < 0) {
        iVar5 = (-0x80000000 - uVar3) - (uint)(uVar24 != 0);
        bVar27 = uVar11 < (uint)(iVar9 * -0x15180);
        bVar27 = (int)((iVar22 - iVar5) - (uint)bVar27) < 0 !=
                 (SBORROW4(iVar22,iVar5) != SBORROW4(iVar22 - iVar5,(uint)bVar27));
        uVar17 = uVar11;
        iVar9 = iVar22;
        uVar26 = uVar25;
        goto LAB_0c13342a;
      }
      uVar15 = iVar9 * -0x15180 - 1;
      iVar5 = 0x7fffffff - uVar3;
    }
    else {
      iVar5 = 0x7fffffff;
      uVar15 = 0xfe1d7aff;
      uVar24 = 0x1e28500;
    }
    do {
      uVar17 = uVar11;
      iVar9 = iVar22;
      uVar26 = uVar25;
      if ((int)((iVar5 - iVar22) - (uint)(uVar15 < uVar11)) < 0 ==
          (SBORROW4(iVar5,iVar22) != SBORROW4(iVar5 - iVar22,(uint)(uVar15 < uVar11)))) {
        bVar27 = false;
      }
      else {
        bVar27 = true;
      }
LAB_0c13342a:
      if (bVar27) {
        if ((int)(0x7fffffff - uVar26) < 0x191) {
          if (uVar26 == 0x7fffffff) goto LAB_0c133a2e;
LAB_0c133a18:
          iStack_70 = 0x7fffffff;
        }
        else {
LAB_0c13376c:
          iStack_70 = uVar26 + 0x191;
        }
        iVar22 = 0;
        uVar11 = uVar26;
        goto LAB_0c1337b2;
      }
      if (uVar26 == 0x7fffffff) {
LAB_0c133a2e:
        param_2[1] = 0;
        goto LAB_0c13394a;
      }
      uVar11 = uVar17 + uVar24;
      iVar22 = iVar9 + uVar3 + CARRY4(uVar17,uVar24);
      uVar25 = uVar26 + 1;
      if ((int)((iVar22 - iStack_64) - (uint)(uVar11 < uStack_60)) < 0 ==
          (SBORROW4(iVar22,iStack_64) != SBORROW4(iVar22 - iStack_64,(uint)(uVar11 < uStack_60)))) {
        if ((int)(0x7fffffff - uVar26) < 0x191) goto LAB_0c133a18;
        goto LAB_0c13376c;
      }
      uVar3 = uVar25 & 3;
      if (uVar3 == 0) goto LAB_0c13340a;
LAB_0c13345c:
      iVar5 = 0x7fffffff;
      uVar3 = 0;
      uVar15 = 0xfe1ecc7f;
      uVar24 = 0x1e13380;
    } while( true );
  }
  if (0 < param_2[1]) {
    pbVar6 = (byte *)((int)param_2 + 0xba7);
    pbVar23 = pbVar6 + param_2[1];
    pbVar1 = pbVar6;
    do {
      pbVar1 = pbVar1 + 1;
      pbVar4 = pbVar6;
      if (param_2[(uint)*pbVar1 * 5 + 0x348] == 0) {
        iVar13 = -param_2[(uint)*pbVar1 * 5 + 0x347];
        goto LAB_0c13353e;
      }
    } while (pbVar23 != pbVar1);
    iVar13 = 0;
LAB_0c13353e:
    do {
      pbVar4 = pbVar4 + 1;
      if (param_2[(uint)*pbVar4 * 5 + 0x348] == 0) {
        iVar22 = -param_2[(uint)*pbVar4 * 5 + 0x347];
        break;
      }
      iVar22 = 0;
    } while (pbVar23 != pbVar4);
    puVar20 = (uint *)(param_2 + 6);
    do {
      pbVar6 = pbVar6 + 1;
      uVar25 = (uint)*pbVar6;
      iVar9 = param_2[uVar25 * 5 + 0x348];
      *pbVar6 = (byte)iVar9;
      if (param_2[uVar25 * 5 + 0x34b] == 0) {
        uVar3 = *puVar20;
        uVar24 = iStack_54 - iVar22;
        if (param_2[uVar25 * 5 + 0x34a] == 0) {
          *puVar20 = uVar24 + uVar3;
          puVar20[1] = puVar20[1] + ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar3);
        }
        else {
          uVar24 = iStack_58 - iVar13;
          *puVar20 = uVar24 + uVar3;
          puVar20[1] = puVar20[1] + ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar3);
        }
      }
      if (iVar9 == 0) {
        iVar22 = -param_2[uVar25 * 5 + 0x347];
      }
      else {
        iVar13 = -param_2[uVar25 * 5 + 0x347];
      }
      puVar20 = puVar20 + 2;
    } while (pbVar23 != pbVar6);
  }
  param_2[0x34d] = 1;
  param_2[0x347] = -iStack_58;
  param_2[0x34c] = -iStack_54;
  param_2[2] = 2;
  param_2[0x34e] = uVar11;
  param_2[0x348] = 0;
  param_2[0x349] = 0;
  param_2[0x34a] = 0;
  param_2[0x34b] = 0;
  param_2[0x34f] = 0;
  param_2[0x350] = 0;
  param_2[0x4f4] = 0;
  goto LAB_0c13361c;
  while( true ) {
    bVar27 = CARRY4(uVar17,uVar16);
    uVar17 = uVar17 + uVar16;
    uVar11 = uVar11 + 1;
    iVar9 = iVar5 + iVar9 + (uint)bVar27;
    uVar16 = 0;
    if (iStack_70 <= (int)uVar11) break;
LAB_0c1337b2:
    uVar25 = FUN_0c131a44(uVar11,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,iStack_58);
    uVar3 = FUN_0c131a44(uVar11,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,iVar13);
    if ((uVar11 & 3) == 0) {
      if ((uVar11 * -0x3d70a3d7 >> 2 | uVar11 * 0x40000000) < 0x28f5c29) {
        iVar5 = *(int *)((uint)((uVar11 * -0x3d70a3d7 >> 4 | uVar11 * -0x70000000) < 0xa3d70b) * 4 +
                        0x2ccc0b50) * 0x15180;
      }
      else {
        iVar5 = 0x1e28500;
      }
    }
    else {
      iVar5 = 0x1e13380;
    }
    uVar24 = uVar3;
    uStack_6c = uVar25;
    if (((int)uVar3 < (int)uVar25) ||
       ((uStack_6c = uVar3, (int)uVar25 < (int)uVar3 &&
        (uVar24 = uVar25, (int)(uVar3 - uVar25) < iVar5)))) {
      if (0x170 < iVar22) {
        param_2[1] = iVar22;
        goto LAB_0c1339fe;
      }
      uVar24 = uVar24 + uVar16;
      iVar10 = (int)uVar24 >> 0x1f;
      if ((int)uVar24 < 0) {
        iVar7 = (-0x80000000 - iVar10) - (uint)(uVar24 != 0);
        if ((int)((iVar9 - iVar7) - (uint)(uVar17 < -uVar24)) < 0 !=
            (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar17 < -uVar24))))
        goto LAB_0c13399a;
LAB_0c133850:
        uVar15 = uVar17 + uVar24;
        iVar10 = iVar10 + iVar9 + (uint)CARRY4(uVar17,uVar24);
        param_2[(iVar22 + 3) * 2] = uVar15;
        param_2[(iVar22 + 3) * 2 + 1] = iVar10;
        iVar7 = (iVar10 - iStack_64) - (uint)(uVar15 < uStack_60);
        if (iVar7 < 0 ==
            (SBORROW4(iVar10,iStack_64) != SBORROW4(iVar10 - iStack_64,(uint)(uVar15 < uStack_60))))
        {
          if ((int)uVar3 < (int)uVar25) {
            iVar7 = 0;
          }
          uVar8 = (undefined1)iVar7;
          if ((int)uVar25 <= (int)uVar3) {
            uVar8 = 1;
          }
          *(undefined1 *)((int)param_2 + iVar22 + 0xba8) = uVar8;
          iVar22 = iVar22 + 1;
        }
      }
      else {
        iVar7 = 0x7fffffff - iVar10;
        if ((int)((iVar7 - iVar9) - (uint)(~uVar24 < uVar17)) < 0 ==
            (SBORROW4(iVar7,iVar9) != SBORROW4(iVar7 - iVar9,(uint)(~uVar24 < uVar17))))
        goto LAB_0c133850;
LAB_0c13399a:
        param_2[(iVar22 + 3) * 2] = uVar17;
        param_2[(iVar22 + 3) * 2 + 1] = iVar9;
      }
      uVar24 = uStack_6c + uVar16;
      iVar10 = (int)uVar24 >> 0x1f;
      param_2[iVar22 * 2 + 6] = uVar17;
      param_2[iVar22 * 2 + 7] = iVar9;
      if ((int)uVar24 < 0) {
        iVar7 = (-0x80000000 - iVar10) - (uint)(uVar24 != 0);
        if ((int)((iVar9 - iVar7) - (uint)(uVar17 < -uVar24)) < 0 ==
            (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar17 < -uVar24))))
        goto LAB_0c1338ae;
      }
      else {
        iVar7 = 0x7fffffff - iVar10;
        if ((int)((iVar7 - iVar9) - (uint)(~uVar24 < uVar17)) < 0 ==
            (SBORROW4(iVar7,iVar9) != SBORROW4(iVar7 - iVar9,(uint)(~uVar24 < uVar17)))) {
LAB_0c1338ae:
          uVar15 = uVar17 + uVar24;
          iVar10 = iVar10 + iVar9 + (uint)CARRY4(uVar17,uVar24);
          param_2[iVar22 * 2 + 6] = uVar15;
          param_2[iVar22 * 2 + 7] = iVar10;
          if ((int)((iVar10 - iStack_64) - (uint)(uVar15 < uStack_60)) < 0 ==
              (SBORROW4(iVar10,iStack_64) != SBORROW4(iVar10 - iStack_64,(uint)(uVar15 < uStack_60))
              )) {
            uVar24 = uVar25;
            if ((int)uVar25 <= (int)uVar3) {
              uVar24 = 0;
            }
            uVar8 = (undefined1)uVar24;
            if ((int)uVar3 < (int)uVar25) {
              uVar8 = 1;
            }
            *(undefined1 *)((int)param_2 + iVar22 + 0xba8) = uVar8;
            iVar22 = iVar22 + 1;
          }
        }
      }
    }
    iVar10 = (int)uStack_6c >> 0x1f;
    if ((int)((iVar10 - iStack_80) - (uint)(uStack_6c < uStack_7c)) < 0 !=
        (SBORROW4(iVar10,iStack_80) != SBORROW4(iVar10 - iStack_80,(uint)(uStack_6c < uStack_7c))))
    {
      if (0x7fffffff - uVar11 < 0x191) {
        iStack_70 = 0x7fffffff;
      }
      else {
        iStack_70 = uVar11 + 0x191;
      }
    }
    uVar16 = uVar16 + iVar5;
    iVar5 = (int)uVar16 >> 0x1f;
    if ((int)uVar16 < 0) {
      iVar10 = (-0x80000000 - iVar5) - (uint)(uVar16 != 0);
      bVar27 = (int)((iVar9 - iVar10) - (uint)(uVar17 < -uVar16)) < 0 !=
               (SBORROW4(iVar9,iVar10) != SBORROW4(iVar9 - iVar10,(uint)(uVar17 < -uVar16)));
    }
    else {
      iVar10 = 0x7fffffff - iVar5;
      if ((int)((iVar10 - iVar9) - (uint)(~uVar16 < uVar17)) < 0 ==
          (SBORROW4(iVar10,iVar9) != SBORROW4(iVar10 - iVar9,(uint)(~uVar16 < uVar17)))) {
        bVar27 = false;
      }
      else {
        bVar27 = true;
      }
    }
    if (bVar27) break;
  }
  param_2[1] = iVar22;
  if (iVar22 == 0) {
LAB_0c13394a:
    param_2[0x347] = param_2[0x34c];
    param_2[0x348] = param_2[0x34d];
    param_2[0x349] = param_2[0x34e];
    param_2[0x34a] = param_2[0x34f];
    param_2[0x34b] = param_2[0x350];
    param_2[2] = 1;
  }
  else {
LAB_0c1339fe:
    if (400 < (int)(uVar11 - uVar26)) {
      param_2[4] = 1;
      param_2[5] = 1;
    }
  }
LAB_0c13361c:
  param_2[3] = uVar19;
  piVar14 = param_2 + 0x3ab;
  func_0x0c4c8db0(piVar14,pbStack_68,iVar12);
  bVar18 = 0;
  *(undefined1 *)((int)piVar14 + iVar12) = 0;
  piVar14 = (int *)((int)piVar14 + iVar12 + 1);
  iVar12 = iVar21;
LAB_0c1334a6:
  iVar13 = func_0x0c4c8db0(piVar14,pbStack_74,iVar12);
  *(byte *)(iVar13 + iVar12) = bVar18;
  return 0;
}


