//  @ 0xc2c08e0  (thumb)

void FUN_0c2c08e0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = func_0x0c1debbc(uVar3);
  func_0x0c1bafe2(uVar1,1,0x11d,10);
  func_0x0c2eee14(uVar1,0x200c9ca4,0x99,0);
  func_0x0c1bba44(uVar1,1);
  uVar3 = func_0x0c1debbc(uVar3);
  func_0x0c1bafe2(uVar3,1,0x11d,0x87);
  func_0x0c2eee14(uVar3,0x200c9ca4,0x99,0);
  func_0x0c1bba44(uVar3,1);
  if ((param_3 < 1) || (param_2 == 0)) {
    func_0x0c459558(param_1,1,2,2,0,0x3c);
    iRam200cfd28 = 0;
    func_0x0c06b0e8(3,0x2c6d85c0,0x2c6e44b8,0x2c6d9d88);
  }
  else {
    func_0x0c1bbaba(uVar1,1);
    func_0x0c1bbaba(uVar3,1);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    iVar4 = 0;
    uVar6 = 0;
    uVar5 = 0xff;
    func_0x0c459558(param_1,1,2,2,0,0x32);
    uStack_34 = 0;
    do {
      uStack_3c = 0;
      do {
        uStack_38 = 0;
        do {
          if ((int)((*(uint *)(param_2 + (iVar4 * 8 + uStack_3c + 6) * 4) >> (uStack_38 & 0xff)) <<
                   0x1f) < 0) {
            uVar7 = uStack_38 + uStack_3c * 0x20;
            uStack_34 = uStack_34 + 1;
            func_0x0c3c3d90(param_1,uVar2,(int)(short)iVar4,
                            (int)(short)((short)(uStack_3c * 0x20) + (short)uStack_38));
            if ((int)uVar7 <= (int)uVar5) {
              uVar5 = uVar7;
            }
            if ((int)uVar7 < (int)uVar6) {
              uVar7 = uVar6;
            }
            uVar5 = uVar5 & 0xff;
            uVar6 = uVar7 & 0xff;
          }
          uStack_38 = uStack_38 + 1;
        } while (uStack_38 != 0x20);
        uStack_3c = uStack_3c + 1;
      } while (uStack_3c != 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x18);
    uRam200cf98e = *(undefined4 *)(param_2 + 0x14);
    uRam200cf99d = *(undefined1 *)(param_2 + 0x13);
    iRam200cfd28 = uStack_34;
    if (uStack_34 == 1) {
      func_0x0c1e4450(uVar1,0x2c7af0ac,uVar6);
      func_0x0c1e4450(uVar3,0x2c7af0ac,uVar6 - 0x1e);
      uVar7 = (int)(short)(uVar6 - 0x1e);
    }
    else {
      func_0x0c1e4450(uVar1,0x2c7af0ac,uVar6);
      func_0x0c1e4450(uVar3,0x2c7af0ac,uVar5);
      uVar7 = uVar5;
    }
    func_0x0c3be5f2(param_1,1,uVar7,(short)uVar6);
    func_0x0c3be500(param_1);
    func_0x0c06b0e8(6,0x2c6d85f3,0x2c6e44b8,0x2c6d9d88,param_3,uVar5,uVar6,uStack_34);
  }
  return;
}


