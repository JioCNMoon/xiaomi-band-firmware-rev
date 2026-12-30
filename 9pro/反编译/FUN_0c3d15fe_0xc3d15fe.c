// FUN_0c3d15fe @ 0xc3d15fe  (thumb)

int FUN_0c3d15fe(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  
  uVar2 = param_2 * (uint)*(byte *)(param_1 + 8) + (uint)*(byte *)(param_1 + 4);
  if (fRam200adc1c == 0.0) {
    iVar1 = 0;
    puVar3 = (ushort *)0x200adc30;
    do {
      puVar3 = puVar3 + 1;
      if (uVar2 < *puVar3) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 9);
  }
  else {
    iVar1 = 0;
    puVar3 = (ushort *)0x200adc1e;
    do {
      puVar3 = puVar3 + 1;
      if (uVar2 < *puVar3) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 9);
  }
  return iVar1 << 8;
}


