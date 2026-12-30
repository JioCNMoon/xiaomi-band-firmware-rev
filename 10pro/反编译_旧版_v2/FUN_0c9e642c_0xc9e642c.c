// FUN_0c9e642c @ 0xc9e642c  (FUN_0c3a2658)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9e642c(void)

{
  uint uVar1;
  uint auStack_24 [3];
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = (uint)bRam20140ce8;
  if (uVar1 == 0) {
    bRam20140ce8 = 1;
    func_0x0c130d20(6,0x2ccb937c,0x2ccb9188,0x2cdc0b90);
    auStack_24[1] = 100;
    auStack_24[0] = uVar1;
    auStack_24[2] = uVar1;
    uStack_18 = uVar1;
    uStack_14 = uVar1;
    func_0x0c129854(auStack_24 + 2);
    func_0x0c1298a4(auStack_24 + 2,0x2000);
    func_0x0c1298c8(auStack_24 + 2,auStack_24 + 1);
    func_0x0c129a10(auStack_24,auStack_24 + 2,0xcaa62bd,0);
    func_0x0c129a54(auStack_24[0],0x2ccb9188);
    func_0x0c144cf0(auStack_24[0]);
    func_0x0c129880(auStack_24 + 2);
    return;
  }
  func_0x0c130d20(6,0x2ccb9354,0x2ccb9188,0x2cdc0b90);
  return;
}


