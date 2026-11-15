/* rbel @ 0xc3a3704 */

void rbel(undefined4 param_1,byte param_2,undefined4 param_3,int param_4)

{
  undefined1 unaff_r4;
  byte in_r12;
  
  *(undefined4 *)(param_4 + 0xd8) = param_3;
  *(undefined4 *)(param_4 + 0xe0) = *(undefined4 *)(param_4 + 0x260);
  *(byte *)(param_4 + 0xd0) = param_2 & 0xcf | 0x30;
  *(undefined1 *)(param_4 + 0x5f4) = unaff_r4;
  *(undefined4 *)(param_4 + 0xdc) = *(undefined4 *)(param_4 + 0x2b0);
  *(byte *)(param_4 + 0xd0) = *(byte *)(param_4 + 0xd0) & 0xf0 | in_r12 & 0xf;
  *(byte *)(param_4 + 0xd1) = in_r12;
  return;
}

