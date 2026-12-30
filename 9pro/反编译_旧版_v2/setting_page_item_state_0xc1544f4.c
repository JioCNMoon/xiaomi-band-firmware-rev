// setting_page_item_state @ 0xc1544f4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1547e2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulonglong setting_page_item_state(int param_1,byte *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  uint unaff_r4;
  byte *pbVar15;
  uint unaff_r6;
  int unaff_r7;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  char in_ZR;
  bool bVar19;
  undefined8 in_d0;
  longlong lVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined8 uVar24;
  
  if (in_ZR == '\0') {
    uVar9 = 0x5f;
  }
  else {
    uVar9 = 0x100;
  }
  if (param_4 == 0x2b) {
    uVar17 = unaff_r6 & 0x400;
    param_2 = param_2 + 1;
    if (uVar17 != 0) {
LAB_0c15450e:
      uVar17 = 0;
      goto LAB_0c154524;
    }
LAB_0c154624:
    if (-1 < (int)(unaff_r6 << 0x1f)) {
      pbVar13 = (byte *)0x2c65e8d9;
      pbVar15 = param_2;
      do {
        bVar2 = *pbVar13;
        if (bVar2 == 0) {
          uVar21 = func_0x0c48632c(0,0x3ff00000,0,0);
          uVar9 = (uint)((ulonglong)uVar21 >> 0x20);
          iVar5 = (int)uVar21;
          if (uVar17 != 0) {
            uVar9 = uVar9 + 0x80000000;
          }
          uVar17 = func_0x0c486638();
          lVar20 = func_0x0c486004();
          uVar22 = (ulonglong)uVar17;
          if (lVar20 == CONCAT44(uVar9,iVar5)) goto LAB_0c15467a;
          if (0x7fefffff < (uVar9 & 0x7fffffff) &&
              (uint)(iVar5 == 0) <= 0x7ff00000 - (uVar9 & 0x7fffffff)) goto LAB_0c154712;
          uVar22 = CONCAT44(uVar9 + 0x8007fff4,iVar5);
          goto LAB_0c15467a;
        }
        bVar1 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        pbVar13 = pbVar13 + 1;
      } while (bVar1 == bVar2);
    }
LAB_0c154698:
    if (unaff_r4 != 0) goto LAB_0c154554;
  }
  else {
    if (param_4 != 0x2d) goto LAB_0c15450e;
    uVar17 = 1;
    param_2 = param_2 + 1;
    if (-1 < (int)(unaff_r6 << 0x15)) goto LAB_0c154624;
LAB_0c154524:
    if (*param_2 != 0x30) goto LAB_0c154624;
    uVar12 = (uint)param_2[1];
    uVar8 = uVar12 & 0xdf;
    if (uVar8 == 0x58) {
      if ((unaff_r4 & 0xffffffef) == 0) {
        unaff_r4 = 0x10;
        pbVar15 = param_2 + 2;
LAB_0c154546:
        iVar5 = on_language_changed(*pbVar15);
        param_2 = pbVar15;
        if (iVar5 < (int)unaff_r4) goto LAB_0c154554;
        goto LAB_0c154712;
      }
      if (uVar12 != 0x6f) goto LAB_0c1548a2;
      goto LAB_0c154698;
    }
    if (uVar12 == 0x6f) {
      if (unaff_r4 != 0) goto LAB_0c154554;
LAB_0c154600:
      if ((int)(unaff_r6 << 0x1d) < 0) {
        pbVar15 = param_2 + 2;
LAB_0c15460a:
        unaff_r4 = 8;
        goto LAB_0c154546;
      }
      if (uVar8 != 0x42) goto LAB_0c1548a2;
LAB_0c154618:
      if ((int)(unaff_r6 << 0x1d) < 0) {
        unaff_r4 = 2;
        pbVar15 = param_2 + 2;
        goto LAB_0c154546;
      }
    }
    else {
      if (uVar12 == 0x4f) {
        if (unaff_r4 == 0) goto LAB_0c154600;
      }
      else if (uVar8 == 0x42) {
        if (unaff_r4 != 0) goto LAB_0c154554;
        goto LAB_0c154618;
      }
LAB_0c1548a2:
      if (9 < uVar12 - 0x30) goto LAB_0c154698;
      if (unaff_r4 != 0) goto LAB_0c154554;
      pbVar15 = param_2;
      if ((int)(unaff_r6 << 0x1b) < 0) {
        do {
          uVar9 = (uint)pbVar15[1];
          pbVar15 = pbVar15 + 1;
        } while (uVar9 - 0x30 < 8);
        if (1 < uVar9 - 0x38) {
          uVar9 = 0x100;
          pbVar15 = param_2 + 1;
          goto LAB_0c15460a;
        }
        uVar9 = 0x100;
      }
    }
  }
  unaff_r4 = 10;
LAB_0c154554:
  pbVar15 = param_2;
  do {
    uVar21 = on_language_changed(*pbVar15);
    uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
    if ((int)unaff_r4 <= (int)uVar21) {
      if ((uVar8 != uVar9) ||
         (((unaff_r4 == 10 && (pbVar15 == param_2 + 1)) && (pbVar15[-1] == 0x30)))) break;
      uVar21 = on_language_changed(pbVar15[1]);
      uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
      if ((int)unaff_r4 <= (int)uVar21) break;
    }
    pbVar15 = pbVar15 + 1;
  } while( true );
  if ((unaff_r6 & 1) == 0) {
    bVar19 = false;
    if (uVar8 == 0x2e) {
      uVar8 = (uint)pbVar15[1];
      if (pbVar15 <= param_2) {
        uVar21 = on_language_changed(uVar8);
        uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
        if ((int)unaff_r4 <= (int)uVar21) goto LAB_0c15470e;
      }
      pbVar15 = pbVar15 + 1;
      pbVar13 = pbVar15;
      if (uVar8 != uVar9) {
        do {
          do {
            pbVar15 = pbVar13;
            bVar2 = *pbVar15;
            uVar21 = on_language_changed((uint)bVar2,pbVar15 + 1);
            pbVar13 = (byte *)((ulonglong)uVar21 >> 0x20);
          } while ((int)uVar21 < (int)unaff_r4);
          if (bVar2 != uVar9) break;
          uVar21 = on_language_changed(*pbVar13);
          pbVar13 = (byte *)((ulonglong)uVar21 >> 0x20);
        } while ((int)uVar21 < (int)unaff_r4);
        bVar19 = true;
        goto LAB_0c1545d2;
      }
      goto LAB_0c154712;
    }
LAB_0c1545d2:
    if (pbVar15 <= param_2) goto LAB_0c15470e;
    if ((*pbVar15 & 0xdf) == 0x45) {
      if (unaff_r4 == 10) {
LAB_0c1545e6:
        if ((pbVar15[1] == 0x2b) || (pbVar15[1] == 0x2d)) {
          pbVar13 = pbVar15 + 2;
        }
        else {
          pbVar13 = pbVar15 + 1;
        }
        if (*pbVar13 - 0x30 < 10) {
          pbVar13 = pbVar13 + 1;
          do {
            do {
              pbVar15 = pbVar13;
              pbVar13 = pbVar15 + 1;
            } while (*pbVar15 - 0x30 < 10);
          } while ((*pbVar15 == uVar9) && (*pbVar13 - 0x30 < 10));
          bVar19 = true;
          goto LAB_0c15470e;
        }
        bVar19 = true;
      }
    }
    else if ((((*pbVar15 & 0xdf) == 0x50) && (unaff_r4 < 0x11)) &&
            ((int)((0x10104U >> (unaff_r4 & 0xff)) << 0x1f) < 0)) goto LAB_0c1545e6;
  }
  else {
    bVar19 = false;
LAB_0c15470e:
    if (pbVar15 == param_2) {
LAB_0c154712:
      uVar22 = 0xfffffff400000000;
      goto LAB_0c15467a;
    }
  }
  iVar5 = (int)pbVar15 - (int)param_2;
  if (iVar5 + 2U < 0x41) {
    pcVar7 = (char *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x18);
    *(int *)(unaff_r7 + 0x14) = iVar5;
    pcVar7 = (char *)FUN_0c14ad1c(uVar6);
    iVar5 = *(int *)(unaff_r7 + 0x14);
    if (pcVar7 == (char *)0x0) {
      uVar22 = FUN_0c14da34(param_1);
      goto LAB_0c15467a;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = 1;
  }
  if (uVar17 != 0) {
    *pcVar7 = '-';
  }
  iVar10 = 0;
  while (pbVar13 = (byte *)(pcVar7 + uVar17), iVar10 < iVar5) {
    pbVar4 = param_2 + iVar10;
    iVar10 = iVar10 + 1;
    if (*pbVar4 != 0x5f) {
      uVar17 = uVar17 + 1;
      *pbVar13 = *pbVar4;
    }
  }
  *pbVar13 = 0;
  if (bVar19) {
    if (unaff_r4 == 10) {
      lVar20 = func_0x0c066578(pcVar7);
      goto LAB_0c154800;
    }
LAB_0c154744:
    iVar5 = -0xc;
    iVar10 = 0;
  }
  else {
    bVar19 = *pcVar7 == '-';
    pcVar14 = pcVar7;
    if (bVar19) {
      iVar10 = 1;
      pcVar14 = pcVar7 + 1;
    }
    if (bVar19) {
      *(int *)(unaff_r7 + 0x10) = iVar10;
    }
    if (!bVar19) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
    }
    do {
      pcVar18 = pcVar14;
      pcVar14 = pcVar18 + 1;
    } while (*pcVar18 == '0');
    if (unaff_r4 == 10) {
      uVar21 = 0x1999999999999998;
    }
    else {
      uVar21 = func_0x0c486a24(-unaff_r4,(int)-unaff_r4 >> 0x1f,unaff_r4,(int)unaff_r4 >> 0x1f);
    }
    uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
    uVar17 = 0;
    uVar9 = 0;
    pcVar18 = pcVar18 + -1;
    *(int *)(unaff_r7 + 8) = (int)unaff_r4 >> 0x1f;
    iVar5 = 0;
    while( true ) {
      pcVar18 = pcVar18 + 1;
      cVar3 = *pcVar18;
      if (cVar3 == '\0') break;
      *(uint *)(unaff_r7 + 4) = uVar8;
      uVar24 = on_language_changed(cVar3,uVar9);
      uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar12 = (uint)uVar24;
      if ((int)unaff_r4 <= (int)uVar12) break;
      uVar8 = *(uint *)(unaff_r7 + 4);
      if (uVar9 < uVar8 || uVar8 - uVar9 < (uint)(uVar17 <= (uint)uVar21)) {
        iVar10 = uVar17 * *(int *)(unaff_r7 + 8);
        uVar22 = (ulonglong)uVar17;
        uVar11 = (uint)(unaff_r4 * uVar22);
        uVar17 = uVar12 + uVar11;
        uVar9 = iVar10 + unaff_r4 * uVar9 + (int)(unaff_r4 * uVar22 >> 0x20) +
                ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar11);
      }
      else {
        iVar5 = iVar5 + 1;
      }
    }
    lVar20 = func_0x0c48606c(uVar17);
    if (iVar5 != 0) {
      uVar21 = func_0x0c486004(iVar5);
      uVar6 = func_0x0c486004(unaff_r4);
      uVar21 = func_0x0c48f2f8(uVar6,(int)((ulonglong)in_d0 >> 0x20),(int)uVar21,
                               (int)((ulonglong)uVar21 >> 0x20));
      lVar20 = func_0x0c4860d8((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),(int)uVar21,
                               (int)((ulonglong)uVar21 >> 0x20));
    }
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      lVar20 = CONCAT44((int)((ulonglong)lVar20 >> 0x20) + -0x80000000,(int)lVar20);
    }
LAB_0c154800:
    uVar9 = (uint)((ulonglong)lVar20 >> 0x20);
    iVar16 = (int)lVar20;
    iVar10 = func_0x0c486638(iVar16,uVar9);
    lVar23 = func_0x0c486004();
    iVar5 = 0;
    if (lVar20 != lVar23) {
      if (0x7fefffff < (uVar9 & 0x7fffffff) &&
          (uint)(iVar16 == 0) <= 0x7ff00000 - (uVar9 & 0x7fffffff)) goto LAB_0c154744;
      iVar5 = uVar9 + 0x8007fff4;
      iVar10 = iVar16;
    }
  }
  uVar22 = CONCAT44(iVar5,iVar10);
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c14ad54(*(undefined4 *)(param_1 + 0x18),pcVar7);
    uVar22 = CONCAT44(iVar5,iVar10);
  }
LAB_0c15467a:
  if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0xc) = pbVar15;
  }
  return uVar22;
}


