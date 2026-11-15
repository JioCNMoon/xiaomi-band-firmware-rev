//  @ 0xc25b13c  (thumb)

void FUN_0c25b13c(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = func_0x0c2606ac(2);
  uVar2 = uVar2 & 0xff;
  if (uVar2 != 0) {
    uVar1 = func_0x0c2606ac(7);
    uVar5 = (uint)uVar1;
    uVar3 = FUN_0c25abcc(0x1d,0);
    uVar4 = FUN_0c25abcc(0x3b,0);
    uVar3 = uVar3 & 0xffff;
    uVar6 = uVar5;
    uVar7 = uVar4;
    func_0x0c06b0e8(6,0x2c6b17bc,0x2c6bf31a,0x2c6b3983,uVar2,uVar5,uVar3,uVar4);
    if ((uVar5 != 0) && (uVar4 == 0)) {
      func_0x0c06b0e8(4,0x2c6b17ff,0x2c6bf31a,0x2c6b3983,uVar2,uVar6,uVar3,uVar7);
      lastIndex();
    }
    FUN_0c25a2f8(uVar4 & 0xffff);
  }
  return;
}


