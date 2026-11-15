/* SpSr @ 0xc1998b4 */

void SpSr(uint param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r7;
  int unaff_r8;
  uint uVar4;
  int unaff_r11;
  uint in_r12;
  uint in_lr;
  
  piVar1 = (int *)(param_1 >> 0x10);
  uVar4 = unaff_r11 * *piVar1 + unaff_r8 + (uint)CARRY4(in_r12,in_lr);
  uVar3 = *(uint *)(unaff_r7 + 0x18);
  uVar2 = (uVar4 >> 2) + (uVar4 & 0xfffffffc);
  piVar1[8] = uVar2 + uVar3;
  uVar2 = (uint)CARRY4(uVar4 >> 2,uVar4 & 0xfffffffc) + (uint)CARRY4(uVar2,uVar3);
  piVar1[9] = param_2 + uVar2;
  uVar2 = (uint)CARRY4(param_2,uVar2);
  uVar3 = (uint)CARRY4(param_3,uVar2);
  piVar1[10] = param_3 + uVar2;
  piVar1[0xb] = in_r12 + in_lr + uVar3;
  piVar1[0xc] = (uVar4 & 3) + (uint)CARRY4(in_r12 + in_lr,uVar3);
  return;
}

