// FUN_0c27c7d8 @ 0xc27c7d8  (thumb)

void FUN_0c27c7d8(int param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar6 = *(int *)(param_1 + 0x4c);
  uVar2 = *(undefined4 *)(iVar6 + 0x18);
  iVar3 = (int)*(short *)(param_1 + 0x1c);
  iVar4 = (int)*(short *)(param_1 + 0x1a);
  uVar10 = FUN_0c486028(*(undefined4 *)(iVar6 + 0xc));
  uVar11 = FUN_0c486028(*(undefined4 *)(iVar6 + 8));
  FUN_0c06b0e8(6,0x2c6bdba3,0x2c63f68f,0x2c6bfe08,uVar11,uVar10,iVar4,iVar3,uVar2);
  for (fVar5 = 0.0; pfVar1 = *(float **)(param_1 + 0x4c), (uint)fVar5 < (uint)pfVar1[6];
      fVar5 = (float)((int)fVar5 + 1)) {
    fVar9 = pfVar1[1];
    fVar7 = (pfVar1 + (int)fVar5 * 2 + 7)[1];
    fVar8 = pfVar1[5];
    iVar3 = *(int *)(param_1 + 0x50);
    *(short *)(iVar3 + (int)fVar5 * 4) =
         (short)(int)((float)(longlong)(int)*(short *)(param_1 + 0x1a) +
                     *(float *)(param_1 + 0x44) * (pfVar1[(int)fVar5 * 2 + 7] - *pfVar1) * fVar8);
    *(short *)(iVar3 + (int)fVar5 * 4 + 2) =
         (short)(int)((float)(longlong)(int)*(short *)(param_1 + 0x1c) +
                     -(fVar8 * (fVar7 - fVar9)) * *(float *)(param_1 + 0x44));
  }
  return;
}


