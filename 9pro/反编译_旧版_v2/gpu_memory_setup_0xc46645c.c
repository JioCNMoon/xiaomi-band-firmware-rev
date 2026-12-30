// gpu_memory_setup @ 0xc46645c  (thumb)

void gpu_memory_setup(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = param_3 * 0x28 + param_1;
  fVar3 = param_2[param_3];
  if ((int)((uint)(fVar3 < *(float *)(iVar1 + 0x34c)) << 0x1f) < 0) {
    *(float *)(iVar1 + 0x34c) = fVar3;
    fVar2 = (float)func_0x0c401ed8(param_2[1] * param_2[1] + *param_2 * *param_2 +
                                   param_2[2] * param_2[2]);
    *(float *)(iVar1 + 0x354) = fVar3 / fVar2;
  }
  iVar1 = param_3 * 0x28 + param_1;
  fVar2 = param_2[param_3];
  fVar3 = *(float *)(iVar1 + 0x348);
  if (fVar2 != fVar3 && fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
    *(float *)(iVar1 + 0x348) = fVar2;
    *(undefined4 *)(iVar1 + 0x350) = *(undefined4 *)(param_3 * 0x14 + param_1 + 0x180);
  }
  return;
}


