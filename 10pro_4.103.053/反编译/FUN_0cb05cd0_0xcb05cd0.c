// FUN_0cb05cd0 @ 0xcb05cd0  (thumb)

void FUN_0cb05cd0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  float fVar1;
  
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
    *(uint *)(param_1 + 8) = param_3;
    *(uint *)(param_1 + 0xc) = param_4;
  }
  if (param_4 <= *(uint *)(param_1 + 0xc) &&
      (uint)(*(uint *)(param_1 + 8) <= param_3) <= param_4 - *(uint *)(param_1 + 0xc)) {
    FUN_0c561638(4,0x2ce1b051,0x2ce1b16c,(int)cRam2ce47c6c,0x2ce1b051);
    FUN_0cb059f4(param_1);
  }
  fVar1 = (float)FUN_0ca9dc2c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  if ((int)((uint)(fVar1 < 1e+12) << 0x1f) < 0) {
    FUN_0c561638(4,0x2ce1b051,0x2ce1b19c,(int)cRam2ce47c6c,0x2ce1b051);
  }
  return;
}


