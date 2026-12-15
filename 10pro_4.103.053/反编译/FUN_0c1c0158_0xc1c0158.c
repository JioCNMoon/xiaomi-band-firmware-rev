// FUN_0c1c0158 @ 0xc1c0158  (thumb)

int FUN_0c1c0158(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [64];
  
  lVar8 = FUN_0c1a03b4(param_1,2,1,0);
  iVar4 = (int)((ulonglong)lVar8 >> 0x20);
  uVar1 = (uint)lVar8;
  iVar2 = FUN_0c19d6c0(param_1,3);
  if (iVar2 < 1) {
    lVar9 = FUN_0c1a0c5c(param_1,1);
    iVar2 = (int)((ulonglong)lVar9 >> 0x20);
    bVar7 = (uint)lVar9 < uVar1;
    if ((int)((iVar2 - iVar4) - (uint)bVar7) < 0 !=
        (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)bVar7))) {
      return 0;
    }
  }
  else {
    lVar9 = FUN_0c1a034c(param_1,3);
    iVar2 = (int)((ulonglong)lVar9 >> 0x20);
    bVar7 = (uint)lVar9 < uVar1;
    if ((int)((iVar2 - iVar4) - (uint)bVar7) < 0 !=
        (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)bVar7))) {
      return 0;
    }
  }
  iVar2 = (int)((ulonglong)lVar9 >> 0x20);
  uVar5 = (uint)lVar9;
  if (iVar2 - iVar4 == (uint)(uVar5 < uVar1) &&
      (uint)(0x7ffffffe < uVar5 - uVar1) <= (iVar2 - iVar4) - (uint)(uVar5 < uVar1)) {
    iVar6 = (uVar5 - uVar1) + 1;
    iVar3 = FUN_0c19d2a8(param_1,iVar6);
    if (iVar3 != 0) {
      if ((int)((iVar4 - iVar2) - (uint)(uVar1 < uVar5)) < 0 !=
          (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar1 < uVar5)))) {
        do {
          FUN_0c19e504(param_1,1,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20));
          lVar8 = lVar8 + 1;
        } while (lVar9 != lVar8);
      }
      FUN_0c19e504(param_1,1,uVar5,iVar2);
      return iVar6;
    }
  }
  iVar2 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if ((iVar2 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
    FUN_0c19e1b0(param_1,0x2ccef414);
  }
  else {
    FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
  }
  FUN_0c19e190(param_1,0x2cbbebd8,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  iVar2 = FUN_0c19f248(param_1);
  return iVar2;
}


