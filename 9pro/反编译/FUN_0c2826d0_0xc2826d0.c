//  @ 0xc2826d0  (thumb)

void FUN_0c2826d0(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_2 < 10) {
    if (-1 < *(int *)(iRam200ce14c + 0x1c) << 0x1f) {
      func_0x0c1bba44(iRam200ce14c,1);
      func_0x0c06b0e8(6,0x2c6c0b66,0x2c6be865,0x2c6c3703);
    }
    uVar8 = func_0x0c486004(param_2);
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar9 = func_0x0c4860d8((int)uVar8,uVar4,0x66666666,0x403e6666);
    func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    fVar1 = (float)func_0x0c4866c8();
    iVar6 = 0x1b0 - ((uint)(0.0 < fVar1) * (int)fVar1 & 0xffff);
    func_0x0c06b0e8(6,0x2c6c0b8d,0x2c6be865,0x2c6c3703,iVar6);
    func_0x0c1bafe2(uRam200ce150,2,0,(int)(short)iVar6);
    fVar7 = (float)(longlong)(10 - param_2) * 25.5 + 0.5;
    uVar8 = func_0x0c4860d8((int)uVar8,uVar4,0x66666666,0x40246666);
    func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
    fVar1 = (float)func_0x0c4866c8();
    uVar4 = func_0x0c1c073c(param_1,0);
    uVar2 = func_0x0c1c073c(param_1,2);
    uVar3 = func_0x0c1c073c(param_1,1);
    uVar5 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xff;
    func_0x0c1c2f4a(param_1,uVar5,0);
    func_0x0c1c304a(uVar4,uVar5,0);
    func_0x0c1c304a(uVar2,uVar5,0);
    uVar8 = func_0x0c486028(fVar1);
    func_0x0c06b0e8(6,0x2c6c0bc0,0x2c6be865,0x2c6c3703,uVar8);
    func_0x0c1bafe2(uVar3,2,0,(int)(short)(0x6e - (ushort)(0.0 < fVar1) * (short)(int)fVar1));
    uVar8 = func_0x0c486028((float)(longlong)param_2 / 10.0);
    uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
    uVar8 = func_0x0c485d68(0,0x3ff00000,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40700000);
    func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
    fVar1 = (float)func_0x0c4866c8();
    func_0x0c1def2c(uVar3,(uint)(0.0 < fVar1) * (int)fVar1 & 0xffff);
  }
  else {
    func_0x0c1c2cf2();
    func_0x0c1bbaba(iRam200ce14c,1);
    func_0x0c1bafe2(uRam200ce150,2,0,0x7c);
    if (iRam200cdcf4 < 6) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = 10;
    }
    func_0x0c3dca68(0x220000,uVar4);
    func_0x0c06b0e8(6,0x2c6c0b36,0x2c6be865,0x2c6c3703,iRam200cdcf4);
  }
  return;
}


