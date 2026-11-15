//  @ 0xc1544d8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1547e2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulonglong FUN_0c1544d8(int param_1,byte *param_2,undefined4 *param_3,uint param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  bool bVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  int iVar17;
  uint uVar18;
  char *pcVar19;
  undefined8 in_d0;
  longlong lVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined8 uVar24;
  char acStack_70 [68];
  
  if ((param_5 & 0x20) == 0) {
    uVar11 = 0x100;
  }
  else {
    uVar11 = 0x5f;
  }
  if (*param_2 == 0x2b) {
    uVar18 = param_5 & 0x400;
    param_2 = param_2 + 1;
    if (uVar18 != 0) {
LAB_0c15450e:
      uVar18 = 0;
      goto LAB_0c154524;
    }
LAB_0c154624:
    if (-1 < (int)(param_5 << 0x1f)) {
      pbVar14 = (byte *)0x2c65e8d9;
      pbVar15 = param_2;
      do {
        bVar2 = *pbVar14;
        if (bVar2 == 0) {
          uVar21 = func_0x0c48632c(0,0x3ff00000,0,0);
          uVar11 = (uint)((ulonglong)uVar21 >> 0x20);
          iVar6 = (int)uVar21;
          if (uVar18 != 0) {
            uVar11 = uVar11 + 0x80000000;
          }
          uVar18 = func_0x0c486638();
          lVar20 = func_0x0c486004();
          uVar22 = (ulonglong)uVar18;
          if (lVar20 == CONCAT44(uVar11,iVar6)) goto LAB_0c15467a;
          if (0x7fefffff < (uVar11 & 0x7fffffff) &&
              (uint)(iVar6 == 0) <= 0x7ff00000 - (uVar11 & 0x7fffffff)) goto LAB_0c154712;
          uVar22 = CONCAT44(uVar11 + 0x8007fff4,iVar6);
          goto LAB_0c15467a;
        }
        bVar1 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        pbVar14 = pbVar14 + 1;
      } while (bVar1 == bVar2);
    }
LAB_0c154698:
    if (param_4 != 0) goto LAB_0c154554;
  }
  else {
    if (*param_2 != 0x2d) goto LAB_0c15450e;
    uVar18 = 1;
    param_2 = param_2 + 1;
    if (-1 < (int)(param_5 << 0x15)) goto LAB_0c154624;
LAB_0c154524:
    if (*param_2 != 0x30) goto LAB_0c154624;
    uVar13 = (uint)param_2[1];
    uVar10 = uVar13 & 0xdf;
    if (uVar10 == 0x58) {
      if ((param_4 & 0xffffffef) == 0) {
        param_4 = 0x10;
        pbVar15 = param_2 + 2;
LAB_0c154546:
        iVar6 = on_language_changed(*pbVar15);
        param_2 = pbVar15;
        if (iVar6 < (int)param_4) goto LAB_0c154554;
        goto LAB_0c154712;
      }
      if (uVar13 != 0x6f) goto LAB_0c1548a2;
      goto LAB_0c154698;
    }
    if (uVar13 == 0x6f) {
      if (param_4 != 0) goto LAB_0c154554;
LAB_0c154600:
      if ((int)(param_5 << 0x1d) < 0) {
        pbVar15 = param_2 + 2;
LAB_0c15460a:
        param_4 = 8;
        goto LAB_0c154546;
      }
      if (uVar10 != 0x42) goto LAB_0c1548a2;
LAB_0c154618:
      if ((int)(param_5 << 0x1d) < 0) {
        param_4 = 2;
        pbVar15 = param_2 + 2;
        goto LAB_0c154546;
      }
    }
    else {
      if (uVar13 == 0x4f) {
        if (param_4 == 0) goto LAB_0c154600;
      }
      else if (uVar10 == 0x42) {
        if (param_4 != 0) goto LAB_0c154554;
        goto LAB_0c154618;
      }
LAB_0c1548a2:
      if (9 < uVar13 - 0x30) goto LAB_0c154698;
      if (param_4 != 0) goto LAB_0c154554;
      pbVar15 = param_2;
      if ((int)(param_5 << 0x1b) < 0) {
        do {
          uVar11 = (uint)pbVar15[1];
          pbVar15 = pbVar15 + 1;
        } while (uVar11 - 0x30 < 8);
        if (1 < uVar11 - 0x38) {
          uVar11 = 0x100;
          pbVar15 = param_2 + 1;
          goto LAB_0c15460a;
        }
        uVar11 = 0x100;
      }
    }
  }
  param_4 = 10;
LAB_0c154554:
  pbVar15 = param_2;
  do {
    uVar21 = on_language_changed(*pbVar15);
    uVar10 = (uint)((ulonglong)uVar21 >> 0x20);
    if ((int)param_4 <= (int)uVar21) {
      if ((uVar10 != uVar11) ||
         (((param_4 == 10 && (pbVar15 == param_2 + 1)) && (pbVar15[-1] == 0x30)))) break;
      uVar21 = on_language_changed(pbVar15[1]);
      uVar10 = (uint)((ulonglong)uVar21 >> 0x20);
      if ((int)param_4 <= (int)uVar21) break;
    }
    pbVar15 = pbVar15 + 1;
  } while( true );
  if ((param_5 & 1) == 0) {
    bVar16 = false;
    if (uVar10 == 0x2e) {
      uVar10 = (uint)pbVar15[1];
      if (pbVar15 <= param_2) {
        uVar21 = on_language_changed(uVar10);
        uVar10 = (uint)((ulonglong)uVar21 >> 0x20);
        if ((int)param_4 <= (int)uVar21) goto LAB_0c15470e;
      }
      pbVar15 = pbVar15 + 1;
      pbVar14 = pbVar15;
      if (uVar10 != uVar11) {
        do {
          do {
            pbVar15 = pbVar14;
            bVar2 = *pbVar15;
            uVar21 = on_language_changed((uint)bVar2,pbVar15 + 1);
            pbVar14 = (byte *)((ulonglong)uVar21 >> 0x20);
          } while ((int)uVar21 < (int)param_4);
          if (bVar2 != uVar11) break;
          uVar21 = on_language_changed(*pbVar14);
          pbVar14 = (byte *)((ulonglong)uVar21 >> 0x20);
        } while ((int)uVar21 < (int)param_4);
        bVar16 = true;
        goto LAB_0c1545d2;
      }
      goto LAB_0c154712;
    }
LAB_0c1545d2:
    if (pbVar15 <= param_2) goto LAB_0c15470e;
    if ((*pbVar15 & 0xdf) == 0x45) {
      if (param_4 == 10) {
LAB_0c1545e6:
        if ((pbVar15[1] == 0x2b) || (pbVar15[1] == 0x2d)) {
          pbVar14 = pbVar15 + 2;
        }
        else {
          pbVar14 = pbVar15 + 1;
        }
        if (*pbVar14 - 0x30 < 10) {
          pbVar14 = pbVar14 + 1;
          do {
            do {
              pbVar15 = pbVar14;
              pbVar14 = pbVar15 + 1;
            } while (*pbVar15 - 0x30 < 10);
          } while ((*pbVar15 == uVar11) && (*pbVar14 - 0x30 < 10));
          bVar16 = true;
          goto LAB_0c15470e;
        }
        bVar16 = true;
      }
    }
    else if ((((*pbVar15 & 0xdf) == 0x50) && (param_4 < 0x11)) &&
            ((int)((0x10104U >> (param_4 & 0xff)) << 0x1f) < 0)) goto LAB_0c1545e6;
  }
  else {
    bVar16 = false;
LAB_0c15470e:
    if (pbVar15 == param_2) {
LAB_0c154712:
      uVar22 = 0xfffffff400000000;
      goto LAB_0c15467a;
    }
  }
  if (((int)pbVar15 - (int)param_2) + 2U < 0x41) {
    pcVar7 = acStack_70;
    bVar4 = false;
  }
  else {
    pcVar7 = (char *)FUN_0c14ad1c(*(undefined4 *)(param_1 + 0x18));
    if (pcVar7 == (char *)0x0) {
      uVar22 = FUN_0c14da34(param_1);
      goto LAB_0c15467a;
    }
    bVar4 = true;
  }
  if (uVar18 != 0) {
    *pcVar7 = '-';
  }
  iVar6 = 0;
  while (pbVar14 = (byte *)(pcVar7 + uVar18), iVar6 < (int)pbVar15 - (int)param_2) {
    pbVar3 = param_2 + iVar6;
    iVar6 = iVar6 + 1;
    if (*pbVar3 != 0x5f) {
      uVar18 = uVar18 + 1;
      *pbVar14 = *pbVar3;
    }
  }
  *pbVar14 = 0;
  if (bVar16) {
    if (param_4 == 10) {
      lVar20 = func_0x0c066578(pcVar7);
      goto LAB_0c154800;
    }
LAB_0c154744:
    iVar6 = -0xc;
    iVar9 = 0;
  }
  else {
    if (*pcVar7 == '-') {
      bVar16 = true;
      pcVar5 = pcVar7 + 1;
    }
    else {
      bVar16 = false;
      pcVar5 = pcVar7;
    }
    do {
      pcVar19 = pcVar5;
      pcVar5 = pcVar19 + 1;
    } while (*pcVar19 == '0');
    if (param_4 == 10) {
      uVar21 = 0x1999999999999998;
    }
    else {
      uVar21 = func_0x0c486a24(-param_4,(int)-param_4 >> 0x1f,param_4,(int)param_4 >> 0x1f);
    }
    uVar10 = (uint)((ulonglong)uVar21 >> 0x20);
    uVar18 = 0;
    uVar11 = 0;
    pcVar19 = pcVar19 + -1;
    iVar6 = 0;
    while( true ) {
      pcVar19 = pcVar19 + 1;
      if (*pcVar19 == '\0') break;
      uVar24 = on_language_changed(*pcVar19,uVar11);
      uVar11 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar13 = (uint)uVar24;
      if ((int)param_4 <= (int)uVar13) break;
      if (uVar11 < uVar10 || uVar10 - uVar11 < (uint)(uVar18 <= (uint)uVar21)) {
        iVar9 = uVar18 * ((int)param_4 >> 0x1f);
        uVar22 = (ulonglong)uVar18;
        uVar12 = (uint)(param_4 * uVar22);
        uVar18 = uVar13 + uVar12;
        uVar11 = iVar9 + param_4 * uVar11 + (int)(param_4 * uVar22 >> 0x20) +
                 ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar12);
      }
      else {
        iVar6 = iVar6 + 1;
      }
    }
    lVar20 = func_0x0c48606c(uVar18);
    if (iVar6 != 0) {
      uVar21 = func_0x0c486004(iVar6);
      uVar8 = func_0x0c486004(param_4);
      uVar21 = func_0x0c48f2f8(uVar8,(int)((ulonglong)in_d0 >> 0x20),(int)uVar21,
                               (int)((ulonglong)uVar21 >> 0x20));
      lVar20 = func_0x0c4860d8((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),(int)uVar21,
                               (int)((ulonglong)uVar21 >> 0x20));
    }
    if (bVar16) {
      lVar20 = CONCAT44((int)((ulonglong)lVar20 >> 0x20) + -0x80000000,(int)lVar20);
    }
LAB_0c154800:
    uVar11 = (uint)((ulonglong)lVar20 >> 0x20);
    iVar17 = (int)lVar20;
    iVar9 = func_0x0c486638(iVar17,uVar11);
    lVar23 = func_0x0c486004();
    iVar6 = 0;
    if (lVar20 != lVar23) {
      if (0x7fefffff < (uVar11 & 0x7fffffff) &&
          (uint)(iVar17 == 0) <= 0x7ff00000 - (uVar11 & 0x7fffffff)) goto LAB_0c154744;
      iVar6 = uVar11 + 0x8007fff4;
      iVar9 = iVar17;
    }
  }
  uVar22 = CONCAT44(iVar6,iVar9);
  if (bVar4) {
    FUN_0c14ad54(*(undefined4 *)(param_1 + 0x18),pcVar7);
    uVar22 = CONCAT44(iVar6,iVar9);
  }
LAB_0c15467a:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pbVar15;
  }
  return uVar22;
}


