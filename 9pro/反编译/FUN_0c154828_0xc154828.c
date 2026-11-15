//  @ 0xc154828  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1547e2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c154828(void)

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
  uint in_r3;
  uint unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar10;
  char *pcVar11;
  int unaff_r9;
  int unaff_r11;
  undefined8 in_d0;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  
  uVar8 = 0;
  uVar7 = 0;
  pcVar11 = (char *)(unaff_r9 + -1);
  *(int *)(unaff_r7 + 8) = (int)unaff_r4 >> 0x1f;
  while( true ) {
    pcVar11 = pcVar11 + 1;
    cVar1 = *pcVar11;
    if (cVar1 == '\0') break;
    *(uint *)(unaff_r7 + 4) = in_r3;
    uVar12 = on_language_changed(cVar1,uVar7);
    uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
    uVar6 = (uint)uVar12;
    if ((int)unaff_r4 <= (int)uVar6) break;
    in_r3 = *(uint *)(unaff_r7 + 4);
    if (uVar7 < in_r3 || in_r3 - uVar7 < (uint)(uVar8 <= unaff_r8)) {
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
  uVar12 = func_0x0c48606c(uVar8);
  if (unaff_r6 != 0) {
    uVar13 = func_0x0c486004(unaff_r6);
    uVar3 = func_0x0c486004();
    uVar13 = func_0x0c48f2f8(uVar3,(int)((ulonglong)in_d0 >> 0x20),(int)uVar13,
                             (int)((ulonglong)uVar13 >> 0x20));
    uVar12 = func_0x0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                             (int)((ulonglong)uVar13 >> 0x20));
  }
  uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    uVar7 = uVar7 + 0x80000000;
  }
  iVar5 = func_0x0c486638(iVar4,uVar7);
  lVar14 = func_0x0c486004();
  iVar10 = 0;
  if (lVar14 != CONCAT44(uVar7,iVar4)) {
    if ((uVar7 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)(iVar4 == 0))
    {
      iVar10 = uVar7 + 0x8007fff4;
      iVar5 = iVar4;
    }
    else {
      iVar5 = 0;
      iVar10 = -0xc;
    }
  }
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c14ad54(*(undefined4 *)(unaff_r11 + 0x18));
  }
  if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0xc) = unaff_r5;
  }
  return CONCAT44(iVar10,iVar5);
}


