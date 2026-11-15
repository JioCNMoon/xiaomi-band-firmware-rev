/* Byc @ 0xc2f65bc */

undefined4 Byc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    func_0x0c2f7900();
    iVar1 = func_0x0c130b9c();
    if ((iVar1 == 0) && (iVar1 = func_0x0c2f78f0(param_1), iVar1 == 0)) break;
    iVar1 = func_0x0c2e9280();
    if (iVar1 == 0) goto code_r0x0c2f65e2;
    param_1 = getaddrinfo(iVar1);
  }
  if (param_1 != 0) {
    func_0x0c144f5c(uRam0c2f6608);
    uVar2 = func_0x0c2fc39c();
    return uVar2;
  }
code_r0x0c2f65e2:
  func_0x0c144f5c(uRam0c2f6608);
  return 0x31;
}

