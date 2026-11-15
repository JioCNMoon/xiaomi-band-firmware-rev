//  @ 0xc2abc1c  (thumb)

void FUN_0c2abc1c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,char param_5,
                 char param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iStack_d0;
  int iStack_cc;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_98;
  undefined1 auStack_94 [124];
  
  uVar1 = func_0x0c2f3b20(0x200cf388);
  func_0x0c1c305a(param_1,uVar1,0);
  func_0x0c1c303a(param_1,0xff524e71,0);
  uStack_98 = 0;
  func_0x0c4349c0(auStack_94,0,0x7c);
  uVar2 = param_5 * 900;
  iStack_d0 = uVar2 + param_3;
  iStack_cc = param_4 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,param_3);
  func_0x0c06e72c(&iStack_d0,auStack_c4);
  if (param_6 == '\0') {
    uVar1 = 0x2c6d2b11;
  }
  else {
    uVar1 = 0x2c6d2aec;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  func_0x0c068350(&uStack_98,0x80,uVar1,uStack_bc,uStack_c0);
  func_0x0c1e3e08(param_1,&uStack_98);
  if (param_6 == '\0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
  }
  func_0x0c1bafe2(param_1,uVar1);
  return;
}


