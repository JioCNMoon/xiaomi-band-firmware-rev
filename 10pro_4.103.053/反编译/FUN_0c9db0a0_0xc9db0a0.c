// FUN_0c9db0a0 @ 0xc9db0a0  (thumb)

void FUN_0c9db0a0(uint param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar3 = 1 << (param_1 & 0xff);
  uVar2 = (ushort)uVar3;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (param_2 == 0) {
    uVar3 = (uint)uRam20127460 & ~uVar3;
    uRam20127460 = (ushort)uVar3;
    if (uVar3 == 0) {
      func_0x0cbbae08(0);
    }
  }
  else {
    if (uRam20127460 == 0) {
      func_0x0cbbb1a8();
    }
    uRam20127460 = uRam20127460 | uVar2;
  }
  if (param_1 != 7) {
    func_0x0cbbb058(0x301d,(int)&uStack_1c + 2);
    uVar2 = uVar2 & 0xff;
    uVar1 = (ushort)((uint)uStack_1c >> 0x10);
    if (param_2 == 0) {
      uVar2 = uVar1 & ~uVar2;
    }
    else {
      uVar2 = uVar2 | uVar1;
    }
    uStack_1c = CONCAT22(uVar2,(undefined2)uStack_1c);
    func_0x0cbbb098(0x301d);
  }
  return;
}


