// layerColor @ 0xc6431d5  (thumb)

byte layerColor(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 - 0x12 < 4) {
    return 0;
  }
  if (0 < *(int *)(param_1 + 0x198)) {
    iVar2 = 0;
    puVar1 = (undefined4 *)(param_1 + 0x138);
    do {
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + 1;
      if (*(byte *)*puVar1 == param_2) {
        return ((byte *)*puVar1)[1];
      }
    } while (*(int *)(param_1 + 0x198) != iVar2);
  }
  return 1;
}


