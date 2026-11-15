//  @ 0xc2c3118  (thumb)

void FUN_0c2c3118(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = param_3;
  func_0x0c06b0e8(6,0x2c6d8e62,0x2c6e44b8,0x2c6d9ef1,param_3);
  iVar7 = iRam200cf900;
  if ((param_3 == 0) || (iRam200cf900 == 0)) {
    func_0x0c06b0e8(6,0x2c6d8e8e,0x2c6e44b8,0x2c6d9ef1,iVar6);
    return;
  }
  uRam200cf99d = (undefined1)param_3;
  uRam200cf98e = param_1;
  if (iRam200cfe04 != 0) {
    func_0x0c1dbae8();
  }
  if (cRam200cfd2c == '\x01') {
    FUN_0c2c0d40();
    uStack_30 = 0;
    *(undefined1 *)(iVar7 + 0x10) = 0;
    uStack_2c = 0;
    uStack_34 = 10;
    func_0x0c2e8f48(&uStack_34);
  }
  FUN_0c2c1c6c(0);
  FUN_0c2c2fcc();
  iVar7 = *(int *)(iVar7 + 0x44);
  if (iVar7 == 0) goto LAB_0c2c325c;
  func_0x0c459558(iVar7,1,2,2,0,0x32);
  iVar6 = (int)*(short *)(iVar7 + 0x6e);
  iVar8 = (int)(short)param_3;
  iVar4 = iVar8;
  if (iRam200cfd28 == 0) {
    iVar6 = (int)(short)((short)param_3 + -0x1e);
LAB_0c2c31c4:
    func_0x0c3be5f2(iVar7,1,iVar6,iVar4);
  }
  else if ((*(short *)(iVar7 + 0x72) < param_3) ||
          (bVar1 = param_3 < iVar6, iVar6 = iVar8, iVar4 = (int)*(short *)(iVar7 + 0x72), bVar1))
  goto LAB_0c2c31c4;
  sVar2 = *(short *)(iVar7 + 0x72);
  iRam200cfd28 = iRam200cfd28 + 1;
  iVar6 = *(int *)(iVar7 + 4);
  sVar3 = *(short *)(iVar7 + 0x6e);
  if ((iVar6 != 0) && (iVar4 = func_0x0c1c073c(iVar6,2), iVar4 != 0)) {
    uVar5 = func_0x0c1c073c(iVar6,1);
    func_0x0c1e4450(uVar5,0x2c7af0ac,(int)sVar2);
    uVar5 = func_0x0c1c073c(iVar6,2);
    func_0x0c1e4450(uVar5,0x2c7af0ac,(int)sVar3);
    uVar5 = func_0x0c1c073c(iVar6,1);
    func_0x0c1bbaba(uVar5,1);
    uVar5 = func_0x0c1c073c(iVar6,2);
    func_0x0c1bbaba(uVar5,1);
  }
  uVar9 = FUN_0c2a5580();
  uVar5 = func_0x0c486984(param_1 - (uint)uVar9,
                          (param_2 - (int)((ulonglong)uVar9 >> 0x20)) -
                          (uint)(param_1 < (uint)uVar9),0xe10,0);
  func_0x0c3c3d90(iVar7,*(undefined4 *)(iVar7 + 0x10),(int)(short)uVar5,iVar8);
  func_0x0c06b0e8(6,0x2c6d8ea8,0x2c6e44b8,0x2c6d9e64,uVar5,param_3,(int)sVar3,(int)sVar2);
LAB_0c2c325c:
  FUN_0c2c07a8(1,param_3);
  return;
}


