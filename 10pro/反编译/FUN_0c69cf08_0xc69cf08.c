// FUN_0c69cf08 @ 0xc69cf08  (thumb)

void FUN_0c69cf08(float param_1,int param_2)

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
    FUN_0c67ddfc(param_1);
    FUN_0c67ddfc(fVar3);
    FUN_0c36f218(2,0x2ccd0686,0x2ccd07bd,(int)cRam2cd5489a,0x2ccd0686,iVar1,iVar2);
  }
  return;
}


