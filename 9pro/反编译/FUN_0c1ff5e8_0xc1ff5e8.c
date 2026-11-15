//  @ 0xc1ff5e8  (thumb)

void FUN_0c1ff5e8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0c1deba0();
  if (param_2 == 5) {
    uVar3 = 0x2c6919f2;
  }
  else {
    uVar3 = 0x2c691a1e;
  }
  ingore_call_or_msg(uVar1,uVar3);
  func_0x0c1bafe2(uVar1,2,0);
  if (param_2 == 5) {
    uVar3 = func_0x0c0645e0(0x2c6919c9);
    uVar5 = 0xffffffff;
  }
  else {
    uVar3 = func_0x0c0645e0(0x2c6919c9);
    uVar5 = 0xff07c160;
  }
  uVar3 = func_0x0c433ca0(param_1,0xe4,uVar3,1,uVar5);
  func_0x0c1bafe2(uVar3,1,0x4e,0x1a);
  if (param_2 == 5) {
    uVar3 = func_0x0c0645e0(0x2c691a45);
    uVar5 = 0xffffffff;
  }
  else {
    uVar3 = func_0x0c0645e0(0x2c691a56);
    uVar5 = 0xff07c160;
  }
  iVar2 = func_0x0c434f88(param_1,uVar3,uVar5);
  func_0x0c1bc880();
  sVar4 = *(short *)(iVar2 + 0x1a) - *(short *)(iVar2 + 0x16);
  if (sVar4 == 0x1f) {
    uVar3 = 0x50;
  }
  else {
    if (sVar4 != 0x3f) goto LAB_0c1ff670;
    uVar3 = 0x41;
  }
  func_0x0c1bc8b8(iVar2,uVar1,2,0,uVar3);
LAB_0c1ff670:
  if (param_2 == 5) {
    uVar3 = func_0x0c0645e0(0x2c691a68);
    uVar1 = 0xff07c160;
  }
  else {
    uVar3 = func_0x0c0645e0(0x2c691a7d);
    uVar1 = 0xffffffff;
  }
  uVar1 = func_0x0c433ca0(param_1,200,uVar3,2,uVar1);
  func_0x0c1bafe2(uVar1,2,0,0x91);
  return;
}


