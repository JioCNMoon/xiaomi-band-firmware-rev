/* s2F @ 0xc27bba8 */

undefined4 * s2F(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar1 = func_0x0c142034(1,&uStack_20);
  if (iVar1 == 0) {
    uStack_30 = uStack_20;
    uStack_2c = uStack_1c;
    iStack_28 = (int)((longlong)iRam0c27bbf4 * (longlong)iStack_18 >> 0x26) - (iStack_18 >> 0x1f);
  }
  else {
    func_0x0c13161c(&uStack_30,0);
  }
  *param_1 = uStack_30;
  param_1[1] = uStack_2c;
  param_1[2] = iStack_28;
  param_1[3] = uStack_24;
  return param_1;
}

