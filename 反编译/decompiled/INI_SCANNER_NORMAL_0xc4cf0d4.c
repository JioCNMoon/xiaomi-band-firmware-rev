/* INI_SCANNER_NORMAL @ 0xc4cf0d4 */

void INI_SCANNER_NORMAL(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c4085b4();
  iVar1 = func_0x0c408b84();
  iVar2 = func_0x0c408b34();
  func_0x0c4c8884(iVar2,1);
  iVar3 = func_0x0c3fb8ac();
  if ((iVar3 == 9) || (iVar3 = func_0x0c3fb8ac(), iVar3 == 0x12)) {
    func_0x0c4c8884(iVar2,3,0);
    func_0x0c4c8884(iVar1,3,0);
  }
  if (iVar2 != 0) {
    func_0x0c9a672c(iVar2);
  }
  if (iVar1 != 0) {
    func_0x0c9a672c(iVar1);
  }
  FNM_PATHNAME(0);
  func_0x0c4cd6b4();
  func_0x0c408f34();
  iVar3 = func_0x0c3fb8ac();
  if ((iVar3 == 9) || (iVar3 = func_0x0c3fb8ac(), iVar3 == 0x12)) {
    iVar3 = func_0x0c4c87e4(iVar1);
    func_0x0c4c9304(iVar2,iVar3 + -3);
    iVar2 = func_0x0c4c87e4(iVar1);
    func_0x0c4c9304(iVar1,iVar2 + -3);
  }
  func_0x0c4c8444();
  return;
}

