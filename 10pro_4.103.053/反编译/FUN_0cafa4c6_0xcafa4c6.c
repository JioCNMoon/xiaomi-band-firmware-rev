// FUN_0cafa4c6 @ 0xcafa4c6  (thumb)

void FUN_0cafa4c6(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float extraout_s0;
  float fVar2;
  float extraout_s10;
  float fVar3;
  
  if (param_1 != 0) {
    iVar1 = param_3 * 0x28 + param_1;
    fVar2 = param_2[param_3];
    if ((int)((uint)(fVar2 < *(float *)(iVar1 + 0x2d4)) << 0x1f) < 0) {
      *(float *)(iVar1 + 0x2d4) = fVar2;
      param_1 = FUN_0cafa428(param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2]
                            );
      *(float *)(iVar1 + 0x2dc) = extraout_s10 / extraout_s0;
    }
    iVar1 = param_3 * 0x28 + param_1;
    fVar3 = param_2[param_3];
    fVar2 = *(float *)(iVar1 + 0x2d0);
    if (fVar3 != fVar2 && fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2))) {
      *(float *)(iVar1 + 0x2d0) = fVar3;
      *(undefined4 *)(iVar1 + 0x2d8) = *(undefined4 *)(param_3 * 0x14 + param_1 + 0x108);
    }
  }
  return;
}


