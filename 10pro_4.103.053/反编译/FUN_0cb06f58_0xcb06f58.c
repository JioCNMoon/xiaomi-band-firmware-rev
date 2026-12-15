// FUN_0cb06f58 @ 0xcb06f58  (thumb)

void FUN_0cb06f58(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)FUN_0cacd1a0();
  fVar3 = (float)FUN_0cacd1dc(param_1,param_2);
  if (param_2 != 0) {
    pfVar1 = param_1 + param_2;
    do {
      *param_1 = (*param_1 - fVar2) / fVar3;
      param_1 = param_1 + 1;
    } while (pfVar1 != param_1);
  }
  return;
}


