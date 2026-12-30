// FUN_0c03c798 @ 0xc03c798  (thumb)

void FUN_0c03c798(float *param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = param_1[3];
  if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
    iVar3 = 0;
  }
  else {
    bVar1 = fVar2 < 1.0 == NAN(fVar2);
    iVar3 = (uint)(fVar2 != 1.0 && bVar1) * 0x3f800000 + (uint)(fVar2 == 1.0 || !bVar1) * (int)fVar2
    ;
  }
  param_2[3] = iVar3;
  fVar2 = *param_1;
  if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
    iVar3 = 0;
  }
  else {
    bVar1 = fVar2 < 1.0 == NAN(fVar2);
    iVar3 = (uint)(fVar2 != 1.0 && bVar1) * 0x3f800000 + (uint)(fVar2 == 1.0 || !bVar1) * (int)fVar2
    ;
  }
  *param_2 = iVar3;
  fVar2 = param_1[1];
  if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
    iVar3 = 0;
  }
  else {
    bVar1 = fVar2 < 1.0 == NAN(fVar2);
    iVar3 = (uint)(fVar2 != 1.0 && bVar1) * 0x3f800000 + (uint)(fVar2 == 1.0 || !bVar1) * (int)fVar2
    ;
  }
  param_2[1] = iVar3;
  fVar2 = param_1[2];
  if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
    iVar3 = 0;
  }
  else {
    bVar1 = fVar2 < 1.0 == NAN(fVar2);
    iVar3 = (uint)(fVar2 != 1.0 && bVar1) * 0x3f800000 + (uint)(fVar2 == 1.0 || !bVar1) * (int)fVar2
    ;
  }
  param_2[2] = iVar3;
  return;
}


