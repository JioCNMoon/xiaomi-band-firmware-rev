// FUN_0c2c0e30 @ 0xc2c0e30  (thumb)

void FUN_0c2c0e30(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x4a0);
  do {
    puVar3 = puVar3 + 1;
    (*pcRam200d3014)(*puVar3);
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(param_1 + 0x5e0));
  do {
    puVar3 = puVar3 + 1;
    (*pcRam200d3014)(*puVar3);
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(param_1 + 0x600));
  uVar2 = (uint)*(byte *)(param_1 + 0xce2);
  if ((int)(uVar2 << 0x1e) < 0) {
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xc38));
    bVar1 = *(byte *)(param_1 + 0xce2) & 0xfd;
    *(byte *)(param_1 + 0xce2) = bVar1;
    uVar2 = (uint)bVar1;
  }
  *(undefined4 *)(param_1 + 0xc38) = 0;
  if ((int)(uVar2 << 0x1f) < 0) {
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xc34));
    *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xfe;
  }
  *(undefined4 *)(param_1 + 0xc34) = 0;
  FUN_0c2af400(param_1 + 0x210);
  FUN_0c2bcfd8(*(undefined4 *)(param_1 + 0x1a8));
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  return;
}


