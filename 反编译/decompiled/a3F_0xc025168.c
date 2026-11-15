/* a3F @ 0xc025168 */

void a3F(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) & 0xff0000ff;
  *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) | 0xa0a00;
  iVar1 = iRam0c0251b8;
  *(uint *)(param_4 + 0xa4) = (*puRam0c0251b4 / param_2) * 10000;
  *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) & 0xfffffff7;
  *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) | 0x20000000;
  *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) | 2;
  return;
}

