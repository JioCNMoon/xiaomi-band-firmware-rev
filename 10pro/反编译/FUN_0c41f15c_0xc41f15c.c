// FUN_0c41f15c @ 0xc41f15c  (thumb)

void FUN_0c41f15c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  FUN_0c130d20(4,0x2cb90da0,0x2cb91c34,0x2cd1d258);
  if (param_1 != 0) {
    uVar1 = FUN_0c41ef0c(param_1);
    iVar2 = func_0x0c4c8100(param_1);
    func_0x0c4c8420(uVar1,iVar2 + 1);
    func_0x0c4c91b0(uVar1,0x10);
    uVar3 = func_0x0c4c81e0(uVar1,0);
    func_0x0c4c91b0(uVar3,0x10);
    func_0x0c4c8cb8(uVar3,0xffffff,0);
    func_0x0c4c8770(uVar3,0);
    func_0x0c4c8500(uVar3,0x1e,0);
    func_0x0c4c8628(uVar3,0x10c);
    func_0x0c4c9188(uVar3,2,0,0x81);
    uStack_1c = uStack_1c & 0xff000000;
    uRam2010e888 = uVar3;
    uVar3 = func_0x0c4c90f0(uVar3);
    func_0x0c4c83e8(uVar3,0xed);
    func_0x0c4c8560(uVar3,uStack_1c);
    func_0x0c4c8198(uVar3,0xffffff);
    func_0x0c4c8e30(uVar3,0xff,0);
    func_0x0c4c9188(uVar3,9,0,0);
    func_0x0c4c7a58(uVar3,0x2cb91da4,0x14);
    func_0x0c4c7b10(uVar3,0xffffff,0);
    func_0x0c4c8770(uVar3,0,0);
    uVar1 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
    func_0x0c4c9188(uVar1,2,0,0x24);
    uVar3 = FUN_0c125c38(0x2cb91cd8);
    func_0x0c4c9490(uVar1,uVar3);
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d258,0x2cbcd084);
  return;
}


