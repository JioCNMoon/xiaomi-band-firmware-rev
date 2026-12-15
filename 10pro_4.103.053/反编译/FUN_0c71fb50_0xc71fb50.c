// FUN_0c71fb50 @ 0xc71fb50  (thumb)

void FUN_0c71fb50(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 < 2) {
    uVar8 = 0x13;
  }
  else {
    uVar8 = 0x10;
  }
  FUN_0c8da45c(0x2cc7f980,uVar8);
  puVar1 = puRam2010bd4c;
  uVar8 = FUN_0c5f91d0(*puRam2010bd4c,puRam2010bd4c[1]);
  puVar1[0x10] = uVar8;
  func_0x0c597388(puRam2010bd4c[0x10]);
  func_0x0c596248(puRam2010bd4c[0x10],0x150,0x1e0);
  uStack_40 = uStack_40 & 0xff000000;
  func_0x0c5964d0(puRam2010bd4c[0x10],uStack_40,0);
  func_0x0c596f60(puRam2010bd4c[0x10],0xff,0);
  uVar8 = puRam2010bd4c[0x10];
  func_0x0c5975c0(uVar8,0,0);
  func_0x0c595bc8(uVar8,0,0);
  func_0x0c596568(uVar8,0,0);
  func_0x0c595d88(uVar8,0,0);
  func_0x0c596078(puRam2010bd4c[0x10],0xc);
  func_0x0c597290(puRam2010bd4c[0x10],2,0,0);
  if (iRam2010bd48 != 0) {
    FUN_0c280a18();
  }
  switch(param_1) {
  case 1:
    uVar8 = 0x2cc7f998;
    goto code_r0x0c71fc16;
  case 2:
    uVar8 = FUN_0ca41974(0x2cc7f9c8);
    iVar7 = FUN_0ca41974(0x2cc7f9d8);
    uVar10 = 3000;
    uVar9 = 0xc;
    break;
  case 3:
    uVar8 = FUN_0ca41974(0x2cc7f9c8);
    iVar7 = FUN_0ca41974(0x2cc7f9b8);
    uVar10 = 5000;
    uVar9 = 0xc;
    break;
  case 4:
    uVar8 = 0x2cc7f9e8;
code_r0x0c71fc16:
    uVar8 = FUN_0ca41974(uVar8);
    iVar7 = FUN_0ca41974(0x2cc7f9b8);
    uVar10 = 5000;
    uVar9 = 0x24;
    break;
  case 5:
    uVar8 = FUN_0ca41974(0x2cc7f9fc);
    uVar10 = 3000;
    iVar7 = 0;
    uVar9 = 0x28;
    break;
  default:
    uVar8 = FUN_0ca41974(0x2cc7f998);
    iVar7 = FUN_0ca41974(0x2cc7f9a8);
    uVar10 = 3000;
    uVar9 = 0x24;
  }
  uVar2 = func_0x0c5965a8(puRam2010bd4c[0x10]);
  func_0x0c5963e8(uVar2,0x2cc4cdd0);
  func_0x0c597290(uVar2,2,0,uVar9);
  iVar3 = func_0x0c597170(puRam2010bd4c[0x10]);
  func_0x0c5964c0(iVar3,0x144);
  func_0x0c596ca0(iVar3,0);
  FUN_0c909364(iVar3,0x2011a0e8,0xff,0);
  func_0x0c5966a0(iVar3,0xffffff,0);
  func_0x0c595b38(iVar3,2,0);
  func_0x0c595c20(iVar3,uVar8);
  func_0x0c596ac8(iVar3,uVar2,0xe,0,0x20);
  if (iVar7 == 0) {
    uVar8 = FUN_0c721d44(puRam2010bd4c[0x10],1,0,0);
    iVar4 = iVar3;
  }
  else {
    iVar4 = func_0x0c597170();
    func_0x0c5964c0(iVar4,0x144);
    func_0x0c596ca0(iVar4,0);
    FUN_0c909364(iVar4,0x20119f80,0xff,0);
    func_0x0c5966a0(iVar4,0xcccccc,0);
    func_0x0c595b38(iVar4,2,0);
    func_0x0c595c20(iVar4,iVar7);
    func_0x0c596ac8(iVar4,iVar3,0xe,0,8);
    uVar8 = FUN_0c721d44(puRam2010bd4c[0x10],1,0);
    if (iVar4 == 0) {
      iVar4 = iVar3;
    }
  }
  func_0x0c595e50(uVar8,0xc71e49d,7,param_1);
  func_0x0c5974f0(puRam2010bd4c[0x10]);
  iVar7 = func_0x0c597850(iVar4);
  iVar3 = func_0x0c596fa0(iVar4);
  iVar5 = func_0x0c596fa0(uVar8);
  iVar6 = func_0x0c596fa0(puRam2010bd4c[0x10]);
  if (iVar7 + iVar3 + 0x18 + iVar5 < iVar6 + -3) {
    func_0x0c597290(uVar8,5,0,0xfffffffc);
  }
  else {
    func_0x0c596ac8(uVar8,iVar4,0xe,0,0x18);
  }
  puVar1 = puRam2010bd4c;
  uVar8 = func_0x0c596ed8(&UNK_0c7201d5,uVar10,param_1);
  puVar1[0x11] = uVar8;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_2c = 0;
  uStack_30 = 0x2cc7fa0c;
  FUN_0c8fb0e8(&uStack_3c);
  iVar7 = iRam2010bd40;
  if ((int)((0x1aU >> (param_1 & 0xff)) << 0x1f) < 0) {
    FUN_0ca4ef40(6,0,0x2cc7e12c,0x2cc7e328,0x2cdd73f0,uRam2010bd44);
    (**(code **)(iVar7 + 0x50))(iVar7,1);
    (**(code **)(iVar7 + 0x18))(iVar7);
  }
  FUN_0ca4ef40(6,0,0x2cc7fa20,0x2cc7e328,0x2cdd73f0);
  return;
}


