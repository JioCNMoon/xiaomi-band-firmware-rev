// set_best_value @ 0xc5aa2b8  (FUN_0c3a2658)

void set_best_value(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  
  func_0x0c130d20(6,0x2cb8e960,0x2cbe6f9c,0x2cd3e32c);
  iVar1 = func_0x0c110a98(0x2cb71a7c,0x443);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(6,0x2cbe715c,0x2cbe6f9c,0x2cd3e32c,iVar1,*puVar3);
    return;
  }
  auStack_24[0] = 0xe;
  uStack_20 = 0;
  iVar2 = func_0x0c1101a4(iVar1,0xe08,auStack_24);
  if (-1 < iVar2) {
    func_0x0c0f9e48(iVar1);
    uVar4 = uStack_20;
    func_0x0c130d20(6,0x2cbe71b4,0x2cbe6f9c,0x2cd3e32c,uStack_20);
    iVar1 = func_0x0c12adcc(0x2cbe71cc,0x2cb2a0c4);
    if (iVar1 == 0) {
      func_0x0c130d20(6,0x2cbe71e0,0x2cbe6f9c,0x2cd3e32c,uVar4);
    }
    else {
      func_0x0c12b9ac(iVar1,0x2cbd8ad0,uStack_20);
      func_0x0c12aea0(iVar1);
    }
    return;
  }
  puVar3 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(6,0x2cbe7184,0x2cbe6f9c,0x2cd3e32c,iVar2,*puVar3);
  func_0x0c0f9e48(iVar1);
  return;
}


