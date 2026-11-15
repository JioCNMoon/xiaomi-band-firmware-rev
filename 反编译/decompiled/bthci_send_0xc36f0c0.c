/* bthci_send @ 0xc36f0c0 */

void bthci_send(void)

{
  int iVar1;
  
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

