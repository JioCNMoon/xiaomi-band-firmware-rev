//  @ 0xc0072f0  (thumb)

uint FUN_0c0072f0(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = func_0x0c00b14c();
  uVar3 = func_0x0c0072a4();
  if (bRam20081244 < 0x2b) {
    FUN_0c0071ac(bRam20081244,6);
  }
  else {
    FUN_0c004dcc(6);
  }
  if (param_1 == 0) {
    FUN_0c005494(1);
    func_0x0c007a48(200000000);
    func_0x0c00565c(1);
    FUN_0c005674(200);
  }
  else {
    FUN_0c005494(1);
    func_0x0c007a48(52000000);
    func_0x0c00565c(0);
    FUN_0c005674(0x60);
    FUN_0c0053e0(1);
  }
  if (bRam20081244 < 0x2b) {
    FUN_0c0071ac(bRam20081244,uVar3);
  }
  else {
    FUN_0c004dcc(uVar3);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


