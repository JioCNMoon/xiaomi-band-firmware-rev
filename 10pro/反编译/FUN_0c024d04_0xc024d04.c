// FUN_0c024d04 @ 0xc024d04  (FUN_0c3a2658)

uint FUN_0c024d04(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = func_0x0c028ce8();
  uVar3 = func_0x0c024cb8();
  if (bRam200b08e1 < 0x2b) {
    h9r(bRam200b08e1,6);
  }
  else {
    func_0x0c022848(6);
  }
  if (param_1 == 0) {
    FUN_unresolved(1);
    func_0x0c025454(200000000);
    func_0x0c023094(1);
    hV(200);
  }
  else {
    FUN_unresolved(1);
    func_0x0c025454(52000000);
    func_0x0c023094(0);
    hV(0x60);
    FUN_unresolved(1);
  }
  if (bRam200b08e1 < 0x2b) {
    h9r(bRam200b08e1,uVar3);
  }
  else {
    func_0x0c022848(uVar3);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


