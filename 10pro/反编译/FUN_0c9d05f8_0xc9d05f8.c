// FUN_0c9d05f8 @ 0xc9d05f8  (FUN_0c3a2658)

undefined4 FUN_0c9d05f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2ccb3540,0x2cb8991c,0x2cdbe374);
  }
  else {
    iVar1 = func_0x0c9cfdc0();
    if (-1 < iVar1) {
      uVar2 = (**(code **)(param_1[1] + 0x38))(*param_1,param_1[3] + 0xc,param_3);
      return uVar2;
    }
  }
  return 0;
}


