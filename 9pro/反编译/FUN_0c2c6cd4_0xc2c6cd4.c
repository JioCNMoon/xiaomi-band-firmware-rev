//  @ 0xc2c6cd4  (thumb)

void FUN_0c2c6cd4(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (((iRam200cffc0 == 0) || (iRam200cffc4 == 0)) || (iRam200d0018 == 0)) {
    func_0x0c06b0e8(3,0x2c6d5c76,0x2c6a1ab3,0x2c6dcf9e);
  }
  else if (param_2 < 10) {
    if (-1 < *(int *)(iRam200cffc0 + 0x1c) << 0x1f) {
      func_0x0c1bba44(iRam200cffc0,1);
    }
    uVar9 = func_0x0c486004(param_2);
    uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar10 = func_0x0c4860d8((int)uVar9,uVar7,0x66666666,0x403e6666);
    func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
    fVar1 = (float)func_0x0c4866c8();
    func_0x0c1bafe2(iRam200cffc4,2,0,(int)(short)(0x1b0 - (ushort)(0.0 < fVar1) * (short)(int)fVar1)
                   );
    fVar1 = (float)(longlong)(10 - param_2) * 25.5 + 0.5;
    uVar2 = func_0x0c1c073c(param_1,0);
    uVar3 = func_0x0c1c073c(param_1,1);
    uVar4 = func_0x0c1c073c(param_1,2);
    uVar8 = (uint)(0.0 < fVar1) * (int)fVar1 & 0xff;
    func_0x0c1c2f4a(param_1,uVar8,0);
    func_0x0c1c304a(uVar2,uVar8,0);
    func_0x0c1c304a(uVar3,uVar8,0);
    func_0x0c1c2f4a(iRam200cffc4,uVar8,0);
    uVar2 = func_0x0c1c073c(iRam200cffc4,0);
    uVar3 = func_0x0c1c073c(uVar2,1);
    uVar3 = func_0x0c1f0258(uVar3,0);
    uVar5 = func_0x0c1c073c(uVar2,1);
    uVar5 = func_0x0c1f0258(uVar5,1);
    func_0x0c1c2f4a(uVar2,uVar8,0);
    uVar6 = func_0x0c1c073c(uVar2,0);
    uVar8 = (uint)(0.0 < 255.0 - fVar1) * (int)(255.0 - fVar1) & 0xff;
    func_0x0c1c304a(uVar6,uVar8,0);
    func_0x0c1c304a(uVar3,uVar8,0);
    func_0x0c1c304a(uVar5,uVar8,0);
    uVar2 = func_0x0c1c073c(uVar2,2);
    func_0x0c1c304a(uVar2,uVar8,0);
    uVar9 = func_0x0c4860d8((int)uVar9,uVar7,0x66666666,0x40246666);
    func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    fVar1 = (float)func_0x0c4866c8();
    func_0x0c1bafe2(uVar4,2,0,(int)(short)(0x6e - (ushort)(0.0 < fVar1) * (short)(int)fVar1));
    uVar9 = func_0x0c486028((float)(longlong)param_2 / 10.0);
    uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    uVar9 = func_0x0c485d68(0,0x3ff00000,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40700000);
    func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    fVar1 = (float)func_0x0c4866c8();
    func_0x0c1def2c(uVar4,(uint)(0.0 < fVar1) * (int)fVar1 & 0xffff);
  }
  else {
    func_0x0c1c2cf2();
    func_0x0c1bbaba(iRam200cffc0,1);
    func_0x0c1bafe2(iRam200cffc4,2,0,0x80);
  }
  return;
}


