// FUN_0c0b4b44 @ 0xc0b4b44  (thumb)

uint FUN_0c0b4b44(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (ushort *)(*(int *)(param_1 + 0x40) + 0x1e);
    do {
      puVar2 = puVar2 + 1;
      uVar1 = *puVar2;
      if (uVar1 == 0) {
        return 0;
      }
    } while (param_2 != (byte)uVar1);
    param_2 = (uint)(uVar1 >> 8);
  }
  return param_2;
}


