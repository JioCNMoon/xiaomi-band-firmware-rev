// FUN_0ca38e6c @ 0xca38e6c  (thumb)

bool FUN_0ca38e6c(int param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((*(int *)(param_1 + 0x3c) != 0) && (*(char *)(param_2 + 3) < '\0')) {
    uVar3 = *(uint *)(param_1 + 0xe2c);
    if (uVar3 == 0) {
      uVar2 = *(uint *)(param_1 + 0xfc);
      puVar1 = *(ushort **)(param_1 + 0x144);
      uVar4 = *(int *)(param_1 + 0xe28) + 1;
      if (uVar2 <= *(uint *)(param_1 + 0x100)) {
        do {
          if ((((puVar1[1] & 0xf0) == 0x50) &&
              ((uint)(((*(int *)puVar1 << 0xc) >> 0x16) - ((int)((uint)*puVar1 << 0x16) >> 0x16)) <
               *(uint *)(param_1 + 0xc))) && (*(uint *)(puVar1 + 2) < uVar4)) {
            uVar3 = uVar2;
            uVar4 = *(uint *)(puVar1 + 2);
          }
          uVar2 = uVar2 + 1;
          puVar1 = puVar1 + 4;
        } while (uVar2 <= *(uint *)(param_1 + 0x100));
        if (uVar3 != 0) {
          *(uint *)(param_1 + 0xe30) = uVar3;
          *(uint *)(param_1 + 0xe2c) = uVar4;
          uVar3 = uVar4;
        }
      }
    }
    return *(uint *)(param_2 + 4) <= uVar3;
  }
  return true;
}


