/* CIDK0F @ 0xc09e168 */

void CIDK0F(int param_1,undefined4 *param_2)

{
  char in_ZR;
  
  if (in_ZR != '\0') {
    *param_2 = *(undefined4 *)(param_1 + 0x50);
    param_2[1] = *(undefined4 *)(param_1 + 0x54);
  }
  return;
}

