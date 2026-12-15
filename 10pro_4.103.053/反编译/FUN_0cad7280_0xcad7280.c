// FUN_0cad7280 @ 0xcad7280  (thumb)

void FUN_0cad7280(int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6,float *param_7)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float afStack_f0 [16];
  float afStack_b0 [16];
  float afStack_70 [17];
  
  func_0x0cbbb510(afStack_f0,0,0x40);
  func_0x0cbbb510(afStack_b0,0,0x40);
  func_0x0cbbb510(afStack_70,0,0x40);
  FUN_0cad334c(param_1,afStack_b0,param_5,afStack_b0,0x10,0x10);
  pfVar7 = afStack_b0;
  FUN_0cad334c(param_2,afStack_b0,param_6,afStack_b0,0x10,0x10);
  pfVar4 = param_4;
  pfVar3 = param_3;
  pfVar2 = pfVar7;
  do {
    fVar11 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar9 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar9 = (float)FUN_0cad7242(*pfVar2 + fVar11 + fVar9);
    *pfVar2 = fVar9;
    pfVar2 = pfVar2 + 1;
  } while (pfVar3 != param_3 + 0x10);
  FUN_0cad334c(param_1 + 0x200,afStack_f0,param_5,afStack_f0,0x10,0x10);
  pfVar4 = afStack_f0;
  FUN_0cad334c(param_2 + 0x200,afStack_f0,param_6,afStack_f0,0x10,0x10);
  pfVar5 = param_3 + 0x10;
  pfVar2 = param_4 + 0x10;
  pfVar8 = param_3 + 0x20;
  pfVar3 = pfVar4;
  do {
    fVar11 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar9 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar9 = (float)FUN_0cad7242(*pfVar3 + fVar11 + fVar9);
    *pfVar3 = fVar9;
    pfVar3 = pfVar3 + 1;
  } while (pfVar5 != pfVar8);
  pfVar5 = afStack_70;
  FUN_0cad334c(param_2 + 0x400,afStack_70,param_6,afStack_70,0x10,0x10);
  pfVar2 = param_4 + 0x20;
  pfVar3 = pfVar5;
  do {
    fVar9 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *pfVar3 = *pfVar3 + fVar9;
    pfVar3 = pfVar3 + 1;
  } while (param_4 + 0x30 != pfVar2);
  iVar6 = 0;
  pfVar3 = afStack_70;
  do {
    fVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar3 = fVar9 * *pfVar3;
    pfVar3 = pfVar3 + 1;
  } while (iVar6 != 0x10);
  FUN_0cad334c(param_1 + 0x400,afStack_70,param_5,afStack_70,0x10,0x10);
  pfVar7 = afStack_70;
  do {
    fVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    uVar1 = FUN_0ca9d35c(*pfVar7 + fVar9);
    uVar10 = FUN_0caa6ad0(uVar1);
    fVar9 = (float)FUN_0ca9d9fc((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    *pfVar7 = fVar9;
    pfVar7 = pfVar7 + 1;
  } while (param_3 + 0x30 != pfVar8);
  pfVar7 = param_6 + 0x10;
  do {
    fVar12 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar9 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar11 = *param_6;
    param_6 = param_6 + 1;
    *param_7 = (1.0 - fVar12) * fVar9 + fVar11 * fVar12;
    param_7 = param_7 + 1;
  } while (pfVar7 != param_6);
  return;
}


