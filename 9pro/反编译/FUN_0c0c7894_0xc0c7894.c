// FUN_0c0c7894 @ 0xc0c7894  (thumb)

undefined4 FUN_0c0c7894(int param_1,int param_2,int *param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char in_ZR;
  
  if ((in_ZR == '\0') && (iVar3 = *(int *)(param_1 + 0x368), iVar3 != 0)) {
    puVar1 = *(uint **)(param_2 + 8);
    if (*(uint **)(iVar3 + 0x1c) <= puVar1 + ~param_4) {
      if (*(uint **)(iVar3 + 0x1c) + *(int *)(iVar3 + 0x18) + 1 <= puVar1 + ~param_4) {
        return 0;
      }
      uVar2 = *puVar1;
      *(undefined1 *)(param_3 + 1) = 0;
      *param_3 = *(int *)(iVar3 + 0x1c) +
                 (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18);
      *(uint **)(param_2 + 8) = puVar1 + 1;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      return 1;
    }
  }
  return 0;
}


