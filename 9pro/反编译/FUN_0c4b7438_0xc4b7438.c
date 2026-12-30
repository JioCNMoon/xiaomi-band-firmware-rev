// FUN_0c4b7438 @ 0xc4b7438  (thumb)

void FUN_0c4b7438(float param_1,int *param_2)

{
  float *pfVar1;
  byte bVar2;
  ushort uVar3;
  float fVar4;
  
  if (((uint)*(byte *)((int)param_2 + 9) -
       (uint)*(byte *)(param_2 + 2) *
       ((uint)*(byte *)((int)param_2 + 9) / (uint)*(byte *)(param_2 + 2)) & 0xff) == 0) {
    uVar3 = *(ushort *)(param_2 + 1);
    pfVar1 = (float *)*param_2;
    if ((uint)uVar3 < (uint)*(ushort *)((int)param_2 + 6)) {
      pfVar1[uVar3] = param_1;
      param_2[3] = (int)((float)param_2[3] + param_1);
      *(ushort *)(param_2 + 1) = uVar3 + 1;
    }
    else {
      fVar4 = *pfVar1;
      func_0x0c4349f0(pfVar1,pfVar1 + 1,(*(ushort *)((int)param_2 + 6) - 1) * 4);
      *(float *)(*param_2 + (uint)*(ushort *)((int)param_2 + 6) * 4 + -4) = param_1;
      param_2[3] = (int)((param_1 + (float)param_2[3]) - fVar4);
    }
    uVar3 = *(short *)((int)param_2 + 10) + 1;
    if (*(ushort *)((int)param_2 + 6) <= uVar3) {
      uVar3 = 0;
    }
    *(ushort *)((int)param_2 + 10) = uVar3;
  }
  bVar2 = *(char *)((int)param_2 + 9) + 1;
  if (*(byte *)(param_2 + 2) <= bVar2) {
    bVar2 = 0;
  }
  *(byte *)((int)param_2 + 9) = bVar2;
  return;
}


