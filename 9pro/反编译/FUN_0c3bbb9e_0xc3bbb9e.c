// FUN_0c3bbb9e @ 0xc3bbb9e  (thumb)

undefined4 FUN_0c3bbb9e(int param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  uVar6 = (uint)*(short *)(param_1 + 0xa8);
  iVar9 = (int)*(short *)(param_1 + 0xa6);
  iVar10 = param_2 - uVar6;
  if (iVar10 < 0) {
    iVar10 = -iVar10;
  }
  if (iVar10 <= iVar9) {
    uVar2 = (uint)*(short *)(param_1 + 0xaa);
    iVar10 = param_3 - uVar2;
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    if (iVar10 <= iVar9) {
      uVar7 = uVar6 - param_2;
      uVar3 = uVar2 - param_3;
      uVar8 = (uint)((ulonglong)uVar7 * (ulonglong)uVar7);
      uVar4 = (uint)((ulonglong)uVar3 * (ulonglong)uVar3);
      lVar1 = (ulonglong)(uVar8 + uVar4) * 0x7d70;
      iVar10 = ((int)((ulonglong)uVar7 * (ulonglong)uVar7 >> 0x20) +
                uVar7 * ((((int)uVar6 >> 0x1f) - ((int)param_2 >> 0x1f)) - (uint)(uVar6 < param_2))
                * 2 + (int)((ulonglong)uVar3 * (ulonglong)uVar3 >> 0x20) +
                      uVar3 * ((((int)uVar2 >> 0x1f) - ((int)param_3 >> 0x1f)) -
                              (uint)(uVar2 < param_3)) * 2 + (uint)CARRY4(uVar8,uVar4)) * 0x7d70 +
               (int)((ulonglong)lVar1 >> 0x20);
      iVar5 = (int)((ulonglong)((longlong)iVar9 * (longlong)iVar9) >> 0x20);
      bVar11 = ((uint)lVar1 >> 0xf | iVar10 * 0x20000) < (uint)((longlong)iVar9 * (longlong)iVar9);
      iVar10 = iVar10 >> 0xf;
      if ((int)((iVar10 - iVar5) - (uint)bVar11) < 0 ==
          (SBORROW4(iVar10,iVar5) != SBORROW4(iVar10 - iVar5,(uint)bVar11))) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}


