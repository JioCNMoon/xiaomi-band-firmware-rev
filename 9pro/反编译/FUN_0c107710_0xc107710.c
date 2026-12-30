// FUN_0c107710 @ 0xc107710  (thumb)

undefined4 FUN_0c107710(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0c0ffef0(param_1,1);
  if ((iVar1 == 0) || (iVar1 = FUN_0c0ffef0(param_1,2), iVar1 == 0)) {
    uVar6 = FUN_0c100670(param_1,1);
    uVar2 = FUN_0c100670(param_1,2);
    uVar6 = FUN_0c4891a8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar2);
    FUN_0c107232(param_1,extraout_r1,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
  else {
    lVar5 = FUN_0c1006a4(param_1,2,0);
    uVar3 = (uint)((ulonglong)(lVar5 + 1) >> 0x20);
    bVar4 = 1 < (uint)(lVar5 + 1);
    if (uVar3 == 0 && bVar4 <= uVar3) {
      if (lVar5 == 0) {
        FUN_0c105334(param_1,2,0x2c67cea1);
      }
    }
    else {
      uVar6 = FUN_0c1006a4(param_1,1,0,uVar3 - !bVar4);
      FUN_0c486984((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)lVar5,
                   (int)((ulonglong)lVar5 >> 0x20));
    }
    FUN_0c107540(param_1);
  }
  return 1;
}


