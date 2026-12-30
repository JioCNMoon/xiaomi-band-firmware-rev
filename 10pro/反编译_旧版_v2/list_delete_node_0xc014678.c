// list_delete_node @ 0xc014678  (FUN_0c3a2658)

void list_delete_node(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6
                     )

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar1 = 0;
  iVar2 = 0;
  fVar4 = 0.0;
  fVar5 = 0.0;
  while (iVar1 < param_6) {
    pfVar3 = (float *)(param_1 + iVar2 * 4);
    fVar8 = *(float *)(param_2 + iVar1 * 4);
    fVar6 = *pfVar3;
    fVar7 = *(float *)(param_3 + iVar2 * 4);
    if (fVar6 == fVar8) {
      *(float *)(iVar1 * 4 + param_4) = fVar7;
      iVar1 = iVar1 + 1;
      fVar4 = *pfVar3;
      fVar5 = fVar7;
    }
    else if ((int)((uint)(fVar6 < fVar8) << 0x1f) < 0) {
      iVar2 = iVar2 + 1;
      fVar4 = fVar6;
      fVar5 = fVar7;
    }
    else {
      *(float *)(iVar1 * 4 + param_4) =
           ((fVar8 - fVar4) * (fVar7 - fVar5)) / (fVar6 - fVar4) + fVar5;
      iVar1 = iVar1 + 1;
    }
  }
  return;
}


