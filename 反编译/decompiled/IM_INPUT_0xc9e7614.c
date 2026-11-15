/* IM_INPUT @ 0xc9e7614 */

undefined4 IM_INPUT(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c60997c();
  if (iVar1 != 0) {
    if (iVar1 == 0x5a) {
      func_0x0ca00dbc(*param_1,1);
      return 0;
    }
    if (iVar1 == 0xb4) {
      func_0x0ca00dbc(*param_1,2);
      return 0;
    }
    if (iVar1 != 0x10e) {
      uVar2 = func_0x0c60b92c();
      return uVar2;
    }
    iVar1 = 3;
  }
  func_0x0ca00dbc(*param_1,iVar1);
  return 0;
}

