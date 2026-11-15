//  @ 0xc200728  (thumb)

void FUN_0c200728(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  
  func_0x0c06b0e8(4,0x2c691f9d,0x2c68a8b2,0x2c694510,param_2);
  uVar1 = FUN_0c1deba0(param_1);
  if (param_2 == 1) {
    ingore_call_or_msg(uVar1,0x2c691fc1);
    uVar2 = func_0x0c0645e0(0x2c691ff2);
    uVar3 = FUN_0c1ff40c(param_1,0xe4,0x25,uVar2,1,0xffffffff);
    uVar2 = func_0x0c0645e0(0x2c692004);
    iVar4 = func_0x0c434f88(param_1,uVar2,0xffffffff);
    uVar5 = func_0x0c0645e0(0x2c692016);
    uVar2 = 0xff3a75f6;
  }
  else {
    ingore_call_or_msg(uVar1,0x2c69202c);
    uVar2 = func_0x0c0645e0(0x2c691ff2);
    uVar3 = FUN_0c1ff40c(param_1,0xe4,0x25,uVar2,1,0xff1677ff);
    uVar2 = func_0x0c0645e0(0x2c692058);
    iVar4 = func_0x0c434f88(param_1,uVar2,0xff3a75f6);
    uVar5 = func_0x0c0645e0(0x2c69206b);
    uVar2 = 0xffffffff;
  }
  uVar2 = FUN_0c1ff40c(param_1,200,0x20,uVar5,2,uVar2);
  func_0x0c1bafe2(uVar1,2,0);
  func_0x0c1bafe2(uVar3,1,0x4e,0x1a);
  func_0x0c1bc880(iVar4);
  sVar6 = *(short *)(iVar4 + 0x1a) - *(short *)(iVar4 + 0x16);
  if (sVar6 == 0x1f) {
    uVar3 = 0x50;
  }
  else {
    if (sVar6 != 0x3f) goto LAB_0c2007d8;
    uVar3 = 0x41;
  }
  func_0x0c1bc8b8(iVar4,uVar1,2,0,uVar3);
LAB_0c2007d8:
  func_0x0c1bafe2(uVar2,2,0,0x91);
  return;
}


