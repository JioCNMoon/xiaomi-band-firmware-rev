// FUN_0c62c0ac @ 0xc62c0ac  (thumb)

undefined4 FUN_0c62c0ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  
  iVar3 = FUN_0c6093a8(param_1,1,param_3,param_4,param_4);
  if (iVar3 != 5) {
    FUN_0c62bff4(param_1,1,7);
  }
  lVar10 = FUN_0c60ca08(param_1,1);
  uVar6 = (uint)((ulonglong)lVar10 >> 0x20);
  uVar4 = (uint)lVar10;
  lVar11 = FUN_0c60c450(param_1,2,uVar4,uVar6);
  iVar3 = (int)((ulonglong)lVar11 >> 0x20);
  uVar5 = (uint)lVar11;
  lVar1 = lVar11;
  if (lVar10 == lVar11) {
    FUN_0c60a1cc(param_1,1,uVar5,iVar3);
  }
  else {
    uVar7 = (uint)((ulonglong)(lVar11 + -1) >> 0x20);
    bVar9 = (uint)(lVar11 + -1) <= uVar4;
    if (uVar6 <= uVar7 && (uint)bVar9 <= uVar6 - uVar7) {
      FUN_0c60b8d8(param_1,1,0x2cc06720,(uVar6 - uVar7) - (uint)!bVar9);
    }
    FUN_0c60a1cc(param_1,1,uVar5,iVar3);
    if ((int)((iVar3 - uVar6) - (uint)(uVar5 < uVar4)) < 0 !=
        (SBORROW4(iVar3,uVar6) != SBORROW4(iVar3 - uVar6,(uint)(uVar5 < uVar4)))) {
      do {
        uVar2 = (ulonglong)lVar11 >> 0x20;
        uVar8 = (undefined4)lVar11;
        lVar1 = lVar11 + 1;
        lVar11 = lVar11 + 1;
        FUN_0c60a1cc(param_1,1,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
        FUN_0c60a7d8(param_1,1,uVar8,(int)uVar2);
        lVar1 = lVar10;
      } while (lVar10 != lVar11);
    }
  }
  FUN_0c609d88(param_1);
  FUN_0c60a7d8(param_1,1,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return 1;
}


