/* globalThis @ 0xc83bbc0 */

int globalThis(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  undefined4 in_cr14;
  
  coprocessor_loadlong(9,in_cr14,unaff_r7 + 0x350);
  return (param_1 + 9) - param_4 >> 3;
}

