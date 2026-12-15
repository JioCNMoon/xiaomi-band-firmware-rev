// FUN_0ca38fb4 @ 0xca38fb4  (thumb)

uint FUN_0ca38fb4(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (*(int *)(param_3 + 0x18) + 1) - *(int *)(param_3 + 0x14);
  iVar2 = (uint)(*(int *)(param_3 + 0x16c) * (*(int *)(param_3 + 0xdc) + 4) +
                 *(int *)(param_3 + 0x168) * 0x24 +
                *(int *)(param_3 + 0x150) * iVar2 + iVar2 * 8 + 0x48) /
          (uint)(*(int *)(param_3 + 200) * *(int *)(param_3 + 0xc)) + 3;
  uVar1 = iVar2 - *(int *)(param_3 + 0x120);
  *(int *)(param_3 + 0x140) = iVar2;
  return uVar1 & ~((int)uVar1 >> 0x1f);
}


