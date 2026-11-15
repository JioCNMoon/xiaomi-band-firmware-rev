/* iCF @ 0xc0042a0 */

void iCF(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool in_ZR;
  bool in_CY;
  undefined8 uVar1;
  
  if (in_CY && !in_ZR) {
    do {
      uVar1 = func_0x0c0041fc(param_1);
      param_1 = param_3;
      param_3 = param_1;
    } while ((uint)uVar1 < (uint)((ulonglong)uVar1 >> 0x20));
    return;
  }
  do {
  } while (*(int *)(*(int *)(iRam0c0042b4 + 0x24) + 0xc) << 0x1f < 0);
  return;
}

