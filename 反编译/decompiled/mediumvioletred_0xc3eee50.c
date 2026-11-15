/* mediumvioletred @ 0xc3eee50 */

undefined4 mediumvioletred(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  int in_r12;
  char in_ZR;
  
  while( true ) {
    param_4 = param_4 + 1;
    if (in_ZR != '\0') {
      return *(undefined4 *)(in_r12 + 4);
    }
    if (param_4 == 0x37) break;
    in_r12 = param_3 + param_4 * 8;
    in_ZR = *(byte *)(param_3 + param_4 * 8) == param_1;
  }
  return uRam0c3eee70;
}

