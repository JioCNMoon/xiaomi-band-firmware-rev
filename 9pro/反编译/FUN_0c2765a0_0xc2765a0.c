//  @ 0xc2765a0  (thumb)

void FUN_0c2765a0(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined *puStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined *puStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined *puStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [252];
  
  uVar2 = func_0x0c42ad58(param_1,0,param_2);
  uStack_154 = 0;
  if (*(char *)(param_2 + 0xf8) == '\t') {
    uVar4 = 0x1e;
  }
  else if (*(char *)(param_2 + 0xf8) == '\n') {
    uVar4 = 0x14;
  }
  else {
    uVar4 = 10;
  }
  uStack_120 = 0;
  func_0x0c4349c0(auStack_11c,0,0xfc);
  uVar3 = func_0x0c0645fa(0x2c6bb339,0x2c6bb31c,uVar4);
  func_0x0c068350(&uStack_120,0x100,uVar3,uVar4);
  uVar4 = func_0x0c0645e0(0x2c6bb355);
  uVar4 = func_0x0c276228(param_2,uVar2,0x2c6bb36f,uVar4,&uStack_120,&uStack_154);
  sVar1 = (short)uStack_154;
  func_0x0c1b916c(uVar2,(int)(short)((short)uStack_154 + 0x134));
  func_0x0c1bafe2(uVar4,2,0,0x18);
  uStack_130 = func_0x0c0645e0(0x2c6bb3a6);
  puStack_12c = &UNK_0c2f0b49;
  uStack_124 = 0xffe61b;
  uStack_134 = 0;
  iStack_128 = param_2;
  uStack_140 = func_0x0c0645e0(0x2c6bb3bd);
  puStack_13c = &UNK_0c2f1189;
  uStack_144 = 0;
  iStack_138 = param_2;
  uStack_150 = func_0x0c0645e0(0x2c6bb3d5);
  puStack_14c = &UNK_0c2f0b2d;
  iStack_148 = param_2;
  func_0x0c42ac18(uVar2,(int)(short)(sVar1 + 0x30),&uStack_130,&uStack_140,&uStack_150);
  func_0x0c3b4944(uVar2,0xf0008,&UNK_0c2f3355,param_2);
  return;
}


