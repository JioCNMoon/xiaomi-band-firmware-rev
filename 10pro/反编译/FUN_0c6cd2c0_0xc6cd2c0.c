// FUN_0c6cd2c0 @ 0xc6cd2c0  (thumb)

void FUN_0c6cd2c0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  float fVar1;
  
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
    *(uint *)(param_1 + 8) = param_3;
    *(uint *)(param_1 + 0xc) = param_4;
  }
  if (param_4 <= *(uint *)(param_1 + 0xc) &&
      (uint)(*(uint *)(param_1 + 8) <= param_3) <= param_4 - *(uint *)(param_1 + 0xc)) {
    FUN_0c36f218(4,0x2ccd292b,0x2ccd2a46,(int)cRam2cd5489c,0x2ccd292b);
    FUN_0c6ccfe4(param_1);
  }
  fVar1 = (float)FUN_0c67e6cc(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  if ((int)((uint)(fVar1 < 1e+12) << 0x1f) < 0) {
    FUN_0c36f218(4,0x2ccd292b,0x2ccd2a76,(int)cRam2cd5489c,0x2ccd292b);
  }
  return;
}


