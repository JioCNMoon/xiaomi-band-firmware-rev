// FUN_0c35d9b0 @ 0xc35d9b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c35d9b0(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int iStack_94;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_58;
  int iStack_54;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  
  puVar2 = (undefined1 *)FUN_0c34d780(*param_1,0x19);
  iVar8 = param_1[7];
  if (iVar8 < 1) {
    FUN_0c064b8a(0x2c70bf6b,0xd9,0);
  }
  if ((param_4 & 0x7fffffff) == 0 && param_3 == 0) {
    puVar3 = puVar2;
    if ((int)param_4 < 0) {
      puVar3 = puVar2 + 1;
      *puVar2 = 0x2d;
    }
    puVar3[1] = 0x2e;
    *puVar3 = 0x30;
    puVar3[2] = 0x30;
    puVar3 = puVar3 + 3;
    goto LAB_0c35da04;
  }
  iVar4 = FUN_0c4865bc(param_3,param_4,0,0);
  puVar3 = puVar2;
  if (iVar4 != 0) {
    puVar3 = puVar2 + 1;
    *puVar2 = 0x2d;
    param_4 = param_4 + 0x80000000;
  }
  uVar9 = (param_4 << 1) >> 0x15;
  param_4 = param_4 & 0xfffff;
  if (uVar9 == 0) {
    iVar4 = -0x432;
  }
  else {
    param_4 = param_4 + 0x100000;
    iVar4 = uVar9 - 0x433;
  }
  iVar21 = iVar4 + -1;
  uVar22 = param_3 * 2;
  iVar5 = param_4 * 2 + (uint)CARRY4(param_3,param_3);
  uVar6 = uVar22 + 1;
  iStack_80 = iVar21;
  for (uVar9 = iVar5 + (uint)(0xfffffffe < uVar22); (uVar9 & 0x200000) == 0;
      uVar9 = uVar9 * 2 + (uint)bVar23) {
    bVar23 = CARRY4(uVar6,uVar6);
    uVar6 = uVar6 * 2;
    iStack_80 = iStack_80 + -1;
  }
  uStack_74 = uVar9 << 10 | uVar6 >> 0x16;
  iStack_80 = iStack_80 + -10;
  iStack_78 = uVar6 << 10;
  if (param_4 == 0x100000 && param_3 == 0) {
    uVar9 = 0xffffffff;
    iVar5 = 0x3fffff;
    iVar21 = iVar4 + -2;
  }
  else {
    uVar9 = uVar22 - 1;
    iVar5 = iVar5 - (uint)(uVar22 == 0);
  }
  uVar22 = iVar21 - iStack_80;
  iStack_88 = uVar9 << (uVar22 & 0xff);
  uStack_84 = iVar5 << (uVar22 & 0xff) | uVar9 << (uVar22 - 0x20 & 0xff) |
              uVar9 >> (0x20 - uVar22 & 0xff);
  iStack_70 = iStack_80;
  uVar24 = FUN_0c486004(-0x3d - iStack_80);
  uVar24 = FUN_0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x509f79fe,0x3fd34413);
  uVar24 = FUN_0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x4075b000);
  iVar5 = FUN_0c486638();
  uVar25 = FUN_0c486004();
  uVar24 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
                      (int)((ulonglong)uVar25 >> 0x20));
  iVar21 = FUN_0c4865f8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0);
  if (iVar21 != 0) {
    iVar5 = iVar5 + 1;
  }
  iVar5 = (iVar5 >> 3) + 1;
  iStack_94 = iVar5 * -8 + 0x15c;
  uStack_68 = *(undefined4 *)(iVar5 * 8 + 0x2c70f960);
  uStack_64 = *(undefined4 *)(iVar5 * 8 + 0x2c70f964);
  iStack_60 = (int)*(short *)(iVar5 * 2 + 0x2c70f8ac);
  if (param_4 == 0) {
    iStack_30 = LZCOUNT(param_3) + 0x20;
  }
  else {
    iStack_30 = LZCOUNT(param_4);
  }
  uStack_34 = param_4 << iStack_30 | param_3 << (iStack_30 - 0x20U & 0xff) |
              param_3 >> (0x20U - iStack_30 & 0xff);
  uStack_38 = param_3 << iStack_30;
  iStack_30 = iVar4 - iStack_30;
  FUN_0c35ac74(&uStack_58,&uStack_38,&uStack_68);
  FUN_0c35ac74(&uStack_48,&iStack_78,&uStack_68);
  FUN_0c35ac74(&uStack_38,&iStack_88,&uStack_68);
  iVar4 = 1;
  uVar9 = -iStack_40;
  uVar6 = uStack_48 - 1;
  uVar7 = iStack_44 + -1 + (uint)(uStack_48 != 0);
  uVar18 = uVar6 - uStack_38;
  iVar5 = (uVar7 - uStack_34) - (uint)(uVar6 < uStack_38);
  uVar20 = uVar18 - 1;
  uVar19 = iVar5 + -1 + (uint)(uVar18 != 0);
  uVar10 = 1 << (uVar9 - 0x20 & 0xff) | 1U >> (iStack_40 + 0x20U & 0xff);
  uVar11 = 1 << (uVar9 & 0xff);
  uVar12 = uVar6 - uStack_58;
  uVar13 = (uVar7 - iStack_54) - (uint)(uVar6 < uStack_58);
  uVar22 = uVar6 >> (uVar9 & 0xff) | uVar7 << (iStack_40 + 0x20U & 0xff) |
           uVar7 >> (uVar9 - 0x20 & 0xff);
  uVar17 = (uVar10 - 1) + (uint)(uVar11 != 0);
  uVar6 = uVar6 & uVar11 - 1;
  uVar7 = uVar7 & uVar17;
  if (9 < uVar22) {
    if (uVar22 < 100) {
      iVar4 = 2;
    }
    else if (uVar22 < 1000) {
      iVar4 = 3;
    }
    else if (uVar22 < 10000) {
      iVar4 = 4;
    }
    else if (uVar22 < 100000) {
      iVar4 = 5;
    }
    else if (_FUN_0c35dce4 < uVar22) {
      if (uVar22 < 10000000) {
        iVar4 = 7;
      }
      else if (uVar22 < 100000000) {
        iVar4 = 8;
      }
      else {
        iVar4 = 9;
      }
    }
    else {
      iVar4 = 6;
    }
  }
  iStack_8c = 0;
  do {
    switch(iVar4) {
    case 2:
      uVar15 = 10;
      break;
    case 3:
      uVar15 = 100;
      break;
    case 4:
      uVar15 = 1000;
      break;
    case 5:
      uVar15 = 10000;
      break;
    case 6:
      uVar15 = 100000;
      break;
    case 7:
      uVar15 = 1000000;
      break;
    case 8:
      uVar15 = 10000000;
      break;
    case 9:
      uVar15 = 100000000;
      break;
    default:
      uVar14 = uVar22;
      uVar22 = 0;
      goto LAB_0c35dd02;
    }
    uVar14 = uVar22 / uVar15;
    uVar22 = uVar22 - uVar15 * uVar14;
LAB_0c35dd02:
    if ((uVar14 != 0) || (iStack_8c != 0)) {
      puVar3[iStack_8c] = (char)uVar14 + '0';
      iStack_8c = iStack_8c + 1;
    }
    uVar14 = uVar22 << (uVar9 & 0xff);
    uVar15 = uVar14 + uVar6;
    uVar14 = uVar7 + (uVar22 << (uVar9 - 0x20 & 0xff) | uVar22 >> (iStack_40 + 0x20U & 0xff)) +
                     (uint)CARRY4(uVar14,uVar6);
    iVar4 = iVar4 + -1;
    if (uVar14 < uVar19 || uVar19 - uVar14 < (uint)(uVar15 <= uVar20)) {
      iStack_94 = iStack_94 + iVar4;
      uVar22 = *(uint *)(iVar4 * 4 + 0x2c70fc18);
      uVar7 = uVar22 << (uVar9 - 0x20 & 0xff) | uVar22 >> (iStack_40 + 0x20U & 0xff);
      uVar6 = uVar18 - uVar15;
      iVar4 = (iVar5 - uVar14) - (uint)(uVar18 < uVar15);
      uVar22 = uVar22 << (uVar9 & 0xff);
      goto LAB_0c35dd72;
    }
  } while (iVar4 != 0);
  iVar4 = 0;
  do {
    iVar5 = iVar4;
    uVar22 = (uint)((ulonglong)uVar6 * 10);
    uVar7 = uVar7 * 10 + (int)((ulonglong)uVar6 * 10 >> 0x20);
    uVar1 = (ulonglong)uVar20;
    uVar20 = (uint)(uVar1 * 10);
    uVar19 = (int)(uVar1 * 10 >> 0x20) + uVar19 * 10;
    uVar6 = uVar22 >> (uVar9 & 0xff) | uVar7 << (iStack_40 + 0x20U & 0xff) |
            uVar7 >> (uVar9 - 0x20 & 0xff);
    if (((uVar6 & 0xff) != 0) || (iStack_8c != 0)) {
      puVar3[iStack_8c] = (char)uVar6 + '0';
      iStack_8c = iStack_8c + 1;
    }
    iVar4 = iVar5 + -1;
    uVar6 = uVar22 & uVar11 - 1;
    uVar7 = uVar17 & uVar7;
  } while (uVar19 < uVar7 || uVar7 - uVar19 < (uint)(uVar20 <= uVar6));
  iStack_94 = iStack_94 + iVar4;
  if (iVar5 + 7 < 0 == SCARRY4(iVar4,8)) {
    uVar9 = *(uint *)(iVar4 * -4 + 0x2c70fc18);
  }
  else {
    uVar9 = 0;
  }
  uVar22 = (uint)((ulonglong)uVar12 * (ulonglong)uVar9);
  uVar12 = (int)((ulonglong)uVar12 * (ulonglong)uVar9 >> 0x20) + uVar9 * uVar13;
  uVar9 = uVar20 - uVar6;
  for (uVar13 = (uVar19 - uVar7) - (uint)(uVar20 < uVar6);
      (uVar7 <= uVar12 && (uint)(uVar22 <= uVar6) <= uVar7 - uVar12 &&
      (uVar10 < uVar13 || uVar13 - uVar10 < (uint)(uVar11 <= uVar9)));
      uVar13 = (uVar13 - uVar10) - (uint)bVar23) {
    bVar23 = CARRY4(uVar11,uVar6);
    uVar6 = uVar11 + uVar6;
    uVar7 = uVar10 + uVar7 + bVar23;
    if ((uVar12 < uVar7 || uVar7 - uVar12 < (uint)(uVar22 <= uVar6)) &&
       (uVar17 = (uVar7 - uVar12) - (uint)(uVar6 < uVar22),
       uVar18 = uVar13 + ((uVar12 - uVar19) - (uint)(uVar22 < uVar20)) +
                         (uint)CARRY4(uVar22 - uVar20,uVar9),
       uVar18 < uVar17 || uVar17 - uVar18 < (uint)((uVar22 - uVar20) + uVar9 <= uVar6 - uVar22)))
    break;
    bVar23 = uVar9 < uVar11;
    uVar9 = uVar9 - uVar11;
    puVar3[iStack_8c + -1] = puVar3[iStack_8c + -1] + -1;
  }
LAB_0c35ddde:
  iVar4 = iStack_8c + iStack_94;
  if ((iStack_94 < 0) || (0x15 < iVar4)) {
    if (iVar4 - 1U < 0x15) {
      func_0x0c434b28(puVar3 + iVar4 + 1,puVar3 + iVar4,-iStack_94);
      puVar3[iVar4] = 0x2e;
      if (-1 < iVar8 + iStack_94) {
        puVar3 = puVar3 + iStack_8c + 1;
        goto LAB_0c35da04;
      }
      for (iVar8 = iVar8 + iVar4; iVar4 + 1 < iVar8; iVar8 = iVar8 + -1) {
        if (puVar3[iVar8] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35de0a;
    }
    if (5 < iVar4 + 5U) {
      if (iVar4 + iVar8 < 0 == SBORROW4(iVar4,-iVar8)) {
        puVar16 = puVar3 + 2;
        if (iStack_8c == 1) {
          puVar3[1] = 0x65;
        }
        else {
          func_0x0c434b28(puVar16,puVar3 + 1,iStack_8c + -1);
          puVar3[1] = 0x2e;
          puVar3[iStack_8c + 1] = 0x65;
          puVar16 = puVar3 + iStack_8c + 2;
        }
        puVar3 = (undefined1 *)FUN_0c35b284(iVar4 - 1U,puVar16);
        goto LAB_0c35da04;
      }
      *puVar3 = 0x30;
      puVar3[1] = 0x2e;
      puVar3[2] = 0x30;
LAB_0c35dffa:
      puVar3 = puVar3 + 3;
      goto LAB_0c35da04;
    }
    func_0x0c434b28(puVar3 + (2 - iVar4),puVar3,iStack_8c);
    puVar3[1] = 0x2e;
    *puVar3 = 0x30;
    for (puVar16 = puVar3 + 2; puVar3 + (2 - iVar4) != puVar16; puVar16 = puVar16 + 1) {
      *puVar16 = 0x30;
    }
    if (iVar8 + iStack_94 < 0 != SBORROW4(iVar8,-iStack_94)) {
      for (iVar8 = iVar8 + 1; iVar8 != 2; iVar8 = iVar8 + -1) {
        if (puVar3[iVar8] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35dffa;
    }
    iVar4 = (2 - iVar4) + iStack_8c;
  }
  else {
    for (; iStack_8c < iVar4; iStack_8c = iStack_8c + 1) {
      puVar3[iStack_8c] = 0x30;
    }
    puVar3[iVar4] = 0x2e;
    puVar3[iVar4 + 1] = 0x30;
LAB_0c35de0a:
    iVar4 = iVar4 + 2;
  }
  puVar3 = puVar3 + iVar4;
LAB_0c35da04:
  FUN_0c355148(*param_1,0x19 - ((int)puVar3 - (int)puVar2));
  return 1;
LAB_0c35dd72:
  if ((uVar13 < uVar14 || uVar14 - uVar13 < (uint)(uVar12 <= uVar15)) ||
     (uVar9 = iVar4 + -1 + (uint)(uVar6 != 0),
     uVar9 <= uVar7 && (uint)(uVar22 <= uVar6 - 1) <= uVar9 - uVar7)) goto LAB_0c35ddde;
  bVar23 = CARRY4(uVar22,uVar15);
  uVar15 = uVar22 + uVar15;
  uVar14 = uVar14 + uVar7 + bVar23;
  if ((uVar13 < uVar14 || uVar14 - uVar13 < (uint)(uVar12 <= uVar15)) &&
     (uVar9 = (uStack_58 + 1) - uStack_48,
     uVar11 = uVar14 + (((iStack_54 + (uint)(0xfffffffe < uStack_58)) - iStack_44) -
                       (uint)(uStack_58 + 1 < uStack_48)) + (uint)CARRY4(uVar9,uVar15),
     uVar10 = iVar4 + ((uStack_34 - iStack_54) - (uint)(uStack_38 < uStack_58)) +
                      (uint)CARRY4(uStack_38 - uStack_58,uVar6),
     uVar10 < uVar11 || uVar11 - uVar10 < (uint)((uStack_38 - uStack_58) + uVar6 <= uVar9 + uVar15))
     ) goto LAB_0c35ddde;
  bVar23 = uVar6 < uVar22;
  uVar6 = uVar6 - uVar22;
  puVar3[iStack_8c + -1] = puVar3[iStack_8c + -1] + -1;
  iVar4 = (iVar4 - uVar7) - (uint)bVar23;
  goto LAB_0c35dd72;
LAB_0c35df98:
  puVar3 = puVar3 + iVar8 + 1;
  goto LAB_0c35da04;
}


