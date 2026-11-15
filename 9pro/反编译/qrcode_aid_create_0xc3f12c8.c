// qrcode_aid_create @ 0xc3f12c8  (thumb)

void qrcode_aid_create(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  if (param_2 != 0) {
    iVar1 = 0;
    do {
      fVar2 = (float)func_0x0c48c028(-*param_1);
      iVar1 = iVar1 + 1;
      *param_1 = 1.0 / (fVar2 + 1.0);
      param_1 = param_1 + 1;
    } while (iVar1 != param_2);
    return;
  }
  return;
}


