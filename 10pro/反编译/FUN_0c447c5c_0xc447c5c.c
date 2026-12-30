// FUN_0c447c5c @ 0xc447c5c  (thumb)

undefined4 FUN_0c447c5c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cb97874,0x2cb9786c,0x2cd1f134);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb9786c,0x2cd1f134);
    uVar1 = 0;
  }
  else {
    func_0x0c4c8a30(param_1);
    func_0x0c4c89c0(param_1,0);
    func_0x0c4c7c60(param_1,0);
    func_0x0c4c80a0(param_1,0);
    func_0x0c4c93c0(param_1,0);
    func_0x0c4c83f8(param_1,0);
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c8628(uVar1,0x78);
    func_0x0c4c7fa0(uVar1,0x2cb974dc);
    func_0x0c4c9188(uVar1,2,0,0x28);
    uVar2 = func_0x0c4c8f30(param_1);
    func_0x0c4c8420(uVar2,0x144);
    uVar3 = FUN_0c125c38(0x2cb978e8);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8bf8(uVar2,0);
    FUN_0c3ff898(uVar2,0x2010d06c,0xff,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
    uVar1 = FUN_0c988474(param_1);
    func_0x0c4c8628(uVar1,0x144,0x50);
    uVar3 = FUN_0c125c38(0x2cb9753c);
    FUN_0c988688(uVar1,0x2cb417c4,uVar3);
    uVar3 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar1,uVar3);
    FUN_0c988510(uVar1,0x222222);
    func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x18);
  }
  return uVar1;
}


