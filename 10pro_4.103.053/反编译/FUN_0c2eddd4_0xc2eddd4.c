// FUN_0c2eddd4 @ 0xc2eddd4  (thumb)

undefined4 FUN_0c2eddd4(int param_1,uint *param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2[1] != *param_2) && (iVar2 = *(int *)(param_1 + 0x368), iVar2 != 0)) {
    puVar1 = (uint *)param_2[2];
    if ((*(uint **)(iVar2 + 0x1c) <= puVar1 + ~param_2[1]) &&
       (puVar1 + ~param_2[1] < *(uint **)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x18) + 1)) {
      uVar3 = *puVar1;
      *(undefined1 *)(param_3 + 1) = 0;
      *param_3 = *(int *)(iVar2 + 0x1c) +
                 (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18);
      param_2[2] = (uint)(puVar1 + 1);
      param_2[1] = param_2[1] + 1;
      return 1;
    }
  }
  return 0;
}


