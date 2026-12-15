// FUN_0cac6be4 @ 0xcac6be4  (thumb)

void FUN_0cac6be4(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  FUN_0cac6adc(*param_1,param_2,param_3,param_4,param_4,param_1);
  fVar6 = (float)param_1[1];
  uVar5 = *(uint *)(param_3 + 0x68);
  uVar1 = (param_2 / uVar5) * uVar5;
  if (param_2 == uVar1) {
    *(undefined4 *)(param_4 + 0x50) = 0;
  }
  fVar6 = fVar6 + *(float *)(param_4 + 0x50);
  *(float *)(param_4 + 0x50) = fVar6;
  if (param_2 - uVar1 == uVar5 - 1) {
    fVar6 = fVar6 / (float)(longlong)(int)uVar5;
    if (((uint)*(byte *)(param_4 + 0x5d) -
         (uint)*(byte *)(param_4 + 0x5c) *
         ((uint)*(byte *)(param_4 + 0x5d) / (uint)*(byte *)(param_4 + 0x5c)) & 0xff) == 0) {
      uVar4 = *(ushort *)(param_4 + 0x58);
      pfVar2 = *(float **)(param_4 + 0x54);
      if ((uint)uVar4 < (uint)*(ushort *)(param_4 + 0x5a)) {
        pfVar2[uVar4] = fVar6;
        *(float *)(param_4 + 0x60) = *(float *)(param_4 + 0x60) + fVar6;
        *(ushort *)(param_4 + 0x58) = uVar4 + 1;
      }
      else {
        fVar7 = *pfVar2;
        func_0x0cbbb388(pfVar2,pfVar2 + 1,(*(ushort *)(param_4 + 0x5a) - 1) * 4);
        *(float *)(*(int *)(param_4 + 0x54) + (uint)*(ushort *)(param_4 + 0x5a) * 4 + -4) = fVar6;
        *(float *)(param_4 + 0x60) = (fVar6 + *(float *)(param_4 + 0x60)) - fVar7;
      }
      uVar4 = *(short *)(param_4 + 0x5e) + 1;
      if (*(ushort *)(param_4 + 0x5a) <= uVar4) {
        uVar4 = 0;
      }
      *(ushort *)(param_4 + 0x5e) = uVar4;
    }
    bVar3 = *(char *)(param_4 + 0x5d) + 1;
    if (*(byte *)(param_4 + 0x5c) <= bVar3) {
      bVar3 = 0;
    }
    *(byte *)(param_4 + 0x5d) = bVar3;
    return;
  }
  return;
}


