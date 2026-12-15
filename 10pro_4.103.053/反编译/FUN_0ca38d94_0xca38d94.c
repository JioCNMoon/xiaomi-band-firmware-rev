// FUN_0ca38d94 @ 0xca38d94  (thumb)

void FUN_0ca38d94(int param_1)

{
  byte bVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xe2c) == 0) {
    uVar4 = *(uint *)(param_1 + 0xfc);
    uVar5 = *(int *)(param_1 + 0xe28) + 1;
    if (uVar4 <= *(uint *)(param_1 + 0x100)) {
      bVar1 = (byte)(*(ushort **)(param_1 + 0x144))[1];
      uVar2 = 0;
      puVar3 = *(ushort **)(param_1 + 0x144);
      while( true ) {
        if ((((bVar1 & 0xf0) == 0x50) &&
            ((uint)(((*(int *)puVar3 << 0xc) >> 0x16) - ((int)((uint)*puVar3 << 0x16) >> 0x16)) <
             *(uint *)(param_1 + 0xc))) && (*(uint *)(puVar3 + 2) < uVar5)) {
          uVar2 = uVar4;
          uVar5 = *(uint *)(puVar3 + 2);
        }
        if (*(uint *)(param_1 + 0x100) < uVar4 + 1) break;
        uVar4 = uVar4 + 1;
        bVar1 = (byte)puVar3[5];
        puVar3 = puVar3 + 4;
      }
      if (uVar2 != 0) {
        *(uint *)(param_1 + 0xe2c) = uVar5;
        *(uint *)(param_1 + 0xe30) = uVar2;
        return;
      }
    }
  }
  return;
}


