/* phone_root @ 0xc33c170 */

void phone_root(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  
  *(uint *)(unaff_r4 + 0x459) = param_4 & 0xffffff | param_2 << 0x18;
  return;
}

