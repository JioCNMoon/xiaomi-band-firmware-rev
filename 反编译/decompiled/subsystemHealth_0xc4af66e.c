/* subsystemHealth @ 0xc4af66e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void subsystemHealth(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  uVar1 = _DAT_0c4af68c;
  if (unaff_r8 <= unaff_r9) {
    uVar1 = _DAT_0c4af6b8;
  }
  uVar1 = func_0x0c125c8c(uVar1);
  func_0x0c12a910(unaff_r7 + 0x28,0x20,uVar1);
  iVar2 = func_0x0c4af424();
  if (iVar2 == 0) {
    func_0x0c125c8c(uRam0c4af6a4);
    func_0x0c12a910();
  }
  else {
    func_0x0c130d74(6,uRam0c4af69c,uRam0c4af698,uRam0c4af694);
    func_0x0c125c8c(uRam0c4af6a0);
    func_0x0c12a910();
  }
  return;
}

