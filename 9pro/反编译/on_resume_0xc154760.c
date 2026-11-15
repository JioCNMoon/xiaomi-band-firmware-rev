// on_resume @ 0xc154760  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1547e2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 on_resume(void)

{
  char cVar1;
  char *pcVar2;
  ulonglong uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int in_r3;
  uint uVar12;
  uint unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar13;
  int unaff_r9;
  char *unaff_r10;
  int unaff_r11;
  bool bVar14;
  undefined8 in_d0;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 uVar18;
  
  if (unaff_r9 != 0) {
    *unaff_r10 = '-';
  }
  iVar9 = 0;
  while (pcVar4 = unaff_r10 + unaff_r9, iVar9 < in_r3) {
    pcVar2 = (char *)(unaff_r8 + iVar9);
    iVar9 = iVar9 + 1;
    if (*pcVar2 != '_') {
      unaff_r9 = unaff_r9 + 1;
      *pcVar4 = *pcVar2;
    }
  }
  *pcVar4 = '\0';
  if (unaff_r6 == 0) {
    bVar14 = *unaff_r10 == '-';
    if (bVar14) {
      iVar9 = 1;
      unaff_r10 = unaff_r10 + 1;
    }
    if (bVar14) {
      *(int *)(unaff_r7 + 0x10) = iVar9;
    }
    if (!bVar14) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
    }
    do {
      pcVar4 = unaff_r10;
      unaff_r10 = pcVar4 + 1;
    } while (*pcVar4 == '0');
    if (unaff_r4 == 10) {
      uVar16 = 0x1999999999999998;
    }
    else {
      uVar16 = func_0x0c486a24(-unaff_r4,(int)-unaff_r4 >> 0x1f);
    }
    uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
    uVar10 = 0;
    uVar8 = 0;
    pcVar4 = pcVar4 + -1;
    *(int *)(unaff_r7 + 8) = (int)unaff_r4 >> 0x1f;
    iVar9 = 0;
    while( true ) {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
      if (cVar1 == '\0') break;
      *(uint *)(unaff_r7 + 4) = uVar12;
      uVar18 = on_language_changed(cVar1,uVar8);
      uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
      uVar7 = (uint)uVar18;
      if ((int)unaff_r4 <= (int)uVar7) break;
      uVar12 = *(uint *)(unaff_r7 + 4);
      if (uVar8 < uVar12 || uVar12 - uVar8 < (uint)(uVar10 <= (uint)uVar16)) {
        iVar6 = uVar10 * *(int *)(unaff_r7 + 8);
        uVar3 = (ulonglong)uVar10;
        uVar11 = (uint)(unaff_r4 * uVar3);
        uVar10 = uVar7 + uVar11;
        uVar8 = iVar6 + unaff_r4 * uVar8 + (int)(unaff_r4 * uVar3 >> 0x20) +
                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar11);
      }
      else {
        iVar9 = iVar9 + 1;
      }
    }
    lVar15 = func_0x0c48606c(uVar10);
    if (iVar9 != 0) {
      uVar16 = func_0x0c486004(iVar9);
      uVar5 = func_0x0c486004();
      uVar16 = func_0x0c48f2f8(uVar5,(int)((ulonglong)in_d0 >> 0x20),(int)uVar16,
                               (int)((ulonglong)uVar16 >> 0x20));
      lVar15 = func_0x0c4860d8((int)lVar15,(int)((ulonglong)lVar15 >> 0x20),(int)uVar16,
                               (int)((ulonglong)uVar16 >> 0x20));
    }
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      lVar15 = CONCAT44((int)((ulonglong)lVar15 >> 0x20) + -0x80000000,(int)lVar15);
    }
LAB_0c154800:
    uVar8 = (uint)((ulonglong)lVar15 >> 0x20);
    iVar13 = (int)lVar15;
    iVar6 = func_0x0c486638(iVar13,uVar8);
    lVar17 = func_0x0c486004();
    iVar9 = 0;
    if (lVar15 == lVar17) goto LAB_0c15474a;
    if ((uVar8 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar8 & 0x7fffffff) < (uint)(iVar13 == 0)
       ) {
      iVar9 = uVar8 + 0x8007fff4;
      iVar6 = iVar13;
      goto LAB_0c15474a;
    }
  }
  else if (unaff_r4 == 10) {
    lVar15 = func_0x0c066578();
    goto LAB_0c154800;
  }
  iVar9 = -0xc;
  iVar6 = 0;
LAB_0c15474a:
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c14ad54(*(undefined4 *)(unaff_r11 + 0x18));
  }
  if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0xc) = unaff_r5;
  }
  return CONCAT44(iVar9,iVar6);
}


