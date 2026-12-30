// FUN_0c0c70ae @ 0xc0c70ae  (thumb)

int FUN_0c0c70ae(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x10) + 0x200c);
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  puVar3 = (uint *)(*(int *)(param_1 + 0x10) + 0x2010);
  while( true ) {
    if (uVar1 == 0) {
      return 0;
    }
    uVar2 = *puVar3;
    uVar4 = puVar3[1];
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (param_2 < uVar2) break;
    if (param_2 <=
        (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18))
    {
      uVar1 = puVar3[2];
      uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
      if ((uVar2 - param_2) - 1 < uVar1) {
        return 0;
      }
      return uVar1 + (param_2 - uVar2);
    }
    uVar1 = uVar1 - 1;
    puVar3 = puVar3 + 3;
  }
  return 0;
}


