// FUN_0c767b08 @ 0xc767b08  (thumb)

undefined4 FUN_0c767b08(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c767af4(), iVar1 != 0)) {
    uVar2 = FUN_0c20010c();
    iVar3 = func_0x0c597140(param_1,0x2cc6df8c);
    if (iVar3 == 0) {
      (**(code **)(iVar1 + 0x48))();
      FUN_0c1ffaf8(0,uVar2,0x2cc6df8c);
      return uVar2;
    }
    iVar3 = func_0x0c597140(param_1,0x2cc8bd98);
    if (iVar3 == 0) {
      (**(code **)(iVar1 + 0x40))();
      uVar4 = FUN_0ca9d318();
      FUN_0c1ffaf8(uVar4,uVar2,0x2cc8bd98);
      return uVar2;
    }
    iVar3 = func_0x0c597140(param_1,0x2cc6ded4);
    if (iVar3 == 0) {
      (**(code **)(iVar1 + 0x44))();
      uVar4 = FUN_0ca9d338();
      FUN_0c1ffaf8(uVar4,uVar2,0x2cc6ded4);
      return uVar2;
    }
    iVar3 = func_0x0c597140(param_1,0x2cc6dde8);
    if (iVar3 == 0) {
      (**(code **)(iVar1 + 0x4c))();
      FUN_0c1ffaf8(0,uVar2,0x2cc6dde8);
      return uVar2;
    }
    FUN_0c1feff0(uVar2);
  }
  return 0;
}


