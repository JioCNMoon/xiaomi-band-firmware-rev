//  @ 0xc2c6cea  (thumb)

void FUN_0c2c6cea(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_2;
  if (((param_4 == 0) || (iRam200cffc4 == 0)) || (iRam200d0018 == 0)) {
    func_0x0c06b0e8(3,0x2c6d5c76,0x2c6a1ab3,0x2c6dcf9e);
  }
  else if (*(int *)(unaff_r7 + 0xc) < 10) {
    if (-1 < *(int *)(param_4 + 0x1c) << 0x1f) {
      func_0x0c1bba44(param_4,1);
    }
    uVar9 = func_0x0c486004(*(undefined4 *)(unaff_r7 + 0xc));
    uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar10 = func_0x0c4860d8((int)uVar9,uVar8,0x66666666,0x403e6666);
    func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
    fVar2 = (float)func_0x0c4866c8();
    func_0x0c1bafe2(iRam200cffc4,2,0,(int)(short)(0x1b0 - (ushort)(0.0 < fVar2) * (short)(int)fVar2)
                   );
    fVar2 = (float)(longlong)(10 - *(int *)(unaff_r7 + 0xc)) * 25.5 + 0.5;
    uVar3 = func_0x0c1c073c();
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    uVar3 = func_0x0c1c073c();
    uVar4 = func_0x0c1c073c();
    *(uint *)(unaff_r7 + 8) = (uint)(0.0 < fVar2) * (int)fVar2;
    uVar1 = *(undefined1 *)(unaff_r7 + 8);
    func_0x0c1c2f4a();
    func_0x0c1c304a(*(undefined4 *)(unaff_r7 + 4),uVar1,0);
    func_0x0c1c304a(uVar3,uVar1,0);
    func_0x0c1c2f4a(iRam200cffc4,uVar1,0);
    uVar3 = func_0x0c1c073c(iRam200cffc4,0);
    uVar5 = func_0x0c1c073c(uVar3,1);
    uVar5 = func_0x0c1f0258(uVar5,0);
    uVar6 = func_0x0c1c073c(uVar3,1);
    uVar6 = func_0x0c1f0258(uVar6,1);
    func_0x0c1c2f4a(uVar3,uVar1,0);
    uVar7 = func_0x0c1c073c(uVar3,0);
    *(uint *)(unaff_r7 + 8) = (uint)(0.0 < 255.0 - fVar2) * (int)(255.0 - fVar2);
    uVar1 = *(undefined1 *)(unaff_r7 + 8);
    func_0x0c1c304a(uVar7,uVar1,0);
    func_0x0c1c304a(uVar5,uVar1,0);
    func_0x0c1c304a(uVar6,uVar1,0);
    uVar3 = func_0x0c1c073c(uVar3,2);
    func_0x0c1c304a(uVar3,uVar1,0);
    uVar9 = func_0x0c4860d8((int)uVar9,uVar8,0x66666666,0x40246666);
    func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    fVar2 = (float)func_0x0c4866c8();
    func_0x0c1bafe2(uVar4,2,0,(int)(short)(0x6e - (ushort)(0.0 < fVar2) * (short)(int)fVar2));
    uVar9 = func_0x0c486028((float)(longlong)*(int *)(unaff_r7 + 0xc) / 10.0);
    uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    uVar9 = func_0x0c485d68(0,0x3ff00000,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40700000);
    func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    fVar2 = (float)func_0x0c4866c8();
    func_0x0c1def2c(uVar4,(uint)(0.0 < fVar2) * (int)fVar2 & 0xffff);
  }
  else {
    func_0x0c1c2cf2();
    func_0x0c1bbaba(*unaff_r4,1);
    func_0x0c1bafe2(iRam200cffc4,2,0,0x80);
  }
  return;
}


