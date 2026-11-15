/* Eacutesmall @ 0xc40d514 */

uint Eacutesmall(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)((ulonglong)param_4 * (ulonglong)param_3 >> 0x25) * param_1 + param_1;
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  return uVar1;
}

