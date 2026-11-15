/* h2h @ 0xc2fbcb2 */

undefined4 h2h(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c139090(param_2 * 0x57);
  if (param_2 != 0) {
    iVar2 = iVar1 + 7;
    param_1 = param_1 + 7;
    do {
      iVar2 = func_0x0c4c8e04(iVar2,param_1,0x50);
      iVar2 = iVar2 + 0x57;
      param_1 = param_1 + 0x58;
    } while (iVar2 != param_2 * 0x57 + 7 + iVar1);
  }
  func_0x0c757c2c(iVar1,param_2 & 0xff);
  func_0x0c13904c(iVar1);
  return 0;
}

