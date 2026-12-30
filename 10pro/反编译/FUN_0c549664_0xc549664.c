// FUN_0c549664 @ 0xc549664  (thumb)

void FUN_0c549664(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];
  
  if (3 < param_3) {
    return;
  }
  uVar3 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c8770(uVar3,0);
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c8cb8(uVar3,0xffffff,0);
  func_0x0c4c83f8(uVar3,0x19,0);
  func_0x0c4c8628(uVar3,0x148,0x101);
  func_0x0c4c8500(uVar3,0x28,0);
  func_0x0c4c9188(uVar3,2,0,*param_4);
  func_0x0c4c83f0(uVar3,&UNK_0c60962d,7,param_3);
  uVar4 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(uVar4,0x2cbd1a04);
  func_0x0c4c9188(uVar4,1,0x10);
  uVar5 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8a70(uVar5,0xffffff,0);
  FUN_0c3ff898(uVar5,0x2010d054,0x99,0);
  func_0x0c4c8980(auStack_128,0,0x80);
  uVar6 = FUN_0c125c38(0x2cbd1a34);
  iVar7 = param_2 + param_3 * 0x660 + 0x202;
  param_2 = param_2 + param_3 * 0x660 + 0x222;
  FUN_0c12a8bc(auStack_128,0x80,uVar6,iVar7,param_2);
  func_0x0c4c8420(uVar5,0xef);
  func_0x0c4c8d60(uVar5,0x2cb417c4,auStack_128);
  func_0x0c4c8bf8(uVar5,3);
  func_0x0c4c8830(uVar5,1,0);
  func_0x0c4c8ef0(uVar5,uVar4,0x14,8,0);
  FUN_0c548edc(uVar5,0xee,0x2011a214,0);
  uVar4 = func_0x0c4c8f30(uVar3);
  uVar5 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar5,0);
  uVar5 = FUN_0c125c38(0x2cbd1a38);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c9188(uVar4,1,0x10,0x48);
  FUN_0c548edc(uVar4,0x128,param_3 * 0xb0 + 0x20119fac,0);
  uVar4 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8420(uVar4,0x128);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c8980(auStack_a8,0,0x80);
  FUN_0c548428();
  uVar5 = FUN_0c548374();
  FUN_0c12a8bc(auStack_a8,0x80,0x2cbd1480,uVar5,iVar7,param_2);
  func_0x0c4c8d60(uVar4,0x2cb417c4,auStack_a8);
  func_0x0c4c8830(uVar4,1,0);
  func_0x0c4c9188(uVar4,1,0x10,0x75);
  func_0x0c4c8090(uVar4);
  sVar1 = func_0x0c4c79b0(uVar4);
  uVar5 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uVar5,0x2010cef8,0x99,0);
  func_0x0c4c8980(auStack_148,0,0x20);
  FUN_0c545634(auStack_148,0x20,0);
  func_0x0c4c9490(uVar5,auStack_148);
  func_0x0c4c8ef0(uVar5,uVar4,0xd,0,4);
  sVar2 = func_0x0c4c8a20(uVar5);
  iVar7 = (int)(short)(sVar1 + sVar2 + 0x89);
  func_0x0c4c80e8(uVar3,iVar7);
  *param_4 = *param_4 + iVar7;
  return;
}


