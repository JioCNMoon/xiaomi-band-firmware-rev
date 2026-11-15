/* JFIF @ 0xc1734c4 */

void JFIF(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_r12;
  bool in_CY;
  undefined8 uVar2;
  
  uVar1 = (in_r12 + -0x8f000) - (uint)!in_CY;
  if (3 < uVar1) {
    func_0x0c4c8414(0x11,uRam0c1734fc,uVar1,param_4,param_4);
    param_3 = uRam0c173500;
    uVar2 = func_0x0c1241d4(uRam0c173504,0x357);
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uVar1 = (uint)uVar2;
  }
  *(undefined4 *)(iRam0c173508 + uVar1 * 4) = param_2;
  *(undefined4 *)(iRam0c17350c + uVar1 * 4) = param_3;
  *(undefined4 *)(iRam0c173510 + uVar1 * 4) = uRam0c173514;
  return;
}

