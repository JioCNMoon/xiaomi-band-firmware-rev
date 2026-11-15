/* NML1 @ 0xc1998c2 */

void NML1(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_r7;
  uint unaff_r8;
  uint in_r12;
  
  uVar2 = *(uint *)(unaff_r7 + 0x18);
  uVar1 = (unaff_r8 >> 2) + (unaff_r8 & 0xfffffffc);
  *(uint *)(param_1 + 0x20) = uVar1 + uVar2;
  uVar1 = (uint)CARRY4(unaff_r8 >> 2,unaff_r8 & 0xfffffffc) + (uint)CARRY4(uVar1,uVar2);
  *(uint *)(param_1 + 0x24) = param_2 + uVar1;
  uVar1 = (uint)CARRY4(param_2,uVar1);
  uVar2 = (uint)CARRY4(param_3,uVar1);
  *(uint *)(param_1 + 0x28) = param_3 + uVar1;
  *(uint *)(param_1 + 0x2c) = in_r12 + uVar2;
  *(uint *)(param_1 + 0x30) = (unaff_r8 & 3) + (uint)CARRY4(in_r12,uVar2);
  return;
}

