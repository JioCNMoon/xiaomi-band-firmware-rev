/* Hz @ 0xc1d2ab8 */

int Hz(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(param_2 + param_1) = unaff_r5;
  *(uint *)(param_4 + 0xc) =
       *(uint *)(param_4 + 0xc) & 0x8000007f | (unaff_r6 + 0xffU & 0xffffff) << 7;
  return *(int *)(unaff_r4 + 0x88) + unaff_r6 + 0xffU;
}

