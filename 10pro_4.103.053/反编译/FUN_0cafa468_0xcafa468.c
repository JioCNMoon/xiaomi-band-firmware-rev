// FUN_0cafa468 @ 0xcafa468  (thumb)

void FUN_0cafa468(int param_1,float *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  float extraout_s0;
  float extraout_s10;
  float fVar3;
  
  if (param_1 != 0) {
    iVar1 = param_3 * 0x14 + param_1;
    param_1 = param_3 * 0x28 + param_1;
    uVar2 = *(undefined4 *)(iVar1 + 0x144);
    *(undefined4 *)(param_1 + 0x2c0) = uVar2;
    fVar3 = -*(float *)(iVar1 + 0x13c);
    *(float *)(param_1 + 0x2c8) = fVar3;
    *(float *)(param_1 + 0x2d4) = fVar3;
    *(float *)(param_1 + 0x2d0) = fVar3;
    *(undefined4 *)(param_1 + 0x2d8) = uVar2;
    iVar1 = FUN_0cafa428(param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2]);
    *(float *)(iVar1 + 0x2dc) = extraout_s10 / extraout_s0;
  }
  return;
}


