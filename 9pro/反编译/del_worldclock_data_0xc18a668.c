// del_worldclock_data @ 0xc18a668  (thumb)

int del_worldclock_data(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  int unaff_r8;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  iVar1 = on_destroy();
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c67188f,0x2c671623,*puVar2);
    unaff_r8 = iVar1;
  }
  else {
    func_0x0c2ffe20();
  }
  func_0x0c2fdba4();
  return unaff_r8;
}


