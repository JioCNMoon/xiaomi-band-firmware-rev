// FUN_0c62bec0 @ 0xc62bec0  (thumb)

int FUN_0c62bec0(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  
  lVar10 = FUN_0c60c450(param_1,2,1,0);
  iVar6 = (int)((ulonglong)lVar10 >> 0x20);
  uVar2 = (uint)lVar10;
  iVar3 = FUN_0c6093a8(param_1,3);
  if (iVar3 < 1) {
    lVar11 = FUN_0c60ca08(param_1,1);
    iVar3 = (int)((ulonglong)lVar11 >> 0x20);
    bVar9 = (uint)lVar11 < uVar2;
    if ((int)((iVar3 - iVar6) - (uint)bVar9) < 0 !=
        (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)bVar9))) {
      return 0;
    }
  }
  else {
    lVar11 = FUN_0c60c3e8(param_1,3);
    iVar3 = (int)((ulonglong)lVar11 >> 0x20);
    bVar9 = (uint)lVar11 < uVar2;
    if ((int)((iVar3 - iVar6) - (uint)bVar9) < 0 !=
        (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)bVar9))) {
      return 0;
    }
  }
  iVar3 = (int)((ulonglong)lVar11 >> 0x20);
  uVar8 = (uint)lVar11;
  uVar4 = (uint)(lVar11 - lVar10);
  uVar7 = (uint)((ulonglong)(lVar11 - lVar10) >> 0x20);
  if (uVar7 == 0 && (0x7ffffffe < uVar4) <= uVar7) {
    iVar5 = FUN_0c608f9c(param_1,uVar4 + 1,0x7fffffff,uVar7 - (0x7ffffffe >= uVar4));
    if (iVar5 != 0) {
      if ((int)((iVar6 - iVar3) - (uint)(uVar2 < uVar8)) < 0 !=
          (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar2 < uVar8)))) {
        do {
          FUN_0c60a1cc(param_1,1,(int)lVar10,(int)((ulonglong)lVar10 >> 0x20));
          lVar1 = lVar10 + 1;
          lVar10 = lVar10 + 1;
        } while (lVar11 != lVar1);
      }
      FUN_0c60a1cc(param_1,1,uVar8,iVar3);
      return uVar4 + 1;
    }
  }
  iVar3 = FUN_0c60b864(param_1,0x2cc06704);
  return iVar3;
}


