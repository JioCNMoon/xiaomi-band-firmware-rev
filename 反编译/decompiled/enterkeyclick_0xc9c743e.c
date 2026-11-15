/* enterkeyclick @ 0xc9c743e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void enterkeyclick(int param_1)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = iRam0c9c7478;
  if (param_1 != 0) {
    func_0x0c130d74(3,_DAT_0c9c7488,_DAT_0c9c7484,_DAT_0c9c7480);
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uRam0c9c748c;
  (**(code **)(iVar1 + 8))(unaff_r7 + 4);
  return;
}

