/* bthci_receive @ 0xc36f0b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bthci_receive(undefined4 param_1)

{
  int iVar1;
  
  func_0x0c1241d4(_DAT_0c36f0c0,0x29,param_1);
  iVar1 = func_0x0c139020();
  if (iVar1 != 0) {
    return;
  }
  func_0x0c1241d4(uRam0c36f0dc,0x33,0);
  iVar1 = func_0x0c1390e4();
  if (iVar1 != 0) {
    return;
  }
  func_0x0c1241d4(uRam0c36f0f8,0x40,0);
  func_0x0c4c8e04();
  return;
}

