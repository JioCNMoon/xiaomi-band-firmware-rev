/* solid @ 0xc130da6 */

undefined4 solid(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint unaff_r5;
  uint in_r12;
  uint *puVar2;
  
  puVar2 = param_4 + 0x3c;
  while( true ) {
    uVar1 = param_2;
    if ((param_4[1] == param_2) || (uVar1 = param_4[1], param_2 == in_r12)) goto code_r0x0c130dc0;
    if (param_4 == puVar2) break;
    param_4 = param_4 + 2;
    unaff_r5 = *param_4;
    in_r12 = unaff_r5;
  }
  uVar1 = 0x1000;
  unaff_r5 = param_2;
code_r0x0c130dc0:
  *(uint *)(param_1 + 0x1c) = unaff_r5;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffeff0 | uVar1;
  return 0;
}

