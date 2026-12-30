// FUN_0c0c788a @ 0xc0c788a  (thumb)

undefined4 FUN_0c0c788a(int param_1,uint *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_2[1] != *param_2) && (iVar3 = *(int *)(param_1 + 0x368), iVar3 != 0)) {
    puVar1 = (uint *)param_2[2];
    if (*(uint **)(iVar3 + 0x1c) <= puVar1 + ~param_2[1]) {
      if (*(uint **)(iVar3 + 0x1c) + *(int *)(iVar3 + 0x18) + 1 <= puVar1 + ~param_2[1]) {
        return 0;
      }
      uVar2 = *puVar1;
      *(undefined1 *)(param_3 + 1) = 0;
      *param_3 = *(int *)(iVar3 + 0x1c) +
                 (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18);
      param_2[2] = (uint)(puVar1 + 1);
      param_2[1] = param_2[1] + 1;
      return 1;
    }
  }
  return 0;
}


