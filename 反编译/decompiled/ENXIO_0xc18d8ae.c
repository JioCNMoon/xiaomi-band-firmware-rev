/* ENXIO @ 0xc18d8ae */

int ENXIO(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  
  param_1[2] = 1;
  *param_1 = 0;
  param_1[1] = (char)param_2;
  func_0x0c18fcfc(param_1 + 4);
  func_0x0c184720(param_1 + 0x80);
  func_0x0c18fce0(param_1 + 0x8c);
  func_0x0c18fce0(param_1 + 0xb0);
  func_0x0c184720(param_1 + 0xd4);
  iVar1 = func_0x0c191ea8(param_1 + 4,param_2);
  if (iVar1 != 0) {
    iVar1 = iRam0c18d8fc;
  }
  return iVar1;
}

