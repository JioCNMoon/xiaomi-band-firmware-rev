// FUN_0c1c04c4 @ 0xc1c04c4  (thumb)

undefined4 FUN_0c1c04c4(undefined4 param_1)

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
  
  iVar2 = FUN_0c19d6c0(param_1,1);
  if (iVar2 != 5) {
    FUN_0c1c0288(param_1,1,5);
  }
  uVar8 = FUN_0c1a0c5c(param_1,1);
  uVar3 = FUN_0c1a025c(param_1,2,0x2ccef414,&uStack_23c);
  lVar9 = FUN_0c1a03b4(param_1,3,1,0);
  iVar2 = (int)((ulonglong)lVar9 >> 0x20);
  lVar10 = FUN_0c1a03b4(param_1,4,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  iVar6 = (int)((ulonglong)lVar10 >> 0x20);
  uVar4 = (uint)lVar10;
  FUN_0c1a085c(param_1,auStack_238);
  bVar7 = (uint)lVar9 < uVar4;
  if ((int)((iVar2 - iVar6) - (uint)bVar7) < 0 ==
      (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar7))) {
    if (lVar9 != lVar10) goto LAB_0c1c059c;
  }
  else {
    do {
      FUN_0c19e504(param_1,1,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20));
      iVar2 = FUN_0c19d8b0(param_1,0xffffffff);
      if (iVar2 == 0) {
        uVar5 = FUN_0c19d6c0(param_1,0xffffffff);
        uVar5 = FUN_0c19d740(param_1,uVar5);
        FUN_0c19fbac(param_1,0x2cbbec34,uVar5);
      }
      FUN_0c1a0534(auStack_238);
      FUN_0c1a0440(auStack_238,uVar3,uStack_23c);
      lVar1 = lVar9 + 1;
      lVar9 = lVar9 + 1;
    } while (lVar10 != lVar1);
  }
  FUN_0c19e504(param_1,1,uVar4,iVar6);
  iVar2 = FUN_0c19d8b0(param_1,0xffffffff);
  if (iVar2 == 0) {
    uVar3 = FUN_0c19d6c0(param_1,0xffffffff);
    uVar3 = FUN_0c19d740(param_1,uVar3);
    FUN_0c19fbac(param_1,0x2cbbec34,uVar3);
  }
  FUN_0c1a0534(auStack_238);
LAB_0c1c059c:
  FUN_0c1a04b8(auStack_238);
  return 1;
}


