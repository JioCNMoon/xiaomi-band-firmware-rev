// FUN_0c0d8768 @ 0xc0d8768  (thumb)

void FUN_0c0d8768(int param_1,int *param_2,float *param_3)

{
  float *pfVar1;
  byte bVar2;
  uint *puVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  
  if (iRam200ec1f4 == 0) {
    FUN_0c36f218(2,0x2ccd366e,0x2ccd3799,1,0xffffffff,0x2e6,0x2e6);
    return;
  }
  bVar2 = *(byte *)(param_1 * 0x88 + iRam200ec1f4 + 0x3ef);
  if (bVar2 == 0) {
    fVar6 = 0.0;
    fVar5 = fVar6;
  }
  else {
    fVar5 = 0.0;
    bVar4 = 0;
    puVar3 = (uint *)(param_1 * 0x88 + iRam200ec1f4 + 0x3fc);
    fVar6 = fVar5;
    do {
      pfVar1 = (float *)(puVar3 + 0xd);
      puVar3 = puVar3 + 1;
      fVar6 = fVar6 + *pfVar1;
      bVar4 = bVar4 + 1;
      fVar5 = fVar5 + (float)*puVar3;
    } while (bVar2 != bVar4);
    fVar6 = fVar6 / (float)bVar2;
    fVar5 = fVar5 / (float)bVar2;
  }
  *param_3 = fVar6;
  *param_2 = (uint)(0.0 < fVar5 + 0.5) * (int)(fVar5 + 0.5);
  return;
}


