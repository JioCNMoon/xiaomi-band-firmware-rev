//  @ 0xc25385c  (thumb)

void FUN_0c25385c(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  bVar1 = *(byte *)(param_1 + 8);
  uVar2 = (undefined1)*(uint *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0xc) & 0xff;
  uRam200cd329 = uVar2;
  uVar7 = uVar6;
  func_0x0c06b0e8(4,0x2c6aebc0,0x2c6655dc,0x2c6afbc0,uVar6);
  uVar4 = uRam200cd128;
  if ((bVar1 & 0x7f) != 7) {
    return;
  }
  uVar3 = func_0x0c1c073c(uRam200cd128,0xffffffff);
  if (uVar6 == 2) {
    uRam200ccc40 = 1;
    func_0x0c1bbaba(uVar4,0x10);
    uVar4 = func_0x0c1c073c(uVar3,0);
    uVar5 = func_0x0c1c073c(uVar4,0);
    uVar4 = 0x2c6ae02f;
  }
  else {
    if (uVar6 != 3) {
      if (uVar6 != 1) {
        func_0x0c06b0e8(3,0x2c6aebd4,0x2c6655dc,0x2c6afbc0,uVar7);
        return;
      }
      uRam200ccc40 = uVar2;
      func_0x0c1bbaba(uVar4,0x10);
      uVar4 = func_0x0c1c073c(uVar3,0);
      uVar4 = func_0x0c1c073c(uVar4,0);
      uVar5 = func_0x0c0645e0(0x2c6ae016);
      func_0x0c1e3e08(uVar4,uVar5);
      goto LAB_0c2538cc;
    }
    uRam200ccc40 = 1;
    func_0x0c1bbaba(uVar4,0x10);
    uVar4 = func_0x0c1c073c(uVar3,0);
    uVar5 = func_0x0c1c073c(uVar4,0);
    uVar4 = 0x2c6ae065;
  }
  uVar4 = func_0x0c0645e0(uVar4);
  func_0x0c1e3e08(uVar5,uVar4);
LAB_0c2538cc:
  func_0x0c1bbaba(uVar3,1);
  return;
}


