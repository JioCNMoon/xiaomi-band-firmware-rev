// system_internal_power_wrap_reboot @ 0xc448654  (FUN_0c3a2658)

void system_internal_power_wrap_reboot(int param_1)

{
  int iVar1;
  uint uStack_74;
  int iStack_70;
  undefined *puStack_6c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_2c;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(iVar1,0x150,0x1e0);
    uStack_74 = uStack_74 & 0xff000000;
    func_0x0c4c8cb8(iVar1,uStack_74,0);
    func_0x0c4c83f8(iVar1,0xff,0);
    func_0x0c4c8500(iVar1,0x30,0);
    *(undefined4 *)(iVar1 + 0x18) = 2;
    iRam20110028 = iVar1;
    func_0x0c4c8930(&iStack_70);
    uStack_4c = 0;
    uStack_48 = 0x80000000;
    uStack_40 = 500;
    uStack_44 = 100;
    puStack_6c = &UNK_0c50855d;
    uStack_2c = 0xffff;
    iStack_70 = iVar1;
    func_0x0c4c7ce0(&iStack_70);
    func_0x0c4c83f0(iRam20110028,&UNK_0c508a29,0,0);
    return;
  }
  func_0x0c130d20(3,0x2cb8d794,0x2cb97ca0,0x2cd1f314);
  return;
}


