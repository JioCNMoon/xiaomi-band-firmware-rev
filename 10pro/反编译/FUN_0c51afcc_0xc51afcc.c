// FUN_0c51afcc @ 0xc51afcc  (thumb)

void FUN_0c51afcc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_2c;
  
  iVar3 = func_0x0c4c81d8(param_2);
  if (iVar3 == 0) {
    uStack_54 = CONCAT13(uStack_54._3_1_,0x220000);
    uStack_54 = CONCAT22(uStack_54._2_2_,0x2224);
    func_0x0c4c8cb8(param_2,uStack_54,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0,0);
    uStack_50 = CONCAT13(uStack_50._3_1_,0x190000);
    uStack_50 = CONCAT22(uStack_50._2_2_,0x1919);
    func_0x0c4c8cb8(param_2,uStack_50,0);
    iVar3 = func_0x0c4c8138(param_2);
    func_0x0c4c8618(iVar3,0x10e);
    func_0x0c4c9428(0,0x43b40000,iVar3);
    func_0x0c4c8028(iVar3,0,100);
    func_0x0c4c7ef8(iVar3,0,0x30000);
    func_0x0c4c91b0(iVar3,2);
    uVar4 = func_0x0c4c8d58(iVar3,0);
    func_0x0c4c7d08(uVar4,0xff,0);
    func_0x0c4c7fa0(uVar4,0x2cbc5050);
    func_0x0c4c9188(uVar4,9,0,0);
    func_0x0c4c8628(iVar3,0x46);
    func_0x0c4c8a98(iVar3,10,0);
    uStack_4c = CONCAT13(uStack_4c._3_1_,0xff0000);
    uStack_4c = CONCAT22(uStack_4c._2_2_,0x352f);
    func_0x0c4c82e0(iVar3,uStack_4c,0);
    func_0x0c4c92f8(iVar3,0x33,0);
    func_0x0c4c8a98(iVar3,10,0x20000);
    uStack_48 = CONCAT13(uStack_48._3_1_,0xff0000);
    uStack_48 = CONCAT22(uStack_48._2_2_,0x352f);
    func_0x0c4c82e0(iVar3,uStack_48,0x20000);
    func_0x0c4c92f8(iVar3,0xff,0x20000);
    func_0x0c4c9188(iVar3,1,10);
    iVar5 = func_0x0c4c8f30(param_2);
    FUN_0c3ff898(iVar5,0x2010d078,0xff,0);
    func_0x0c4c9188(iVar5,4,10,0xfffffff6);
  }
  else {
    iVar3 = func_0x0c4c86e0(param_2,0);
    iVar5 = func_0x0c4c86e0(param_2,1);
  }
  if (iVar3 == 0) {
    return;
  }
  bVar2 = FUN_0c9ae6a8();
  FUN_0c9ae690();
  iVar6 = func_0x0c4c8468(iVar3,0x2cce5f0c);
  if (((iVar6 == 0) || (iVar6 = func_0x0c4c86e0(iVar3,0), iVar6 == 0)) ||
     (iVar7 = func_0x0c4c8468(iVar6,0x2cce61ec), iVar7 == 0)) goto joined_r0x0c51b122;
  if (bVar2 < 0x65) {
    if (bVar2 < 0xb) {
      func_0x0c4c82e0(iVar3,0xff352f,0);
      func_0x0c4c82e0(iVar3,0xff352f,0x20000);
      func_0x0c4c85c8(iVar6,0xff352f,0);
    }
    else {
      if (0x14 < bVar2) goto LAB_0c51b1ba;
      func_0x0c4c82e0(iVar3,0xffd600,0);
      func_0x0c4c82e0(iVar3,0xffd600,0x20000);
      func_0x0c4c85c8(iVar6,0xffd600,0);
    }
  }
  else {
    bVar2 = 100;
LAB_0c51b1ba:
    uVar1 = (uint)uStack_2c >> 0x10;
    uStack_2c = CONCAT22((ushort)uVar1 & 0xff00,0xf67b);
    func_0x0c4c82e0(iVar3,uStack_2c,0);
    func_0x0c4c82e0(iVar3,0xf67b,0x20000);
    func_0x0c4c85c8(iVar6,0xf67b,0);
  }
  func_0x0c4c7ef0(iVar3,bVar2);
joined_r0x0c51b122:
  if (iVar5 != 0) {
    uVar4 = FUN_0c9ae6a8();
    func_0x0c4c8d60(iVar5,0x2cb6344c,uVar4);
  }
  return;
}


