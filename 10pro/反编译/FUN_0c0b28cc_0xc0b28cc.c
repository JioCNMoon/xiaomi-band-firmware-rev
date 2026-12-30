// FUN_0c0b28cc @ 0xc0b28cc  (thumb)

void FUN_0c0b28cc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  float extraout_s10;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int aiStack_28 [2];
  undefined1 auStack_20 [8];
  
  FUN_0c079ba0();
  FUN_0c0b11bc(param_1,auStack_20,aiStack_28);
  iVar1 = func_0x0c0c7f18(param_1,0x20000,0x50);
  bVar3 = *(byte *)(param_1 + 0x54) & 6;
  fVar8 = (float)(longlong)*(int *)(param_1 + 0x34);
  param_3 = (aiStack_28[0] - iVar1 / 2) + param_3;
  if ((*(byte *)(param_1 + 0x54) & 6) == 0) {
    fVar8 = fVar8 + *(float *)(param_1 + 0x3c);
  }
  else if (bVar3 == 4) {
    fVar8 = fVar8 + *(float *)(param_1 + 0x38);
  }
  else if (bVar3 == 2) {
    fVar6 = *(float *)(param_1 + 0x44);
    if ((int)((uint)(fVar6 < *(float *)(param_1 + 0x40)) << 0x1f) < 0) {
      fVar6 = fVar6 + 360.0;
    }
    fVar4 = *(float *)(param_1 + 0x3c);
    fVar5 = *(float *)(param_1 + 0x38);
    iVar1 = (uint)(fVar4 < fVar5) << 0x1f;
    fVar7 = (float)(longlong)((int)(*(float *)(param_1 + 0x40) + fVar6) / 2);
    fVar6 = extraout_s10;
    if (iVar1 < 0) {
      fVar6 = 360.0;
    }
    if (iVar1 < 0) {
      fVar6 = fVar4 + fVar6;
    }
    if (-1 < iVar1) {
      fVar6 = fVar4;
    }
    if ((int)((uint)(fVar5 < fVar7) << 0x1f) < 0) {
      fVar8 = fVar8 + fVar5;
    }
    else {
      iVar1 = (uint)(fVar7 < fVar6) << 0x1f;
      if (iVar1 < 0) {
        fVar8 = fVar8 + fVar4;
      }
      if (-1 < iVar1) {
        fVar8 = fVar8 + fVar7;
      }
    }
  }
  iVar1 = FUN_0c0aa094((int)(short)((short)(int)fVar8 + 0x5a));
  iVar2 = FUN_0c0aa094((int)(short)(int)fVar8);
  FUN_0c0795a0(param_2,param_1,9,iVar1 * param_3 >> 0xf,iVar2 * param_3 >> 0xf);
  return;
}


