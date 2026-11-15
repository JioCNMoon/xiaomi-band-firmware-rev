/* BEACON @ 0xc173358 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BEACON(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  
  while ((param_4[0x12] & 2) != 0) {
    func_0x0c4c8414(0x11,_DAT_0c173384);
    uVar1 = func_0x0c1241d4(uRam0c17337c,0x2be,uRam0c173388);
    param_2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    param_4 = *(undefined4 **)(iRam0c173380 + (int)uVar1 * 0xc);
  }
  *param_4 = param_2;
  return;
}

