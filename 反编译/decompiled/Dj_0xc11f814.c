/* Dj @ 0xc11f814 */

uint Dj(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int in_lr;
  
  iVar2 = (uint)(*(int *)(param_3 + 0x164) * in_lr + param_4 * 0x24 +
                param_2 * 0x20 * param_2 + param_2 * 8 + 0x48) /
          (uint)(*(int *)(param_3 + 0xc0) * *(int *)(param_3 + 0xc)) + 3;
  uVar1 = iVar2 - *(int *)(param_3 + 0x118);
  *(int *)(param_3 + 0x138) = iVar2;
  return uVar1 & ~((int)uVar1 >> 0x1f);
}

