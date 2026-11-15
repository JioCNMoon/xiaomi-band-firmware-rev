// bt_mgr_enable @ 0xc207f40  (thumb)

void bt_mgr_enable(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar1 = iRam200ca818;
  if ((param_1 == 0) || (iRam200ca818 == 0)) {
    func_0x0c06b0e8(3,0x2c6952b0,0x2c6952a3,0x2c696b8a);
  }
  else if (param_2 < 10) {
    uVar9 = func_0x0c486004(param_2);
    uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar10 = func_0x0c4860d8((int)uVar9,uVar7,0x66666666,0x403e6666);
    func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
    fVar4 = (float)func_0x0c4866c8();
    func_0x0c1bafe2(iVar1,2,0,(int)(short)(0x1b0 - (ushort)(0.0 < fVar4) * (short)(int)fVar4));
    fVar4 = (float)(longlong)(10 - param_2) * 25.5 + 0.5;
    uVar3 = func_0x0c1c073c(param_1,0);
    uVar5 = func_0x0c1c073c(param_1,1);
    uVar6 = func_0x0c1c073c(param_1,2);
    uVar8 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xff;
    func_0x0c1c2f4a(param_1,uVar8,0);
    func_0x0c1c304a(uVar5,uVar8,0);
    func_0x0c1c304a(uVar6,uVar8,0);
    uVar9 = func_0x0c4860d8((int)uVar9,uVar7,0x66666666,0x40246666);
    func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    fVar4 = (float)func_0x0c4866c8();
    func_0x0c1bafe2(uVar3,2,0,(int)(short)(0x6e - (ushort)(0.0 < fVar4) * (short)(int)fVar4));
    uVar9 = func_0x0c486028((float)(longlong)param_2 / 10.0);
    uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    uVar9 = func_0x0c485d68(0,0x3ff00000,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40700000);
    func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    fVar4 = (float)func_0x0c4866c8();
    FUN_0c1def2c(uVar3,(uint)(0.0 < fVar4) * (int)fVar4 & 0xffff);
  }
  else {
    func_0x0c1c2cf2();
    iVar1 = iRam200ca818;
    iVar2 = func_0x0c1c073c(iRam200ca818,0);
    uVar3 = func_0x0c1c073c(iVar1,1);
    if (*(int *)(iVar2 + 0x1c) << 0x1f < 0) {
      func_0x0c1bbaba(iVar2,1);
    }
    func_0x0c1bafe2(uVar3,2,0,0x80);
    func_0x0c1bafe2(iRam200ca818,2,0);
  }
  return;
}


