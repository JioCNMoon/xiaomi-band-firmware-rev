/* demo_show_timer_cb @ 0xc05ac78 */

int demo_show_timer_cb(int param_1,int param_2,short param_3,int param_4)

{
  int iVar1;
  int in_r12;
  
  iVar1 = (int)(short)in_r12 * (int)(short)(param_3 + -0x1de3) + 0x4000 >> 0xf;
  if ((param_1 - in_r12) + iVar1 <= param_2) {
    return (int)(short)((short)iVar1 + (-0x8000 - (short)(param_4 >> 0xf)));
  }
  return param_1;
}

