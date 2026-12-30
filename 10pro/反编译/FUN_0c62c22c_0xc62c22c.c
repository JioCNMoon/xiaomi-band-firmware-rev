// FUN_0c62c22c @ 0xc62c22c  (thumb)

undefined4 FUN_0c62c22c(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uStack_23c;
  undefined1 auStack_238 [532];
  
  iVar2 = FUN_0c6093a8(param_1,1);
  if (iVar2 != 5) {
    FUN_0c62bff4(param_1,1,5);
  }
  uVar8 = FUN_0c60ca08(param_1,1);
  uVar3 = FUN_0c60c2f8(param_1,2,0x2cb31d9c,&uStack_23c);
  lVar9 = FUN_0c60c450(param_1,3,1,0);
  iVar2 = (int)((ulonglong)lVar9 >> 0x20);
  lVar10 = FUN_0c60c450(param_1,4,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  iVar6 = (int)((ulonglong)lVar10 >> 0x20);
  uVar4 = (uint)lVar10;
  FUN_0c60c614(param_1,auStack_238);
  bVar7 = (uint)lVar9 < uVar4;
  if ((int)((iVar2 - iVar6) - (uint)bVar7) < 0 ==
      (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar7))) {
    if (lVar9 != lVar10) goto LAB_0c62c304;
  }
  else {
    do {
      FUN_0c60a1cc(param_1,1,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20));
      iVar2 = FUN_0c609598(param_1,0xffffffff);
      if (iVar2 == 0) {
        uVar5 = FUN_0c6093a8(param_1,0xffffffff);
        uVar5 = FUN_0c609428(param_1,uVar5);
        FUN_0c60b864(param_1,0x2cc06760,uVar5);
      }
      FUN_0c60c5bc(auStack_238);
      FUN_0c60c4d8(auStack_238,uVar3,uStack_23c);
      lVar1 = lVar9 + 1;
      lVar9 = lVar9 + 1;
    } while (lVar10 != lVar1);
  }
  FUN_0c60a1cc(param_1,1,uVar4,iVar6);
  iVar2 = FUN_0c609598(param_1,0xffffffff);
  if (iVar2 == 0) {
    uVar3 = FUN_0c6093a8(param_1,0xffffffff);
    uVar3 = FUN_0c609428(param_1,uVar3);
    FUN_0c60b864(param_1,0x2cc06760,uVar3);
  }
  FUN_0c60c5bc(auStack_238);
LAB_0c62c304:
  FUN_0c60c550(auStack_238);
  return 1;
}


