// FUN_0c4d13d8 @ 0xc4d13d8  (thumb)

void FUN_0c4d13d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  
  iVar1 = FUN_0c4d05bc();
  if (iVar1 == 0) {
    uVar2 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(param_1,uVar2,0);
    FUN_0c4d05bc(param_1,extraout_r1,param_3,param_4);
    func_0x0c4c8628(param_1,0x150,uRam20114a6c);
    func_0x0c4c8830(param_1,2,0);
    return;
  }
  if (cRam20114a68 != '\0') {
    func_0x0c4c8628(param_1,0x150,uRam20114a6c);
    func_0x0c4c8830(param_1,2,0);
    return;
  }
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c8830(param_1,3,0);
    return;
  }
  func_0x0c4c8830(param_1,1,0);
  return;
}


