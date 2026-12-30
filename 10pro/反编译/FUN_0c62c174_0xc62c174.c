// FUN_0c62c174 @ 0xc62c174  (thumb)

undefined4 FUN_0c62c174(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  
  iVar1 = FUN_0c6093a8(param_1,1,param_3,param_4,param_4);
  if (iVar1 != 5) {
    FUN_0c62bff4(param_1,1,7);
  }
  lVar8 = FUN_0c60ca08(param_1,1);
  lVar8 = lVar8 + 1;
  uVar4 = (uint)((ulonglong)lVar8 >> 0x20);
  iVar1 = FUN_0c6090a4(param_1);
  lVar9 = lVar8;
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      uVar2 = FUN_0c60b864(param_1,0x2cc06738);
      return uVar2;
    }
    lVar9 = FUN_0c60c3e8(param_1,2);
    iVar1 = (int)((ulonglong)lVar9 >> 0x20);
    uVar3 = (uint)((ulonglong)(lVar9 + -1) >> 0x20);
    bVar7 = (uint)lVar8 <= (uint)(lVar9 + -1);
    if (uVar4 < uVar3 || uVar3 - uVar4 < (uint)bVar7) {
      FUN_0c60b8d8(param_1,2,0x2cc06720,(uVar3 - uVar4) - (uint)!bVar7);
    }
    while( true ) {
      iVar6 = (int)((ulonglong)lVar8 >> 0x20);
      uVar4 = (uint)lVar8;
      bVar7 = (uint)lVar9 < uVar4;
      if ((int)((iVar1 - iVar6) - (uint)bVar7) < 0 ==
          (SBORROW4(iVar1,iVar6) != SBORROW4(iVar1 - iVar6,(uint)bVar7))) break;
      iVar5 = iVar6 - (uint)(uVar4 == 0);
      lVar8 = CONCAT44(iVar5,uVar4 - 1);
      FUN_0c60a1cc(param_1,1,uVar4 - 1,iVar5);
      FUN_0c60a7d8(param_1,1,uVar4,iVar6);
    }
  }
  FUN_0c60a7d8(param_1,1,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20));
  return 0;
}


