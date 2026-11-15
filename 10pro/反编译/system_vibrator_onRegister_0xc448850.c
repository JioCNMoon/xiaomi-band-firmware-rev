// system_vibrator_onRegister @ 0xc448850  (FUN_0c3a2658)

void system_vibrator_onRegister(int param_1)

{
  int iVar1;
  uint uStack_1c;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(iVar1,0x150,0x1e0);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c4c8cb8(iVar1,uStack_1c,0);
    func_0x0c4c83f8(iVar1,0xff,0);
    func_0x0c4c8500(iVar1,0x30,0);
    *(undefined4 *)(iVar1 + 0x18) = 3;
    iRam20110024 = iVar1;
    func_0x0c4c8cb8(iVar1,0xff0000,0);
    func_0x0c4c83f0(iRam20110024,&UNK_0c508acd,0,0);
    return;
  }
  func_0x0c130d20(3,0x2cb8d794,0x2cb97ca0,0x2cd1f2f8);
  return;
}


