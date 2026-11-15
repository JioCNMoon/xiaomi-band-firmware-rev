//  @ 0xc228a04  (thumb)

void FUN_0c228a04(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined1 auStack_34 [20];
  
  uVar5 = 0;
  iVar6 = iRam200cb8d8;
  iVar7 = iRam200cb8dc;
  func_0x0c06b0e8(6,0x2c69f3f6,0x2c6b1b91,0x2c6a0cac,0);
  if (iRam200cb8d8 == 0 && iRam200cb8dc == 0) {
    func_0x0c06b0e8(6,0x2c69f420,0x2c6b1b91,0x2c6a0cac,uVar5);
  }
  else {
    uVar4 = func_0x0c06b470(0);
    iVar2 = iRam200cb8dc;
    iVar1 = iRam200cb8d8;
    iVar3 = (int)uVar4 - iRam200cb8d8;
    if (iVar3 < 1) {
      iRam200cb8d8 = 0;
      iRam200cb8dc = 0;
      func_0x0c06b0e8(6,0x2c69f449,0x2c6b1b91,0x2c6a0cac,uVar4,iVar6);
    }
    else {
      func_0x0c4349c0(auStack_34,0,0x14);
      uStack_38 = 2;
      func_0x0c3e23c4(0xe,extraout_r1,iVar1,iVar2,iVar3,&uStack_38,6,iVar7);
      func_0x0c06b0e8(6,0x2c69f476,0x2c6b1b91,0x2c6a0cac,iRam200cb8d8,iRam200cb8dc,uVar4,iVar3);
      iRam200cb8d8 = 0;
      iRam200cb8dc = 0;
    }
  }
  return;
}


