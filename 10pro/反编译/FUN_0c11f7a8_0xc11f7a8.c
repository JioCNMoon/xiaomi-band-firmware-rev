// FUN_0c11f7a8 @ 0xc11f7a8  (thumb)

uint FUN_0c11f7a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (*(int *)(param_3 + 0x18) + 1) - *(int *)(param_3 + 0x14);
  iVar2 = (uint)(*(int *)(param_3 + 0x164) * (*(int *)(param_3 + 0xd4) + 4) +
                 *(int *)(param_3 + 0x160) * 0x24 +
                *(int *)(param_3 + 0x148) * iVar2 + iVar2 * 8 + 0x48) /
          (uint)(*(int *)(param_3 + 0xc0) * *(int *)(param_3 + 0xc)) + 3;
  uVar1 = iVar2 - *(int *)(param_3 + 0x118);
  *(int *)(param_3 + 0x138) = iVar2;
  return uVar1 & ~((int)uVar1 >> 0x1f);
}


