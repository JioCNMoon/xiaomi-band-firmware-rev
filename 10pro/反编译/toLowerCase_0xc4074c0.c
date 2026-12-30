// toLowerCase @ 0xc4074c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void toLowerCase(void)

{
  int iVar1;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [15];
  undefined1 uStack_159;
  undefined1 uStack_158;
  undefined1 uStack_137;
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  undefined1 auStack_c0 [176];
  
  if (cRam2010d8a5 == '\0') {
    FUN_0c5687f8(0x2010d8c0,0x1d);
    FUN_0c568830(0x2010d8a8);
    cRam2010d8a5 = '\x01';
  }
  func_0x0c4c8980(auStack_168,0,0x98);
  uStack_180 = uRam2010d8c0;
  uStack_17c = uRam2010d8c4;
  uStack_170 = uRam2010d8d0;
  uStack_178 = uRam2010d8c8;
  uStack_174 = uRam2010d8cc;
  uStack_16c = uRam2010d8d4;
  auStack_168[0] = uRam2010d8d8;
  if (cRam2010d9f8 != '\0') {
    iVar1 = FUN_0c31ae94(0x2cb71cd4,0);
    if (iVar1 != 0) {
      auStack_d0[0] = 5;
      uStack_c8 = 1;
      func_0x0c4c8db0(auStack_c0,&uStack_180,0xb0);
      iVar1 = PcCmd(auStack_d0);
      if (iVar1 != 0) {
        FUN_0c130d20(3,_FUN_0c40770c,0x2cb8b454,0x2cd1a9f0);
      }
      FUN_0c130d20(6,_oneoldstyle,0x2cb8b454,0x2cd1a9f0);
      return;
    }
    FUN_0c59ec24(&uStack_180);
    FUN_0c57abc0(&uStack_180);
    FUN_0c5887c0(&uStack_180);
    iVar1 = FUN_0c9dcf28();
    if (iVar1 == 0) {
      iVar1 = FUN_0c31ae94(0x2cb87bfc,0);
      if (iVar1 == 1) {
        uStack_159 = 1;
        goto LAB_0c4075c2;
      }
      iVar1 = FUN_0c31ae94(0x2cb87bfc,0);
      if (iVar1 != 0) goto LAB_0c4075c2;
    }
    uStack_159 = 0;
LAB_0c4075c2:
    iVar1 = FUN_0c31ae94(0x2cb87c34,1);
    if ((iVar1 == 1) || (iVar1 = FUN_0c31ae94(0x2cb87c34,1), iVar1 == 0)) {
      uStack_158 = (undefined1)iVar1;
    }
    FUN_0c56d658(&uStack_180);
    FUN_0c4103c8(&uStack_180);
    uStack_137 = FUN_0c59587c();
    uStack_c8 = 0;
    auStack_d0[0] = 5;
    func_0x0c4c8db0(auStack_c0,&uStack_180,0xb0);
    FUN_0c130d20(6,_onedotenleader,0x2cb8b454,0x2cd1a9f0);
    iVar1 = PcCmd(auStack_d0);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c130d20(3,_toLocaleLowerCase,0x2cb8b454,0x2cd1a9f0);
    return;
  }
  FUN_0c59ec24(&uStack_180);
  FUN_0c57abc0(&uStack_180);
  FUN_0c5887c0(&uStack_180);
  iVar1 = FUN_0c9dcf28();
  if (iVar1 == 0) {
    iVar1 = FUN_0c31ae94(0x2cb87bfc,0);
    if (iVar1 == 1) {
      uStack_159 = 1;
      goto LAB_0c407526;
    }
    iVar1 = FUN_0c31ae94(0x2cb87bfc,0);
    if (iVar1 != 0) goto LAB_0c407526;
  }
  uStack_159 = 0;
LAB_0c407526:
  iVar1 = FUN_0c31ae94(0x2cb87c34,1);
  if ((iVar1 == 1) || (iVar1 = FUN_0c31ae94(0x2cb87c34,1), iVar1 == 0)) {
    uStack_158 = (undefined1)iVar1;
  }
  FUN_0c56d658(&uStack_180);
  FUN_0c4103c8(&uStack_180);
  uStack_137 = FUN_0c59587c();
  auStack_d0[0] = 5;
  uStack_c8 = 0;
  func_0x0c4c8db0(auStack_c0,&uStack_180,0xb0);
  iVar1 = PcCmd(auStack_d0);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb8b4bc,0x2cb8b454,0x2cd1a9f0);
  }
  cRam2010d9f8 = 1;
  FUN_0c130d20(6,0x2cb8b4dc,0x2cb8b454,0x2cd1a9f0);
  return;
}


