/* L1h @ 0xc164c44 */

int L1h(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iStack00000008;
  
  iStack00000008 = param_4;
  if (param_3 < param_4) {
    iStack00000008 = iRam0c164c6c + param_2;
  }
  iVar1 = func_0x0c12a404(uRam0c164c60);
  if (iVar1 != 0) {
    func_0x0c164bb8();
    func_0x0c4c8e0c(0);
    iVar1 = -1;
  }
  return iVar1;
}

