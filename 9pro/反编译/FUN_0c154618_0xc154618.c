//  @ 0xc154618  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1547e2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c154618(undefined4 param_1,undefined4 param_2,uint param_3)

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
  uint uVar16;
  byte *pbVar17;
  uint unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int iVar18;
  int unaff_r9;
  char *pcVar19;
  int unaff_r11;
  bool bVar20;
  undefined8 in_d0;
  longlong lVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined8 uVar24;
  
  if (-1 < (int)(unaff_r6 << 0x1d)) {
    uVar16 = 10;
LAB_0c154554:
    pbVar17 = unaff_r8;
    do {
      uVar22 = on_language_changed(*pbVar17);
      uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar16 <= (int)uVar22) {
        if ((uVar9 != param_3) ||
           (((uVar16 == 10 && (pbVar17 == unaff_r8 + 1)) && (pbVar17[-1] == 0x30))))
        goto LAB_0c154588;
        uVar22 = on_language_changed(pbVar17[1]);
        uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar16 <= (int)uVar22) goto LAB_0c154588;
      }
      pbVar17 = pbVar17 + 1;
    } while( true );
  }
  uVar16 = 2;
  pbVar17 = unaff_r8 + 2;
  iVar5 = on_language_changed(*pbVar17);
  unaff_r8 = pbVar17;
  if (iVar5 < 2) goto LAB_0c154554;
LAB_0c154712:
  uVar22 = 0xfffffff400000000;
  goto LAB_0c15467a;
LAB_0c154588:
  if ((unaff_r6 & 1) == 0) {
    bVar20 = false;
    if (uVar9 == 0x2e) {
      uVar9 = (uint)pbVar17[1];
      if (pbVar17 <= unaff_r8) {
        uVar22 = on_language_changed(uVar9);
        uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar16 <= (int)uVar22) goto LAB_0c15470e;
      }
      pbVar17 = pbVar17 + 1;
      pbVar13 = pbVar17;
      if (uVar9 == param_3) goto LAB_0c154712;
      do {
        do {
          pbVar17 = pbVar13;
          bVar1 = *pbVar17;
          uVar22 = on_language_changed((uint)bVar1,pbVar17 + 1);
          pbVar13 = (byte *)((ulonglong)uVar22 >> 0x20);
        } while ((int)uVar22 < (int)uVar16);
        if (bVar1 != param_3) break;
        uVar22 = on_language_changed(*pbVar13);
        pbVar13 = (byte *)((ulonglong)uVar22 >> 0x20);
      } while ((int)uVar22 < (int)uVar16);
      bVar20 = true;
    }
    if (pbVar17 <= unaff_r8) goto LAB_0c15470e;
    if ((*pbVar17 & 0xdf) == 0x45) {
      if (uVar16 == 10) {
LAB_0c1545e6:
        if ((pbVar17[1] == 0x2b) || (pbVar17[1] == 0x2d)) {
          pbVar13 = pbVar17 + 2;
        }
        else {
          pbVar13 = pbVar17 + 1;
        }
        if (*pbVar13 - 0x30 < 10) {
          pbVar13 = pbVar13 + 1;
          do {
            do {
              pbVar17 = pbVar13;
              pbVar13 = pbVar17 + 1;
            } while (*pbVar17 - 0x30 < 10);
          } while ((*pbVar17 == param_3) && (*pbVar13 - 0x30 < 10));
          bVar20 = true;
          goto LAB_0c15470e;
        }
        bVar20 = true;
      }
    }
    else if ((((*pbVar17 & 0xdf) == 0x50) && (uVar16 < 0x11)) &&
            ((int)((0x10104U >> uVar16) << 0x1f) < 0)) goto LAB_0c1545e6;
  }
  else {
    bVar20 = false;
LAB_0c15470e:
    if (pbVar17 == unaff_r8) goto LAB_0c154712;
  }
  iVar5 = (int)pbVar17 - (int)unaff_r8;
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
      uVar22 = FUN_0c14da34();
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
  if (bVar20) {
    if (uVar16 == 10) {
      lVar21 = func_0x0c066578(pcVar7);
      goto LAB_0c154800;
    }
LAB_0c154744:
    iVar5 = -0xc;
    iVar10 = 0;
  }
  else {
    bVar20 = *pcVar7 == '-';
    pcVar14 = pcVar7;
    if (bVar20) {
      iVar10 = 1;
      pcVar14 = pcVar7 + 1;
    }
    if (bVar20) {
      *(int *)(unaff_r7 + 0x10) = iVar10;
    }
    if (!bVar20) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
    }
    do {
      pcVar19 = pcVar14;
      pcVar14 = pcVar19 + 1;
    } while (*pcVar19 == '0');
    if (uVar16 == 10) {
      uVar22 = 0x1999999999999998;
    }
    else {
      uVar22 = func_0x0c486a24(-uVar16,(int)-uVar16 >> 0x1f,uVar16,0);
    }
    uVar15 = (uint)((ulonglong)uVar22 >> 0x20);
    uVar11 = 0;
    uVar9 = 0;
    pcVar19 = pcVar19 + -1;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    iVar5 = 0;
    while( true ) {
      pcVar19 = pcVar19 + 1;
      cVar2 = *pcVar19;
      if (cVar2 == '\0') break;
      *(uint *)(unaff_r7 + 4) = uVar15;
      uVar24 = on_language_changed(cVar2,uVar9);
      uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar8 = (uint)uVar24;
      if ((int)uVar16 <= (int)uVar8) break;
      uVar15 = *(uint *)(unaff_r7 + 4);
      if (uVar9 < uVar15 || uVar15 - uVar9 < (uint)(uVar11 <= (uint)uVar22)) {
        iVar10 = uVar11 * *(int *)(unaff_r7 + 8);
        uVar4 = (ulonglong)uVar11;
        uVar12 = (uint)(uVar16 * uVar4);
        uVar11 = uVar8 + uVar12;
        uVar9 = iVar10 + uVar16 * uVar9 + (int)(uVar16 * uVar4 >> 0x20) +
                ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar12);
      }
      else {
        iVar5 = iVar5 + 1;
      }
    }
    lVar21 = func_0x0c48606c(uVar11);
    if (iVar5 != 0) {
      uVar22 = func_0x0c486004(iVar5);
      uVar6 = func_0x0c486004(uVar16);
      uVar22 = func_0x0c48f2f8(uVar6,(int)((ulonglong)in_d0 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20));
      lVar21 = func_0x0c4860d8((int)lVar21,(int)((ulonglong)lVar21 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20));
    }
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      lVar21 = CONCAT44((int)((ulonglong)lVar21 >> 0x20) + -0x80000000,(int)lVar21);
    }
LAB_0c154800:
    uVar16 = (uint)((ulonglong)lVar21 >> 0x20);
    iVar18 = (int)lVar21;
    iVar10 = func_0x0c486638(iVar18,uVar16);
    lVar23 = func_0x0c486004();
    iVar5 = 0;
    if (lVar21 != lVar23) {
      if (0x7fefffff < (uVar16 & 0x7fffffff) &&
          (uint)(iVar18 == 0) <= 0x7ff00000 - (uVar16 & 0x7fffffff)) goto LAB_0c154744;
      iVar5 = uVar16 + 0x8007fff4;
      iVar10 = iVar18;
    }
  }
  uVar22 = CONCAT44(iVar5,iVar10);
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c14ad54(*(undefined4 *)(unaff_r11 + 0x18),pcVar7);
    uVar22 = CONCAT44(iVar5,iVar10);
  }
LAB_0c15467a:
  if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0xc) = pbVar17;
  }
  return uVar22;
}


