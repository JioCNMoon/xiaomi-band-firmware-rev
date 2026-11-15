//  @ 0xc2e94d4  (thumb)

int FUN_0c2e94d4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6e9e0d,0x2c69dc67,0x2c6ec144);
  }
  else {
    uVar7 = func_0x0c2fe30c(param_1,0x401);
    iVar1 = (int)uVar7;
    if (iVar1 < 0) {
      uVar5 = 0x2c6e9167;
    }
    else {
      uVar7 = func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
      uVar2 = (uint)uVar7;
      iVar3 = func_0x0c071170(uVar2 + 1);
      if (iVar3 == 0) {
        func_0x0c2fdba4(iVar1);
        func_0x0c06b0e8(3,0x2c6e9e24,0x2c69dc67,0x2c6ec144);
        return 0;
      }
      uVar6 = 0;
      func_0x0c4349c0(iVar3,0,uVar2 + 1);
      func_0x0c2fe1f4(iVar1,extraout_r1,0,0,0);
      while( true ) {
        if ((int)(uint)(uVar6 < uVar2) <= -(int)((ulonglong)uVar7 >> 0x20)) {
          func_0x0c2fdba4(iVar1);
          return iVar3;
        }
        iVar4 = func_0x0c2ff458(iVar1,iVar3 + uVar6,uVar2 - uVar6);
        if (iVar4 < 1) break;
        uVar6 = uVar6 + iVar4;
      }
      func_0x0c070790(iVar3);
      func_0x0c2fdba4(iVar1);
      uVar5 = 0x2c6e9e45;
    }
    func_0x0c06b0e8(6,uVar5,0x2c69dc67,0x2c6ec144,param_1);
  }
  return 0;
}


