// FUN_0c1c0344 @ 0xc1c0344  (thumb)

undefined4 FUN_0c1c0344(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar3 = FUN_0c19d6c0(param_1,1,param_3,param_4,param_4);
  if (iVar3 != 5) {
    FUN_0c1c0288(param_1,1,7);
  }
  lVar10 = FUN_0c1a0c5c(param_1,1);
  uVar6 = (uint)((ulonglong)lVar10 >> 0x20);
  uVar4 = (uint)lVar10;
  lVar11 = FUN_0c1a03b4(param_1,2,uVar4,uVar6);
  iVar3 = (int)((ulonglong)lVar11 >> 0x20);
  uVar5 = (uint)lVar11;
  lVar1 = lVar11;
  if (lVar10 == lVar11) {
    FUN_0c19e504(param_1,1,uVar5,iVar3);
  }
  else {
    uVar7 = (uint)((ulonglong)(lVar11 + -1) >> 0x20);
    bVar9 = (uint)(lVar11 + -1) <= uVar4;
    if (uVar6 <= uVar7 && (uint)bVar9 <= uVar6 - uVar7) {
      FUN_0c19fc20(param_1,1,0x2cbbebf4,(uVar6 - uVar7) - (uint)!bVar9);
    }
    FUN_0c19e504(param_1,1,uVar5,iVar3);
    if ((int)((iVar3 - uVar6) - (uint)(uVar5 < uVar4)) < 0 !=
        (SBORROW4(iVar3,uVar6) != SBORROW4(iVar3 - uVar6,(uint)(uVar5 < uVar4)))) {
      do {
        uVar2 = (ulonglong)lVar11 >> 0x20;
        uVar8 = (undefined4)lVar11;
        lVar1 = lVar11 + 1;
        lVar11 = lVar11 + 1;
        FUN_0c19e504(param_1,1,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
        FUN_0c19eb14(param_1,1,uVar8,(int)uVar2);
        lVar1 = lVar10;
      } while (lVar10 != lVar11);
    }
  }
  FUN_0c19e0bc(param_1);
  FUN_0c19eb14(param_1,1,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return 1;
}


