//  @ 0xc257834  (thumb)

void FUN_0c257834(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *param_1;
  iVar2 = func_0x0c2606ac(0xc);
  if ((uVar7 == 0) || ((iVar2 - 9U < 2 && (599 < uVar7)))) {
    bVar1 = true;
  }
  else if (uVar7 < 0xe10) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar2 = func_0x0c2606c8();
  if ((iVar2 == 0) || (!bVar1)) {
    uVar5 = uVar7 % 0x3c;
    uVar6 = (uVar7 % 0xe10) / 0x3c;
    uVar3 = uVar7 / 0xe10 & 0xffff;
    if (uVar3 != 0) {
      func_0x0c068350(param_2,0x14,0x2c6b0510,uVar3,uVar6,uVar5);
      return;
    }
    if (0x3b < uVar7 % 0xe10) {
      func_0x0c068350(param_2,0x14,0x2c6b0522,uVar6,uVar5);
      return;
    }
    uVar4 = 0x2c6bdd4b;
  }
  else {
    uVar5 = 0x2c65575d;
    uVar4 = 0x2c64bb12;
  }
  func_0x0c068350(param_2,0x14,uVar4,uVar5);
  return;
}


