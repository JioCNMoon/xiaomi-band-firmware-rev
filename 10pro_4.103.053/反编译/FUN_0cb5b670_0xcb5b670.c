// FUN_0cb5b670 @ 0xcb5b670  (thumb)

void FUN_0cb5b670(int param_1,int param_2,float *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  
  iVar9 = param_1 + 0x12c0;
  do {
    iVar5 = 0;
    do {
      iVar8 = 0;
      pfVar7 = (float *)(iVar5 * 10 + param_2);
      pbVar6 = (byte *)(iVar5 * 0x28 + param_1);
      do {
        iVar2 = 0;
        fVar10 = 0.0;
        pbVar3 = pbVar6;
        do {
          iVar4 = 0;
          pbVar1 = pbVar3;
          do {
            iVar4 = iVar4 + 1;
            fVar10 = fVar10 + ((float)*pbVar1 / 255.0) * ((float)*pbVar1 / 255.0);
            pbVar1 = pbVar1 + 1;
          } while (iVar4 != 4);
          iVar2 = iVar2 + 1;
          pbVar3 = pbVar3 + 0x28;
        } while (iVar2 != 4);
        fVar10 = (float)FUN_0ca9f204(fVar10 * 0.0625);
        iVar8 = iVar8 + 1;
        *pfVar7 = *param_3 * fVar10;
        pfVar7 = pfVar7 + 1;
        pbVar6 = pbVar6 + 4;
      } while (iVar8 != 10);
      iVar5 = iVar5 + 4;
    } while (iVar5 != 0x28);
    param_1 = param_1 + 0x640;
    param_3 = param_3 + 1;
    param_2 = param_2 + 400;
  } while (param_1 != iVar9);
  return;
}


