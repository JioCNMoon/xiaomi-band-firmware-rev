// system_vibrator_onUnregister @ 0xc503ad0  (FUN_0c3a2658)

void system_vibrator_onUnregister(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c110a98(0x2cbbfc20,0x407,0x1b6);
  if (-1 < iVar1) {
    iVar2 = func_0x0c112640(iVar1,param_1,0xaf4);
    if (iVar2 != 0xaf4) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(6,0x2cb9aaf8,0x2cb7aa24,0x2cd2c24c,iVar2,*puVar3);
    }
    func_0x0c0f9e48(iVar1);
    return;
  }
  puVar3 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(6,0x2cbb4914,0x2cb7aa24,0x2cd2c24c,*puVar3);
  return;
}


