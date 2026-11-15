/* FNM_PERIOD @ 0xc4cd914 */

uint FNM_PERIOD(uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if ((!in_CY || in_ZR) && (uVar1 = 0x16800U >> (param_1 & 0xff) & 1, uVar1 != 0)) {
    return uVar1;
  }
  return (uint)(param_3 == 0x11);
}

