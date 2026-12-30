// FUN_0c04aa24 @ 0xc04aa24  (thumb)

void FUN_0c04aa24(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  iVar5 = param_1 * 0x100 + 0x20096784;
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar1 = FUN_0c049e40(iVar5);
  iVar6 = param_1 * 0x18 + 0x200b39e8;
  lVar8 = FUN_0c03adbc(iVar6);
  uVar9 = FUN_0c486984((int)(lVar8 + 5000),(int)((ulonglong)(lVar8 + 5000) >> 0x20),10000,0);
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)param_2 >> 0x1f;
  bVar7 = (uint)uVar9 < param_2;
  iVar2 = (iVar3 - iVar4) - (uint)bVar7;
  if (iVar2 < 0 != (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)bVar7))) {
    iVar3 = (int)(param_2 * 1000000 + 99) / 100;
    FUN_0c03d3ec(iVar6,iVar2,iVar3,iVar3 >> 0x1f,&UNK_0c0ca269,param_1);
  }
  FUN_0c049e6c(iVar5,uVar1);
  return;
}


