// FUN_0cb156c4 @ 0xcb156c4  (thumb)

void FUN_0cb156c4(int param_1,int param_2,float *param_3,int param_4,ushort param_5)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  ushort uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar5 = (uint)param_5;
  if ((param_4 != 0) && (1 < uVar5)) {
    uVar4 = 0;
    do {
      fVar6 = (float)uVar4 / (float)(longlong)(int)(uVar5 - 1);
      pfVar3 = (float *)(param_1 + 4);
      iVar2 = 0;
      do {
        iVar1 = iVar2;
        if (param_4 + -1 <= iVar1) break;
        fVar7 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        iVar2 = iVar1 + 1;
      } while ((int)((uint)(fVar7 < fVar6) << 0x1f) < 0);
      fVar7 = *(float *)(param_1 + iVar1 * 4);
      iVar2 = iVar1 * 4 + 4;
      fVar8 = *(float *)(iVar1 * 4 + param_2);
      uVar4 = uVar4 + 1;
      *param_3 = fVar8 + (*(float *)(param_2 + iVar2) - fVar8) *
                         ((fVar6 - fVar7) / (*(float *)(iVar2 + param_1) - fVar7));
      param_3 = param_3 + 1;
    } while (uVar4 < uVar5);
  }
  return;
}


