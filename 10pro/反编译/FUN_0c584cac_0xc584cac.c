// FUN_0c584cac @ 0xc584cac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c584cac(int param_1,undefined4 param_2,uint param_3,int param_4,char param_5,char param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iStack_d8;
  int iStack_d4;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_a0 [132];
  
  if (param_1 != 0) {
    func_0x0c4c9160(param_1,0);
    uVar1 = Keyboard(0x2010cec8);
    func_0x0c4c8e78(param_1,uVar1,0);
    func_0x0c4c8a70(param_1,0x524e71,0);
    func_0x0c4c8980(auStack_a0,0,0x80);
    uVar2 = param_5 * 900;
    iStack_d8 = uVar2 + param_3;
    iStack_d4 = param_4 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,param_3);
    FUN_0c134a70(&iStack_d8,auStack_cc);
    if (param_6 == '\0') {
      uVar1 = FUN_0c125c38(0x2cbe0184);
      FUN_0c12a8bc(auStack_a0,0x80,uVar1,uStack_c4,uStack_c8);
      func_0x0c4c9490(param_1,auStack_a0);
      uVar1 = 3;
      uVar3 = 0xffffffec;
    }
    else {
      uVar1 = FUN_0c125c38(_FUN_0c584d9c);
      FUN_0c12a8bc(auStack_a0,0x80,uVar1,uStack_c4,uStack_c8);
      func_0x0c4c9490(param_1,auStack_a0);
      uVar1 = 1;
      uVar3 = 0x14;
    }
    func_0x0c4c9188(param_1,uVar1,uVar3,0xab);
    return;
  }
  FUN_0c130d20(3,0x2cbe014c,0x2cbde740,_FUN_0c584da0);
  return;
}


