// FUN_0c4ba04a @ 0xc4ba04a  (thumb)

void FUN_0c4ba04a(float param_1,float *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  float *pfVar3;
  undefined1 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = (float)FUN_0c4b9dec(0x3f400000);
  fVar6 = (float)FUN_0c4b9dec(0x3e800000,param_2,param_3);
  fVar7 = fVar6 + -(fVar5 - fVar6) * param_1;
  fVar5 = fVar5 + (fVar5 - fVar6) * param_1;
  puVar4 = (undefined1 *)(param_4 + -1);
  while ((int)(puVar4 + (1 - param_4)) < param_3) {
    puVar4[1] = 0;
    fVar6 = *param_2;
    if ((fVar6 != fVar5 && fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))) ||
       ((int)((uint)(fVar6 < fVar7) << 0x1f) < 0)) {
      puVar4[1] = 1;
    }
    iVar1 = (uint)(*param_2 < fVar7) << 0x1f;
    pfVar3 = param_2;
    if (iVar1 < 0) {
      pfVar3 = (float *)0xffffffff;
    }
    uVar2 = SUB41(pfVar3,0);
    if (-1 < iVar1) {
      uVar2 = puVar4[1];
    }
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = uVar2;
  }
  return;
}


