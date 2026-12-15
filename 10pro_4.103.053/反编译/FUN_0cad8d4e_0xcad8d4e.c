// FUN_0cad8d4e @ 0xcad8d4e  (thumb)

void FUN_0cad8d4e(int param_1,uint param_2)

{
  float *pfVar1;
  uint uVar2;
  
  uVar2 = 0;
  param_1 = param_1 + 0x10;
  while (uVar2 < (param_2 & 0xfffffffc)) {
    if ((int)((uint)(*(float *)(param_1 + -0x10) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -0x10) = 0;
    }
    if ((int)((uint)(*(float *)(param_1 + -0xc) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -0xc) = 0;
    }
    if ((int)((uint)(*(float *)(param_1 + -8) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -8) = 0;
    }
    uVar2 = uVar2 + 4;
    if ((int)((uint)(*(float *)(param_1 + -4) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -4) = 0;
    }
    param_1 = param_1 + 0x10;
  }
  pfVar1 = (float *)(param_1 + -0x10);
  for (; uVar2 < param_2; uVar2 = uVar2 + 1) {
    if ((int)((uint)(*pfVar1 < 0.0) << 0x1f) < 0) {
      *pfVar1 = 0.0;
    }
    pfVar1 = pfVar1 + 1;
  }
  return;
}


