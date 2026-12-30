// main_save_config @ 0xc00bbd4  (FUN_0c3a2658)

void main_save_config(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  
  if (*(char *)(param_3 + 0xc) != '\0') {
    fVar1 = (float)func_0x0c0066dc(*(int *)(param_3 + 0xe68) + 0x298,
                                   *(int *)(param_3 + 0xe68) + 0x2ec);
    *(float *)(*(int *)(param_3 + 0xe68) + 8) = *(float *)(*(int *)(param_3 + 0xe68) + 8) + fVar1;
    fVar2 = **(float **)(param_3 + 0xe68);
    if (fVar1 != fVar2 && fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
      **(float **)(param_3 + 0xe68) = fVar1;
    }
    if ((int)((uint)(fVar1 < *(float *)(*(int *)(param_3 + 0xe68) + 4)) << 0x1f) < 0) {
      *(float *)(*(int *)(param_3 + 0xe68) + 4) = fVar1;
    }
    fVar1 = (float)func_0x0c0066dc(param_2,*(int *)(param_3 + 0xe68) + 0x2f0,
                                   *(int *)(param_3 + 0xe68) + 0x344);
    *(float *)(*(int *)(param_3 + 0xe68) + 0x14) =
         *(float *)(*(int *)(param_3 + 0xe68) + 0x14) + fVar1;
    fVar2 = *(float *)(*(int *)(param_3 + 0xe68) + 0xc);
    if (fVar1 != fVar2 && fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
      *(float *)(*(int *)(param_3 + 0xe68) + 0xc) = fVar1;
    }
    if ((int)((uint)(fVar1 < *(float *)(*(int *)(param_3 + 0xe68) + 0x10)) << 0x1f) < 0) {
      *(float *)(*(int *)(param_3 + 0xe68) + 0x10) = fVar1;
    }
  }
  return;
}


