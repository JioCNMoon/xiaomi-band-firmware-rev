// FUN_0c5d4ba8 @ 0xc5d4ba8  (thumb)

int FUN_0c5d4ba8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = FUN_0c5d3d24();
  uVar2 = FUN_0c5cd910(iVar1,0);
  func_0x0c4c8628(uVar2,0x150,0x200007d1);
  func_0x0c4c9188(uVar2,2,0,0x38);
  uVar3 = FUN_0c5cf1d8();
  uVar4 = FUN_0c5d0750(0);
  FUN_0c130d20(6,0x2cbf5ab4,0x2cbb23e4,0x2cd41bf0,0x2cd41bd4,uVar4);
  iVar5 = FUN_0c5d0750(3);
  if (iVar5 == 0) {
    func_0x0c4c93c0(uVar2,0x1c,0);
  }
  else {
    func_0x0c4c93c0(uVar2,0x78,0);
  }
  iVar6 = FUN_0c5d0c04();
  FUN_0c130d20(6,0x2cbf599c,0x2cbb23e4,0x2cd41bf0,iVar6);
  iVar7 = FUN_0c5d0750(3);
  if (iVar7 == 0) {
    iVar7 = 0;
    iVar9 = 0;
  }
  else {
    iVar7 = FUN_0c5d3e60(uVar2,uVar3,3);
    func_0x0c4c9188(iVar7,2,0);
    func_0x0c4c8090(iVar7);
    iVar9 = func_0x0c4c79b0(iVar7);
    iVar9 = iVar9 + 0x18;
  }
  iVar8 = FUN_0c5d0750(0);
  if ((iVar8 != 0) && (iVar6 != 0)) {
    iVar7 = FUN_0c5d3e60(uVar2,uVar3,1);
    func_0x0c4c9188(iVar7,2,0,iVar9);
    func_0x0c4c8090(iVar7);
    iVar6 = func_0x0c4c79b0(iVar7);
    iVar9 = iVar9 + iVar6 + 0x18;
  }
  uVar2 = FUN_0c408514(uVar2);
  func_0x0c4c9560(uVar2,0,0x90000);
  func_0x0c4c8a70(uVar2,0xaaaaaa,0xa0000);
  func_0x0c4c8da0(uVar2,0xff,0xa0000);
  func_0x0c4c80e8(uVar2,0x200007d1);
  func_0x0c4c8af8(uVar2,0x70,0);
  func_0x0c4c8500(uVar2,0x18,0);
  uVar3 = FUN_0c125c38(uRam2cd413e4);
  FUN_0c408560(uVar2,0x2cbf5acc,uVar3,0,0,0,0);
  FUN_0c408ce0(uVar2,1);
  iVar6 = FUN_0c408ad0(uVar2);
  if (iVar6 != 0) {
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(iVar6,uVar3,0);
    func_0x0c4c9188(iVar6,7,0x58,0);
  }
  if (iVar7 == 0) {
    func_0x0c4c9188(uVar2,2,0,0);
  }
  else {
    func_0x0c4c9188(uVar2,2,0,iVar9);
  }
  func_0x0c4c83f0(uVar2,&UNK_0c693b45,7,0);
  if (iVar5 != 0) {
    if (iVar1 != 0) {
      uVar2 = func_0x0c4c8d58(iVar1,0);
      func_0x0c4c7fa0(uVar2,0x2cbf59e4);
      func_0x0c4c9188(uVar2,5,0);
      func_0x0c4c8960(uVar2,0x40000);
    }
    uVar2 = FUN_0c988474(iVar1);
    func_0x0c4c8628(uVar2,0x144,0x58);
    uVar3 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar2,uVar3);
    func_0x0c4c9188(uVar2,5,0,0xfffffffc);
    func_0x0c4c8960(uVar2,0x40000);
    iVar5 = FUN_0c4ba2a4();
    if (iVar5 == 0) {
      uVar3 = FUN_0c125c38(uRam2cd41408);
      FUN_0c988688(uVar2,0x2cb417c4,uVar3);
      FUN_0c988510(uVar2,0x4788ff);
      func_0x0c4c83f0(uVar2,&UNK_0c693b59,4,0);
    }
    else {
      FUN_0c125c38(0x2cbbf550);
      uVar3 = FUN_0c125c38();
      FUN_0c988688(uVar2,0x2cb417c4,uVar3);
      FUN_0c988510(uVar2,0x222222);
      func_0x0c4c83f0(uVar2,&UNK_0c693c09,4,0);
    }
  }
  uVar2 = (**(code **)(iRam200eb658 + 0x24))(0x43);
  FUN_0c9a7260(iVar1,uVar2,0,0,0);
  func_0x0c4c9420(iVar1,uRam201221a8,0);
  return iVar1;
}


