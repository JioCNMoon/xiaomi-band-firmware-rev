// on_create @ 0xc154534  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1547e2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 on_create(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  ulonglong uVar4;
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
  uint uVar15;
  uint unaff_r4;
  byte *pbVar16;
  uint unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int iVar17;
  int unaff_r9;
  char *pcVar18;
  int unaff_r11;
  bool bVar19;
  undefined8 in_d0;
  longlong lVar20;
  undefined8 uVar21;
  longlong lVar22;
  undefined8 uVar23;
  
  if (param_2 != 0x58) {
    if (param_4 == 0x6f) {
      if (unaff_r4 != 0) goto LAB_0c154554;
LAB_0c154600:
      if ((int)(unaff_r6 << 0x1d) < 0) {
        pbVar16 = unaff_r8 + 2;
LAB_0c15460a:
        unaff_r4 = 8;
        goto LAB_0c154546;
      }
      if (param_2 != 0x42) goto LAB_0c1548a2;
LAB_0c154618:
      if ((int)(unaff_r6 << 0x1d) < 0) {
        unaff_r4 = 2;
        pbVar16 = unaff_r8 + 2;
        goto LAB_0c154546;
      }
    }
    else {
      if (param_4 == 0x4f) {
        if (unaff_r4 == 0) goto LAB_0c154600;
      }
      else if (param_2 == 0x42) {
        if (unaff_r4 != 0) goto LAB_0c154554;
        goto LAB_0c154618;
      }
LAB_0c1548a2:
      if (9 < param_4 - 0x30U) goto LAB_0c154698;
      if (unaff_r4 != 0) goto LAB_0c154554;
      pbVar16 = unaff_r8;
      if ((int)(unaff_r6 << 0x1b) < 0) {
        do {
          uVar9 = (uint)pbVar16[1];
          pbVar16 = pbVar16 + 1;
        } while (uVar9 - 0x30 < 8);
        if (1 < uVar9 - 0x38) {
          param_3 = 0x100;
          pbVar16 = unaff_r8 + 1;
          goto LAB_0c15460a;
        }
        param_3 = 0x100;
      }
    }
LAB_0c15469e:
    unaff_r4 = 10;
LAB_0c154554:
    pbVar16 = unaff_r8;
    do {
      uVar21 = on_language_changed(*pbVar16);
      uVar9 = (uint)((ulonglong)uVar21 >> 0x20);
      if ((int)unaff_r4 <= (int)uVar21) {
        if ((uVar9 != param_3) ||
           (((unaff_r4 == 10 && (pbVar16 == unaff_r8 + 1)) && (pbVar16[-1] == 0x30))))
        goto LAB_0c154588;
        uVar21 = on_language_changed(pbVar16[1]);
        uVar9 = (uint)((ulonglong)uVar21 >> 0x20);
        if ((int)unaff_r4 <= (int)uVar21) goto LAB_0c154588;
      }
      pbVar16 = pbVar16 + 1;
    } while( true );
  }
  if ((unaff_r4 & 0xffffffef) != 0) {
    if (param_4 != 0x6f) goto LAB_0c1548a2;
LAB_0c154698:
    if (unaff_r4 != 0) goto LAB_0c154554;
    goto LAB_0c15469e;
  }
  unaff_r4 = 0x10;
  pbVar16 = unaff_r8 + 2;
LAB_0c154546:
  iVar5 = on_language_changed(*pbVar16);
  unaff_r8 = pbVar16;
  if (iVar5 < (int)unaff_r4) goto LAB_0c154554;
LAB_0c154712:
  uVar21 = 0xfffffff400000000;
  goto LAB_0c15467a;
LAB_0c154588:
  if ((unaff_r6 & 1) == 0) {
    bVar19 = false;
    if (uVar9 == 0x2e) {
      uVar9 = (uint)pbVar16[1];
      if (pbVar16 <= unaff_r8) {
        uVar21 = on_language_changed(uVar9);
        uVar9 = (uint)((ulonglong)uVar21 >> 0x20);
        if ((int)unaff_r4 <= (int)uVar21) goto LAB_0c15470e;
      }
      pbVar16 = pbVar16 + 1;
      pbVar13 = pbVar16;
      if (uVar9 == param_3) goto LAB_0c154712;
      do {
        do {
          pbVar16 = pbVar13;
          bVar1 = *pbVar16;
          uVar21 = on_language_changed((uint)bVar1,pbVar16 + 1);
          pbVar13 = (byte *)((ulonglong)uVar21 >> 0x20);
        } while ((int)uVar21 < (int)unaff_r4);
        if (bVar1 != param_3) break;
        uVar21 = on_language_changed(*pbVar13);
        pbVar13 = (byte *)((ulonglong)uVar21 >> 0x20);
      } while ((int)uVar21 < (int)unaff_r4);
      bVar19 = true;
    }
    if (pbVar16 <= unaff_r8) goto LAB_0c15470e;
    if ((*pbVar16 & 0xdf) == 0x45) {
      if (unaff_r4 == 10) {
LAB_0c1545e6:
        if ((pbVar16[1] == 0x2b) || (pbVar16[1] == 0x2d)) {
          pbVar13 = pbVar16 + 2;
        }
        else {
          pbVar13 = pbVar16 + 1;
        }
        if (*pbVar13 - 0x30 < 10) {
          pbVar13 = pbVar13 + 1;
          do {
            do {
              pbVar16 = pbVar13;
              pbVar13 = pbVar16 + 1;
            } while (*pbVar16 - 0x30 < 10);
          } while ((*pbVar16 == param_3) && (*pbVar13 - 0x30 < 10));
          bVar19 = true;
          goto LAB_0c15470e;
        }
        bVar19 = true;
      }
    }
    else if ((((*pbVar16 & 0xdf) == 0x50) && (unaff_r4 < 0x11)) &&
            ((int)((0x10104U >> (unaff_r4 & 0xff)) << 0x1f) < 0)) goto LAB_0c1545e6;
  }
  else {
    bVar19 = false;
LAB_0c15470e:
    if (pbVar16 == unaff_r8) goto LAB_0c154712;
  }
  iVar5 = (int)pbVar16 - (int)unaff_r8;
  if (iVar5 + 2U < 0x41) {
    pcVar7 = (char *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
  }
  else {
    uVar6 = *(undefined4 *)(unaff_r11 + 0x18);
    *(int *)(unaff_r7 + 0x14) = iVar5;
    pcVar7 = (char *)FUN_0c14ad1c(uVar6);
    iVar5 = *(int *)(unaff_r7 + 0x14);
    if (pcVar7 == (char *)0x0) {
      uVar21 = FUN_0c14da34();
      goto LAB_0c15467a;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = 1;
  }
  if (unaff_r9 != 0) {
    *pcVar7 = '-';
  }
  iVar10 = 0;
  while (pbVar13 = (byte *)(pcVar7 + unaff_r9), iVar10 < iVar5) {
    pbVar3 = unaff_r8 + iVar10;
    iVar10 = iVar10 + 1;
    if (*pbVar3 != 0x5f) {
      unaff_r9 = unaff_r9 + 1;
      *pbVar13 = *pbVar3;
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
    uVar15 = (uint)((ulonglong)uVar21 >> 0x20);
    uVar11 = 0;
    uVar9 = 0;
    pcVar18 = pcVar18 + -1;
    *(int *)(unaff_r7 + 8) = (int)unaff_r4 >> 0x1f;
    iVar5 = 0;
    while( true ) {
      pcVar18 = pcVar18 + 1;
      cVar2 = *pcVar18;
      if (cVar2 == '\0') break;
      *(uint *)(unaff_r7 + 4) = uVar15;
      uVar23 = on_language_changed(cVar2,uVar9);
      uVar9 = (uint)((ulonglong)uVar23 >> 0x20);
      uVar8 = (uint)uVar23;
      if ((int)unaff_r4 <= (int)uVar8) break;
      uVar15 = *(uint *)(unaff_r7 + 4);
      if (uVar9 < uVar15 || uVar15 - uVar9 < (uint)(uVar11 <= (uint)uVar21)) {
        iVar10 = uVar11 * *(int *)(unaff_r7 + 8);
        uVar4 = (ulonglong)uVar11;
        uVar12 = (uint)(unaff_r4 * uVar4);
        uVar11 = uVar8 + uVar12;
        uVar9 = iVar10 + unaff_r4 * uVar9 + (int)(unaff_r4 * uVar4 >> 0x20) +
                ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar12);
      }
      else {
        iVar5 = iVar5 + 1;
      }
    }
    lVar20 = func_0x0c48606c(uVar11);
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
    iVar17 = (int)lVar20;
    iVar10 = func_0x0c486638(iVar17,uVar9);
    lVar22 = func_0x0c486004();
    iVar5 = 0;
    if (lVar20 != lVar22) {
      if (0x7fefffff < (uVar9 & 0x7fffffff) &&
          (uint)(iVar17 == 0) <= 0x7ff00000 - (uVar9 & 0x7fffffff)) goto LAB_0c154744;
      iVar5 = uVar9 + 0x8007fff4;
      iVar10 = iVar17;
    }
  }
  uVar21 = CONCAT44(iVar5,iVar10);
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c14ad54(*(undefined4 *)(unaff_r11 + 0x18),pcVar7);
    uVar21 = CONCAT44(iVar5,iVar10);
  }
LAB_0c15467a:
  if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0xc) = pbVar16;
  }
  return uVar21;
}


