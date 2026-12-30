// FUN_0c1a7f20 @ 0xc1a7f20  (thumb)

uint FUN_0c1a7f20(int param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x40) + 0x20);
  if (uVar2 != 0) {
    puVar1 = (ushort *)(*(int *)(param_1 + 0x40) + 0x20);
    do {
      if (param_2 == (uVar2 & 0xff)) {
        return uVar2 >> 8;
      }
      puVar1 = puVar1 + 1;
      uVar2 = (uint)*puVar1;
    } while (uVar2 != 0);
  }
  return uVar2;
}


