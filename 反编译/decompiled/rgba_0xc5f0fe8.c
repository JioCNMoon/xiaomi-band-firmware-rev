/* rgba @ 0xc5f0fe8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rgba(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r3;
  uint unaff_r4;
  char in_CY;
  undefined4 uStack_14;
  int iStack_10;
  
  puVar1 = _DAT_0c5f102c;
  if (in_CY == '\0') {
    uVar2 = func_0x0c229800(uRam0c5f0fa0,0);
    func_0x0c135d60(_DAT_0c5f0fa4);
    uStack_14 = 0;
    iVar3 = func_0x0c229880(uVar2,0xa7f,&uStack_14);
    if (iVar3 != 0) {
      func_0x0c130d74(3,uRam0c5f0fac,iVar3);
    }
    func_0x0c135d60(10000);
    func_0x0c2296a4(uVar2);
    func_0x0c5ed2f0(uRam0c5f0fa8,uStack_14);
    return 1;
  }
  if (0xbe < unaff_r4) {
    iStack_10 = in_r3;
    iVar3 = func_0x0c31b258(uRam0c5f1030,_DAT_0c5f102c,0x40);
    uVar2 = uRam0c5f1030;
    if (iVar3 == 0x40) {
      *(undefined1 *)((int)puVar1 + 0xf) = 0;
      *puVar1 = 0;
      iVar3 = func_0x0c5f7b0c(uVar2,puVar1,0x40);
      if (iVar3 == 0) {
        func_0x0c5ed2f0(uRam0c5f1034);
        return 1;
      }
    }
    func_0x0c5ed2f0(uRam0c5f1038);
    return 0;
  }
  if (in_r3 == 0) {
    uVar2 = func_0x0c5f0ae8();
    return uVar2;
  }
  func_0x0c5ed2f0(uRam0c5f0f48);
  return 1;
}

