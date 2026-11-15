// FUN_0c33e588 @ 0xc33e588  (FUN_0c3a2658)

undefined4 FUN_0c33e588(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char acStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0x14;
  uStack_24 = 8;
  uStack_20 = 0;
  uStack_1c = 0;
  iRam200cb8a8 = func_0x0c107084(0x2cb678c0,0xf,0x180,&uStack_28);
  if (iRam200cb8a8 == -1) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb67f04,0x2cd06784,*puVar2);
    piVar3 = (int *)func_0x0c1245bc();
    if (*piVar3 != 0x11) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb67f84,0x2cd06784,*puVar2);
      return 0xffffffff;
    }
    func_0x0c130d20(3,0x2cb67f2c,0x2cd06784);
    iRam200cb8a8 = func_0x0c107084(0x2cb678c0,3,0,0);
    if (iRam200cb8a8 == -1) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb67f50,0x2cd06784,*puVar2);
      return 0xffffffff;
    }
  }
  func_0x0c130d20(6,0x2cb67fb4,0x2cd06784,iRam200cb8a8);
  while( true ) {
    func_0x0c130d20(6,0x2cb68038,0x2cd06784);
    iVar1 = func_0x0c1445d0(iRam200cb8a8,acStack_30,8,0);
    if (iVar1 < 0) break;
    if (acStack_30[0] == '\x01') {
      func_0x0c33e1ec(uStack_2c);
    }
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cb67fdc,0x2cd06784,acStack_30[0],*puVar2);
  func_0x0c10710c(iRam200cb8a8);
  iRam200cb8a8 = 0xffffffff;
  func_0x0c130d20(6,0x2cb68010,0x2cd06784);
  return 0;
}


