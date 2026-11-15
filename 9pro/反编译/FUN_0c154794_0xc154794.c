//  @ 0xc154794  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1547e2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c154794(void)

{
  char cVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar11;
  int unaff_r9;
  char *pcVar12;
  int unaff_r11;
  undefined8 in_d0;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  
  if (unaff_r4 == 10) {
    uVar13 = 0x1999999999999998;
  }
  else {
    uVar13 = func_0x0c486a24(-unaff_r4,(int)-unaff_r4 >> 0x1f);
  }
  uVar10 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar8 = 0;
  uVar7 = 0;
  pcVar12 = (char *)(unaff_r9 + -1);
  *(int *)(unaff_r7 + 8) = (int)unaff_r4 >> 0x1f;
  while( true ) {
    pcVar12 = pcVar12 + 1;
    cVar1 = *pcVar12;
    if (cVar1 == '\0') break;
    *(uint *)(unaff_r7 + 4) = uVar10;
    uVar14 = on_language_changed(cVar1,uVar7);
    uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar6 = (uint)uVar14;
    if ((int)unaff_r4 <= (int)uVar6) break;
    uVar10 = *(uint *)(unaff_r7 + 4);
    if (uVar7 < uVar10 || uVar10 - uVar7 < (uint)(uVar8 <= (uint)uVar13)) {
      iVar4 = uVar8 * *(int *)(unaff_r7 + 8);
      uVar2 = (ulonglong)uVar8;
      uVar9 = (uint)(unaff_r4 * uVar2);
      uVar8 = uVar6 + uVar9;
      uVar7 = iVar4 + unaff_r4 * uVar7 + (int)(unaff_r4 * uVar2 >> 0x20) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar9);
    }
    else {
      unaff_r6 = unaff_r6 + 1;
    }
  }
  uVar13 = func_0x0c48606c(uVar8);
  if (unaff_r6 != 0) {
    uVar14 = func_0x0c486004(unaff_r6);
    uVar3 = func_0x0c486004();
    uVar14 = func_0x0c48f2f8(uVar3,(int)((ulonglong)in_d0 >> 0x20),(int)uVar14,
                             (int)((ulonglong)uVar14 >> 0x20));
    uVar13 = func_0x0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                             (int)((ulonglong)uVar14 >> 0x20));
  }
  uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    uVar7 = uVar7 + 0x80000000;
  }
  iVar5 = func_0x0c486638(iVar4,uVar7);
  lVar15 = func_0x0c486004();
  iVar11 = 0;
  if (lVar15 != CONCAT44(uVar7,iVar4)) {
    if ((uVar7 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)(iVar4 == 0))
    {
      iVar11 = uVar7 + 0x8007fff4;
      iVar5 = iVar4;
    }
    else {
      iVar5 = 0;
      iVar11 = -0xc;
    }
  }
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c14ad54(*(undefined4 *)(unaff_r11 + 0x18));
  }
  if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0xc) = unaff_r5;
  }
  return CONCAT44(iVar11,iVar5);
}


