// FUN_0c6d0be8 @ 0xc6d0be8  (thumb)

void FUN_0c6d0be8(float *param_1,undefined4 *param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  float *pfVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  bool bVar11;
  float fVar12;
  undefined1 auStack_118 [48];
  float afStack_e8 [49];
  
  func_0x0c4c8980(afStack_e8,0,0xc0);
  func_0x0c4c8980(auStack_118,0,0x30);
  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar5 = (int)param_3 / param_5 & 0xffff;
  iVar9 = (int)(short)param_3;
  iVar8 = (int)(short)((int)param_3 / param_5);
  if ((int)param_3 < 1) {
    FUN_0c69bd20(uVar1,uVar3,afStack_e8,auStack_118,iVar9,iVar8);
    FUN_0c698454(auStack_118,uVar5);
    FUN_0c69bd20(param_2[2],param_2[3],auStack_118,afStack_e8,iVar8,iVar9);
    FUN_0c698508(afStack_e8,param_3 & 0xffff);
  }
  else {
    fVar12 = 0.0;
    pfVar2 = afStack_e8;
    pfVar4 = param_1;
    uVar7 = 0;
    while( true ) {
      pfVar2 = pfVar2 + 1;
      if (0 < param_4) {
        iVar6 = 0;
        pfVar10 = pfVar4;
        do {
          iVar6 = iVar6 + 1;
          fVar12 = fVar12 + *pfVar10;
          pfVar10 = pfVar10 + param_3;
        } while (param_4 != iVar6);
      }
      pfVar2[-1] = fVar12 / (float)(longlong)param_4;
      pfVar4 = pfVar4 + 1;
      if (param_3 == uVar7 + 1) break;
      fVar12 = *pfVar2;
      uVar7 = uVar7 + 1;
    }
    FUN_0c69bd20(uVar1,uVar3,afStack_e8,auStack_118,iVar9,iVar8);
    FUN_0c698454(auStack_118,uVar5);
    FUN_0c69bd20(param_2[2],param_2[3],auStack_118,afStack_e8,iVar8,iVar9);
    FUN_0c698508(afStack_e8,param_3 & 0xffff);
    pfVar2 = afStack_e8;
    uVar5 = 0;
    pfVar4 = pfVar2;
    do {
      bVar11 = uVar7 != uVar5;
      *pfVar4 = *pfVar4 + 1.0;
      pfVar4 = pfVar4 + 1;
      uVar5 = uVar5 + 1;
    } while (bVar11);
    if (0 < param_4) {
      uVar5 = 0;
      do {
        fVar12 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        iVar8 = 0;
        pfVar4 = param_1;
        do {
          iVar8 = iVar8 + 1;
          *pfVar4 = *pfVar4 * fVar12;
          pfVar4 = pfVar4 + param_3;
        } while (param_4 != iVar8);
        bVar11 = uVar7 != uVar5;
        uVar5 = uVar5 + 1;
        param_1 = param_1 + 1;
      } while (bVar11);
    }
  }
  return;
}


