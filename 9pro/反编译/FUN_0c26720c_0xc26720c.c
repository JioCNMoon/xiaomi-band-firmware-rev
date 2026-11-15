//  @ 0xc26720c  (thumb)

void FUN_0c26720c(void)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_24;
  
  iVar3 = func_0x0c2606ac(0xc);
  uVar1 = func_0x0c2606ac(1);
  bVar2 = func_0x0c2606ac(2);
  uVar5 = (uint)bVar2;
  uVar6 = func_0x0c2606ac(3);
  iVar7 = iVar3;
  uVar8 = uVar5;
  func_0x0c06b0e8(6,0x2c6b6182,0x2c6bf31a,0x2c6b6b9f,iVar3,uVar5);
  if (iVar3 == 0) {
    func_0x0c06b0e8(4,0x2c6b2ba1,0x2c6bf31a,0x2c6b6b9f,iVar7,uVar8);
  }
  else if (uVar5 - 0xb < 10) {
    func_0x0c06b0e8(6,0x2c6b61a5,0x2c6bf31a,0x2c6b6b9f,iVar7,uVar8);
    func_0x0c25b65c();
  }
  else {
    iVar4 = func_0x0c25df50(iVar3);
    if (iVar4 == 0) {
      func_0x0c06b0e8(6,0x2c6b61dc,0x2c6bf31a,0x2c6b6b9f,iVar7,uVar8);
      FUN_0c266104(5,iVar3,bVar2,uStack_24,uVar6,uVar1);
      func_0x0c25b5c0();
    }
    else {
      func_0x0c06b0e8(6,0x2c6b61c3,0x2c6bf31a,0x2c6b6b9f,iVar7,uVar8);
      if (iVar3 - 9U < 2) {
        FUN_0c266f60();
        FUN_0c266104(6,iVar3,bVar2,uStack_24,uVar6,uVar1);
      }
      else {
        FUN_0c267164();
      }
    }
  }
  return;
}


