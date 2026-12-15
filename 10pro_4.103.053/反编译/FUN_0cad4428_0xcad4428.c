// FUN_0cad4428 @ 0xcad4428  (thumb)

void FUN_0cad4428(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_2 + 0x2930);
  iVar2 = *(int *)(param_2 + 0x29e8);
  if ((iVar1 != iVar2) || (-1 < (int)((uint)(param_1 < 0.4) << 0x1f))) {
    fVar3 = (float)(longlong)(iVar1 - iVar2) / param_1;
    if (fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) {
      *(float *)(param_2 + 0x29f0) = *(float *)(param_2 + 0x29f0) * 0.4 + fVar3 * 0.6;
    }
    fVar3 = *(float *)(param_2 + 0x29f0);
    if (-1 < (int)((uint)(fVar3 < 2.0) << 0x1f)) {
      fVar3 = 2.0;
    }
    *(float *)(param_2 + 0x29f0) = fVar3;
    FUN_0ca9d35c(param_1);
    FUN_0ca9d35c(fVar3);
    FUN_0c561638(2,0x2ce1953a,0x2ce19671,(int)cRam2ce47c6a,0x2ce1953a,iVar1,iVar2);
  }
  return;
}


