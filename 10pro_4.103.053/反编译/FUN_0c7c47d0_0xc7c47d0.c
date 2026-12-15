// FUN_0c7c47d0 @ 0xc7c47d0  (thumb)

int FUN_0c7c47d0(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined3 uStack_24;
  
  if ((param_1 != 0) && (param_1 = func_0x0c597170(), param_1 != 0)) {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_38 = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_2c = 0;
    FUN_0c7a14d8(param_2,0xc,&uStack_38);
    uVar4 = uStack_38 & 0xffff;
    uVar1 = uStack_38._2_2_;
    uVar3 = uStack_34 & 0xffff;
    uVar2 = FUN_0c909348(0x20119cec);
    func_0x0c595d58(param_1,uVar2,0);
    func_0x0c5966a0(param_1,0xffffff,0);
    func_0x0c5973b8(param_1,0x2cc903b0,uVar4,uVar1,uVar3);
    FUN_0c7ae58c(param_1);
  }
  return param_1;
}


