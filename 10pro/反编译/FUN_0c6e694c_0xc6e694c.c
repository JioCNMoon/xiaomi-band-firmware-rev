// FUN_0c6e694c @ 0xc6e694c  (thumb)

undefined4 FUN_0c6e694c(float *param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = 0.0;
  pfVar2 = param_1 + 200;
  do {
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    fVar5 = fVar5 + fVar4 * fVar4;
  } while (pfVar2 != param_1);
  uVar1 = FUN_0c67ddfc(fVar5 / 200.0);
  uVar3 = Started(uVar1);
  uVar1 = FUN_0c67e49c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return uVar1;
}


