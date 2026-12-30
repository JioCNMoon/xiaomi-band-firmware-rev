// FUN_0c3072f4 @ 0xc3072f4  (thumb)

void FUN_0c3072f4(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0xe20) == 0)) {
    puVar2 = *(ushort **)(param_1 + 0x13c);
    uVar1 = *(int *)(param_1 + 0xe1c) + 1;
    uVar3 = 0;
    for (uVar4 = *(uint *)(param_1 + 0xf4); uVar4 <= *(uint *)(param_1 + 0xf8); uVar4 = uVar4 + 1) {
      if ((((puVar2[1] & 0xf0) == 0x50) &&
          ((uint)(((*(int *)puVar2 << 0xc) >> 0x16) - ((int)((uint)*puVar2 << 0x16) >> 0x16)) <
           *(uint *)(param_1 + 0xc))) && (*(uint *)(puVar2 + 2) < uVar1)) {
        uVar1 = *(uint *)(puVar2 + 2);
        uVar3 = uVar4;
      }
      puVar2 = puVar2 + 4;
    }
    if (uVar3 != 0) {
      *(uint *)(param_1 + 0xe20) = uVar1;
      *(uint *)(param_1 + 0xe24) = uVar3;
    }
  }
  return;
}


