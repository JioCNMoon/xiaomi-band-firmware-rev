// FUN_0c695c54 @ 0xc695c54  (thumb)

void FUN_0c695c54(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *param_1;
  if (1 < param_2) {
    iVar1 = 1;
    param_1 = param_1 + 1;
    do {
      fVar3 = *param_1;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 1;
      if ((int)((uint)(fVar3 < fVar2) << 0x1f) < 0) {
        fVar2 = fVar3;
      }
    } while (param_2 != iVar1);
  }
  return;
}


