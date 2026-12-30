// FUN_0c6270cc @ 0xc6270cc  (thumb)

undefined4 FUN_0c6270cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  iVar1 = FUN_0c6094b0(param_1,1);
  if ((iVar1 == 0) || (iVar1 = FUN_0c6094b0(param_1,2), iVar1 == 0)) {
    uVar5 = FUN_0c60c344(param_1,1);
    uVar6 = FUN_0c60c344(param_1,2);
    FUN_0c6813f8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                 (int)((ulonglong)uVar6 >> 0x20));
    FUN_0c609da0(param_1);
  }
  else {
    lVar7 = FUN_0c609928(param_1,2,0);
    uVar2 = (undefined4)((ulonglong)lVar7 >> 0x20);
    uVar3 = (uint)((ulonglong)(lVar7 + 1) >> 0x20);
    bVar4 = 1 < (uint)(lVar7 + 1);
    if (uVar3 == 0 && bVar4 <= uVar3) {
      if (lVar7 == 0) {
        FUN_0c60b8d8(param_1,2,0x2cc18ad8);
        uVar2 = extraout_r1;
      }
      FUN_0c609dbc(param_1,uVar2,0,0);
    }
    else {
      uVar5 = FUN_0c609928(param_1,1,0,uVar3 - !bVar4);
      FUN_0c67e758((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)lVar7,uVar2);
      FUN_0c609dbc(param_1);
    }
  }
  return 1;
}


