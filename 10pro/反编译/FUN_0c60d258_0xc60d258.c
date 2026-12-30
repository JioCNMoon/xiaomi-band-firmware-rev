// FUN_0c60d258 @ 0xc60d258  (thumb)

void FUN_0c60d258(int *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_2 != -1) {
    iVar3 = *(int *)(*param_1 + 0x34);
    do {
      puVar2 = (uint *)(iVar3 + param_2 * 4);
      if ((param_2 < 1) ||
         (puVar4 = puVar2 + -1,
         -1 < (int)((uint)*(byte *)((puVar2[-1] & 0x7f) + 0x2cd476e8) << 0x1b))) {
        puVar4 = puVar2;
      }
      uVar1 = *puVar4;
      if ((uVar1 & 0x7f) == 0x43) {
        *puVar4 = uVar1 >> 9 & 0x7f80 | uVar1 & 0x8000 | 0x42;
        iVar3 = *(int *)(*param_1 + 0x34);
        puVar2 = (uint *)(iVar3 + param_2 * 4);
      }
      param_2 = param_2 + ((*puVar2 >> 7) - 0xfffffe);
    } while ((*puVar2 >> 7 != 0xfffffe) && (param_2 != -1));
    return;
  }
  return;
}


