/* pressure_widget21_disable @ 0xc9991c4 */

void pressure_widget21_disable(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint unaff_r5;
  
  while( true ) {
    unaff_r5 = unaff_r5 + 1;
    uVar1 = func_0x0ca0088c();
    if (uVar1 <= unaff_r5) break;
    iVar2 = func_0x0ca002b4();
    if ((iVar2 != 0) && (iVar3 = func_0x0ca00b2c(iVar2,0x40000), iVar3 != 0)) {
      iVar3 = func_0x0ca0030c(iVar2);
      if (iVar3 == 0) {
        func_0x0ca00b14(2,uRam0c9991e8,0x4b,uRam0c9991e4);
      }
      else {
        iVar3 = func_0x0ca0088c();
        func_0x0ca0073c(iVar2,iVar3 + -1);
      }
    }
  }
  return;
}

