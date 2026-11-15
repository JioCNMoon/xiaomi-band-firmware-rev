/* dB @ 0xc1245e8 */

undefined4 * dB(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c124610();
    *puVar2 = 9;
  }
  else {
    iVar1 = func_0x0c1112f0(*param_1,param_1 + 1,0x62);
    if (0 < iVar1) {
      return param_1 + 1;
    }
  }
  return (undefined4 *)0x0;
}

