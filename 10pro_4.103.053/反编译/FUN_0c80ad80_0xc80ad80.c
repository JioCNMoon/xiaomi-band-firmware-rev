// FUN_0c80ad80 @ 0xc80ad80  (thumb)

int FUN_0c80ad80(int *param_1)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined1 auStack_50 [8];
  longlong lStack_48;
  int iStack_40;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[0x11] != 0 || (uint)param_1[0x11] < (uint)(5 < (uint)param_1[0x10])) {
    FUN_0c8edbd8();
    param_1[0x10] = 5;
    param_1[0x11] = 0;
  }
  iVar5 = *param_1;
  FUN_0ca4ef40(6,0,0x2ccab6b4,0x2ccab48c);
  lVar7 = FUN_0c8a24e8(0x3c,0);
  FUN_0ca4ef40(6,0,0x2ccc31fc,0x2ccc2e70,0x2cdfb0f4);
  iVar1 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    plVar2 = (longlong *)func_0x0c597308(iVar1);
    if ((plVar2 != (longlong *)0x0) && (lVar7 == *plVar2)) break;
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  }
  iVar3 = func_0x0c597308(iVar1);
  iVar6 = iVar3;
  if (iVar3 != 0) {
    iVar6 = 0;
    do {
      iVar4 = func_0x0c597628(iVar1,iVar3);
      if (*(int *)(iVar3 + 8) == iVar5) {
        if (*(code **)(iVar3 + 0x40) != (code *)0x0) {
          (**(code **)(iVar3 + 0x40))(iVar3,*(undefined4 *)(iVar3 + 0x68));
        }
        FUN_0c8a2068(iVar3);
        func_0x0c597188(iVar1,iVar3);
        func_0x0c596b38(iVar3);
        iVar6 = 1;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
  }
  iVar3 = func_0x0c5967e8(iVar1);
  if (iVar3 == 0) {
    FUN_0c8a1dac(iVar1);
  }
  else {
    func_0x0c597188(0x200eb140,iVar1);
    func_0x0c596b38(iVar1);
  }
  func_0x0c596e18(auStack_50,0,0x28);
  auStack_50[0] = 2;
  iStack_40 = iVar5;
  lStack_48 = lVar7;
  FUN_0c8f7474(0x22,auStack_50,1);
  return iVar6;
}


