// FUN_0c582680 @ 0xc582680  (thumb)

void FUN_0c582680(int param_1,undefined4 param_2,uint param_3,int param_4,char param_5,char param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iStack_d8;
  int iStack_d4;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_a0 [132];
  
  if (param_1 == 0) {
    return;
  }
  func_0x0c4c8980(auStack_a0,0,0x80);
  if ((param_3 == 0 && param_4 == 0) || (param_5 == 0)) {
    if (param_6 != '\0') {
      uVar1 = FUN_0c125c38(0x2cbdf9d8);
      FUN_0c130bd8(auStack_a0,uVar1,0x7f);
      func_0x0c4c9490(param_1,auStack_a0);
      goto LAB_0c582744;
    }
    uVar1 = FUN_0c125c38(0x2cbdfa08);
    FUN_0c130bd8(auStack_a0,uVar1,0x7f);
    func_0x0c4c9490(param_1,auStack_a0);
  }
  else {
    uVar3 = param_5 * 900;
    iStack_d8 = uVar3 + param_3;
    iStack_d4 = param_4 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_3);
    FUN_0c134a70(&iStack_d8,auStack_cc);
    if (param_6 != '\0') {
      uVar1 = FUN_0c125c38(0x2cbdfa34);
      FUN_0c12a8bc(auStack_a0,0x80,uVar1,uStack_c4,uStack_c8);
      func_0x0c4c9490(param_1,auStack_a0);
LAB_0c582744:
      uVar1 = 1;
      uVar2 = 4;
      goto LAB_0c5826d0;
    }
    uVar1 = FUN_0c125c38(0x2cbdfa60);
    FUN_0c12a8bc(auStack_a0,0x80,uVar1,uStack_c4,uStack_c8);
    func_0x0c4c9490(param_1,auStack_a0);
  }
  uVar1 = 3;
  uVar2 = 0xfffffffc;
LAB_0c5826d0:
  func_0x0c4c9188(param_1,uVar1,uVar2,0x84);
  return;
}


