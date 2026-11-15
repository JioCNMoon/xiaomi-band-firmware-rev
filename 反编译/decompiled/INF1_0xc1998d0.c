/* INF1 @ 0xc1998d0 */

void INF1(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint unaff_r4;
  uint uVar2;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  int unaff_r11;
  uint in_r12;
  
  param_4 = param_4 * 0x40000;
  *(uint *)(param_4 + 0x20) = unaff_r4 + unaff_r5 + unaff_r6;
  uVar2 = unaff_r11 * 2 + (uint)CARRY4(unaff_r4,unaff_r5) +
          (uint)CARRY4(unaff_r4 + unaff_r5,unaff_r6);
  *(uint *)(param_4 + 0x24) = param_2 + uVar2;
  uVar2 = unaff_r11 * 2 + (uint)CARRY4(param_2,uVar2);
  uVar1 = unaff_r11 * 2 + (uint)CARRY4(param_3,uVar2);
  *(uint *)(param_4 + 0x28) = param_3 + uVar2;
  *(uint *)(param_4 + 0x2c) = in_r12 + uVar1;
  *(uint *)(param_4 + 0x30) = (unaff_r8 & 3) + (uint)CARRY4(in_r12,uVar1);
  return;
}

