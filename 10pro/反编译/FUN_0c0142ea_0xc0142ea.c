// FUN_0c0142ea @ 0xc0142ea  (thumb)

void FUN_0c0142ea(float *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  pfVar1 = param_1 + 1;
  iVar2 = 1;
  fVar3 = *param_1;
  while (iVar2 < param_2) {
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    iVar2 = iVar2 + 1;
    if ((int)((uint)(fVar4 < fVar3) << 0x1f) < 0) {
      fVar3 = fVar4;
    }
  }
  return;
}


