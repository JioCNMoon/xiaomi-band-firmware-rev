// FUN_0c1c040c @ 0xc1c040c  (thumb)

undefined4 FUN_0c1c040c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [56];
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  iVar2 = FUN_0c19d6c0(param_1,1);
  if (iVar2 != 5) {
    FUN_0c1c0288(param_1,1);
  }
  lVar8 = FUN_0c1a0c5c(param_1,1);
  lVar8 = lVar8 + 1;
  uVar4 = (uint)((ulonglong)lVar8 >> 0x20);
  iVar2 = FUN_0c19d3ac(param_1);
  lVar9 = lVar8;
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      iVar2 = FUN_0c1a5a10(param_1,1,auStack_8c);
      if ((iVar2 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
        FUN_0c19e1b0(param_1,0x2ccef414);
      }
      else {
        FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
      }
      FUN_0c19e190(param_1,0x2cbbec0c,&stack0xfffffff8);
      FUN_0c19f2f4(param_1,2);
      uVar1 = FUN_0c19f248(param_1);
      return uVar1;
    }
    lVar9 = FUN_0c1a034c(param_1,2);
    iVar2 = (int)((ulonglong)lVar9 >> 0x20);
    uVar3 = (uint)((ulonglong)(lVar9 + -1) >> 0x20);
    bVar7 = (uint)lVar8 <= (uint)(lVar9 + -1);
    if (uVar4 < uVar3 || uVar3 - uVar4 < (uint)bVar7) {
      FUN_0c19fc20(param_1,2,0x2cbbebf4,(uVar3 - uVar4) - (uint)!bVar7);
    }
    while( true ) {
      iVar6 = (int)((ulonglong)lVar8 >> 0x20);
      uVar4 = (uint)lVar8;
      bVar7 = (uint)lVar9 < uVar4;
      if ((int)((iVar2 - iVar6) - (uint)bVar7) < 0 ==
          (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar7))) break;
      iVar5 = iVar6 - (uint)(uVar4 == 0);
      lVar8 = CONCAT44(iVar5,uVar4 - 1);
      FUN_0c19e504(param_1,1,uVar4 - 1,iVar5);
      FUN_0c19eb14(param_1,1,uVar4,iVar6);
    }
  }
  FUN_0c19eb14(param_1,1,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20));
  return 0;
}


