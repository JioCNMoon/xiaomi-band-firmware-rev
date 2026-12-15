// FUN_0c2c0ec8 @ 0xc2c0ec8  (thumb)

undefined4 FUN_0c2c0ec8(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      *param_1 = 0;
      FUN_0c2b4940(puVar2);
      FUN_0c2b3bfc(puVar2);
      if (puVar2[0x1e] != 0) {
        FUN_0c2b49b0(puVar2[0x1e],puVar2);
      }
      if (puVar2[0x1f] != 0) {
        FUN_0c2b47b0();
        puVar2[0x1f] = 0;
      }
      *puVar2 = 0;
      if ((int)((uint)*(byte *)((int)puVar2 + 0xce1) << 0x1d) < 0) {
        (*pcRam200d3014)(puVar2[0x2fc]);
      }
      (*pcRam200d3014)(puVar2[0x47]);
      pcVar1 = pcRam200d3014;
      puVar2[0x47] = 0;
      (*pcVar1)(puVar2[0x44]);
      puVar2[0x44] = 0;
      if (puVar2[0x48] != 0) {
        FUN_0c2c0ec8(puVar2[0x48] + 4);
        FUN_0c2c0ec8(puVar2[0x48] + 0x220);
      }
      FUN_0c2b9ca8(puVar2);
      FUN_0c2c9c78(puVar2);
      (*pcRam200d3014)(puVar2[0x212]);
      pcVar1 = pcRam200d3014;
      puVar2[0x212] = 0;
      (*pcVar1)(puVar2[0x22c]);
      puVar2[0x22c] = 0;
      FUN_0c2c9dfc(puVar2);
      (*pcRam200d3014)(puVar2[0x44]);
      puVar2[0x44] = 0;
      if ((int)((uint)*(byte *)((int)puVar2 + 0xce2) << 0x1e) < 0) {
        (*pcRam200d3014)(puVar2[0x30e]);
        *(byte *)((int)puVar2 + 0xce2) = *(byte *)((int)puVar2 + 0xce2) & 0xfd;
      }
      puVar2[0x30e] = 0;
      FUN_0c2c070c(puVar2);
      (*pcRam200d3014)(puVar2[0x20e]);
      puVar2[0x20e] = 0;
      FUN_0c29e2d8(puVar2 + 0x20a);
      (*pcRam200d3014)(puVar2[0x20f]);
      puVar2[0x20f] = 0;
      FUN_0c29b904(puVar2,1);
      FUN_0c2913c0(puVar2,puVar2[0x19c],puVar2[0x16d]);
      FUN_0c291370(puVar2 + 0x19c);
      FUN_0c2a77f4(puVar2,puVar2[0x19b],puVar2[0x16e]);
      if ((puVar2[0x20] == 0) || (*(int *)(puVar2[0x20] + 0x7c) == 0)) {
        FUN_0c2a7328(puVar2 + 0x19b);
      }
      FUN_0c2bcfd8(puVar2[0x6b]);
      FUN_0c2ad110(puVar2);
      (*pcRam200d3014)(puVar2[0x347]);
      pcVar1 = pcRam200d3014;
      puVar2[0x347] = 0;
      (*pcVar1)(puVar2[0x348]);
      puVar2[0x348] = 0;
      FUN_0c291c68(puVar2);
      FUN_0c291c54(puVar2[0x24b]);
      if (puVar2[0x20] != 0) {
        FUN_0c2bcf0c(puVar2,1,2);
        *(int *)(puVar2[0x20] + 8) = *(int *)(puVar2[0x20] + 8) + -1;
        FUN_0c2bcf34(puVar2,1);
      }
      (*pcRam200d3014)(puVar2[0x329]);
      pcVar1 = pcRam200d3014;
      puVar2[0x329] = 0;
      (*pcVar1)(puVar2[0x32a]);
      pcVar1 = pcRam200d3014;
      puVar2[0x32a] = 0;
      (*pcVar1)(puVar2[0x32c]);
      pcVar1 = pcRam200d3014;
      puVar2[0x32c] = 0;
      (*pcVar1)(puVar2[0x32b]);
      pcVar1 = pcRam200d3014;
      puVar2[0x32b] = 0;
      (*pcVar1)(puVar2[0x332]);
      pcVar1 = pcRam200d3014;
      puVar2[0x332] = 0;
      (*pcVar1)(puVar2[0x32d]);
      pcVar1 = pcRam200d3014;
      puVar2[0x32d] = 0;
      (*pcVar1)(puVar2[0x32e]);
      pcVar1 = pcRam200d3014;
      puVar2[0x32e] = 0;
      (*pcVar1)(puVar2[0x32f]);
      pcVar1 = pcRam200d3014;
      puVar2[0x32f] = 0;
      (*pcVar1)(puVar2[0x330]);
      pcVar1 = pcRam200d3014;
      puVar2[0x330] = 0;
      (*pcVar1)(puVar2[0x331]);
      pcVar1 = pcRam200d3014;
      puVar2[0x331] = 0;
      (*pcVar1)(puVar2[0x333]);
      pcVar1 = pcRam200d3014;
      puVar2[0x333] = 0;
      (*pcVar1)(puVar2[0x334]);
      pcVar1 = pcRam200d3014;
      puVar2[0x334] = 0;
      (*pcVar1)(puVar2[0x335]);
      pcVar1 = pcRam200d3014;
      puVar2[0x335] = 0;
      (*pcVar1)(puVar2[0x336]);
      puVar2[0x336] = 0;
      if (puVar2[0x48] != 0) {
        FUN_0c29e2d8(puVar2[0x48] + 0x210);
        FUN_0c29e2d8(puVar2[0x48] + 0x42c);
        FUN_0c2bcfd8(*(undefined4 *)puVar2[0x48]);
        (*pcRam200d3014)(puVar2[0x48]);
        puVar2[0x48] = 0;
      }
      FUN_0c2af400(puVar2[0x311]);
      (*pcRam200d3014)(puVar2[0x311]);
      puVar2[0x311] = 0;
      FUN_0c2a4750(puVar2 + 0x33a);
      FUN_0c2c0e30(puVar2);
      FUN_0c2a6234(puVar2);
      (*pcRam200d3014)(puVar2);
    }
    return 0;
  }
  return 0;
}


