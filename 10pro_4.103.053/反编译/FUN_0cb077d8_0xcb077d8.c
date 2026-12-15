// FUN_0cb077d8 @ 0xcb077d8  (thumb)

void FUN_0cb077d8(float param_1,float *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      fVar3 = *param_2;
      iVar1 = (uint)(fVar3 < 0.0) << 0x1f;
      if (iVar1 < 0) {
        fVar3 = fVar3 * param_1;
      }
      iVar2 = iVar2 + 1;
      if (iVar1 < 0) {
        *param_2 = fVar3;
      }
      param_2 = param_2 + 1;
    } while (param_3 != iVar2);
  }
  return;
}


