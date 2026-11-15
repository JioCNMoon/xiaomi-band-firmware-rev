/* Script @ 0xc0ee7f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Script(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  int iVar11;
  undefined4 *unaff_r6;
  int unaff_r7;
  int iVar12;
  uint unaff_r8;
  bool bVar13;
  
  *(int *)(unaff_r7 + 0x18) =
       _DAT_0c0ee834 * (unaff_r4 + (param_2 * 0x80 + param_1 * -0x3c0) * -0x10);
  uVar3 = uRam0c0ee83c;
  uVar2 = uRam0c0ee838;
  if (param_3 == 0) {
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    uVar5 = (uint)((ulonglong)unaff_r8 * (ulonglong)uRam0c0ee820 +
                   ((ulonglong)unaff_r8 * (ulonglong)uRam0c0ee824 +
                    CONCAT44(uRam0c0ee820,uRam0c0ee824) >> 0x20) >> 0x3d);
    uVar10 = uVar5 + uVar7;
    iVar6 = *(int *)(unaff_r7 + 0x14);
    iVar11 = iVar6 + (uint)CARRY4(uVar5,uVar7);
    iVar12 = *(int *)(unaff_r7 + 0x18) + (unaff_r8 - uVar5 * iRam0c0ee840);
    if (iRam0c0ee828 < iVar12) {
      bVar13 = 0xfffffffe < uVar10;
      uVar10 = uVar10 + 1;
      iVar12 = iVar12 - iRam0c0ee840;
      iVar11 = iVar11 + (uint)bVar13;
    }
    while (((int)((iVar6 - iVar11) - (uint)(uVar7 < uVar10)) < 0 !=
            (SBORROW4(iVar6,iVar11) != SBORROW4(iVar6 - iVar11,(uint)(uVar7 < uVar10))) ||
           ((iVar11 == iVar6 && uVar10 == uVar7 && (*(int *)(unaff_r7 + 0x18) < iVar12))))) {
      piVar4 = (int *)*unaff_r6;
      pcVar8 = *(code **)(*piVar4 + 0xc);
      if (pcVar8 == (code *)0x0) {
        pcVar8 = *(code **)(*piVar4 + 0x1c);
        if (pcVar8 == (code *)0x0) {
          return;
        }
        iVar6 = (*pcVar8)(piVar4,unaff_r7 + 8);
        lVar1 = (ulonglong)*(uint *)(unaff_r7 + 0xc) * (ulonglong)uVar2;
        uVar9 = (uint)lVar1;
        *(int *)(unaff_r7 + 4) = (int)((ulonglong)lVar1 >> 0x20);
        lVar1 = (ulonglong)*(uint *)(unaff_r7 + 0xc) * (ulonglong)uVar3 +
                (ulonglong)*(uint *)(unaff_r7 + 8) * (ulonglong)uVar2;
        uVar5 = (int)((ulonglong)lVar1 >> 0x20) +
                (uint)CARRY4((uint)lVar1,
                             (uint)((ulonglong)*(uint *)(unaff_r7 + 8) * (ulonglong)uVar3 >> 0x20));
        uVar7 = *(int *)(unaff_r7 + 4) + (uint)CARRY4(uVar9,uVar5);
        uVar5 = uVar9 + uVar5 >> 0xb | uVar7 * 0x200000;
        *(uint *)(unaff_r7 + 0x10) = uVar5;
        *(uint *)(unaff_r7 + 0x14) = uVar7 >> 0xb;
        *(uint *)(unaff_r7 + 0x18) = _DAT_0c0ee834 * (*(int *)(unaff_r7 + 8) + uVar5 * -10000);
      }
      else {
        iVar6 = (*pcVar8)(piVar4,unaff_r7 + 0x10);
      }
      if (iVar6 < 0) {
        return;
      }
      uVar7 = *(uint *)(unaff_r7 + 0x10);
      iVar6 = *(int *)(unaff_r7 + 0x14);
    }
  }
  return;
}

