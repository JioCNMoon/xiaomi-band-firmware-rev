// FUN_0c2f86a4 @ 0xc2f86a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f86d6) */

uint FUN_0c2f86a4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x1e4);
  iVar2 = *(int *)(param_1 + 0x1e0);
  iVar3 = (*(int *)(param_1 + 0x1e8) - uVar1) + *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (-1 < param_2) {
    return uVar1 & (int)(iVar2 * ((iVar3 + param_2) / iVar2) + uVar1) >> 0x20;
  }
  uVar4 = iVar2 * ((iVar3 - param_2) / iVar2) + uVar1;
  if (0x7fffffff < uVar4) {
    uVar4 = uVar1;
  }
  return -uVar4;
}


