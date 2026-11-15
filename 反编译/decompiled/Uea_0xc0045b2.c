/* Uea @ 0xc0045b2 */

void Uea(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_4 + param_1 * 4);
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffff00ff | (param_2 & 0xff) << 8;
  return;
}

