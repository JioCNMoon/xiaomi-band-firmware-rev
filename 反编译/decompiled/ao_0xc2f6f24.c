/* ao @ 0xc2f6f24 */

undefined4 ao(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  while( true ) {
    iVar1 = getaddrinfo(param_1);
    func_0x0c2f7900();
    iVar2 = func_0x0c130b9c();
    if ((iVar2 == 0) && (iVar2 = func_0x0c2f78f0(iVar1), iVar2 == 0)) break;
    param_1 = func_0x0c2e9280();
    if (param_1 == 0) {
code_r0x0c2f6f4e:
      func_0x0c144f5c(uRam0c2f6f70);
      return 0x31;
    }
  }
  if (iVar1 != 0) {
    func_0x0c144f5c(uRam0c2f6f70);
    uVar3 = func_0x0c2fc2f4();
    return uVar3;
  }
  goto code_r0x0c2f6f4e;
}

