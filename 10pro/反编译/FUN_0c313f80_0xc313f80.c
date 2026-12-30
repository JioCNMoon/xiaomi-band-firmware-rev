// FUN_0c313f80 @ 0xc313f80  (thumb)

int FUN_0c313f80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [104];
  int iStack_38;
  int iStack_34;
  
  if ((param_1 != 0) && (param_5 != 0)) {
    func_0x0c4c8980(param_5,0,0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x164);
    iStack_38 = -1;
    iStack_34 = -1;
    uStack_a8 = 3;
    uStack_b0 = param_3;
    uStack_ac = param_4;
    iVar1 = FUN_0c313b54(uVar2,&uStack_b0);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5bb98,0x2cd00c28,0x151,uVar2);
      return iVar1;
    }
    if (iStack_34 != -1 || iStack_38 != -1) {
      func_0x0c4c8db0(param_5,auStack_a0,0x80);
      return 0;
    }
    FUN_0c130d20(3,0x2cb5bbd0,0x2cd00c28,0x157,param_3,param_4);
  }
  return -0x16;
}


