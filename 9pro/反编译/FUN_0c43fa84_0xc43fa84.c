// FUN_0c43fa84 @ 0xc43fa84  (thumb)

void FUN_0c43fa84(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 float *param_6,undefined4 param_7,float *param_8,float *param_9,ushort param_10)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float afStack_f8 [16];
  float afStack_b8 [16];
  float afStack_78 [17];
  
  func_0x0c4349c0(afStack_f8,0,0x40);
  func_0x0c4349c0(afStack_b8,0,0x40);
  func_0x0c4349c0(afStack_78,0,0x40);
  iVar7 = (int)(short)param_10;
  ali_barcode_sports_on_create(param_4,afStack_f8,param_7,afStack_f8,iVar7,0x10);
  pfVar5 = afStack_f8;
  ali_barcode_sports_on_create(param_3,param_5,afStack_f8,param_8,afStack_f8,0x10,0x10);
  pfVar2 = pfVar5;
  pfVar3 = param_6;
  do {
    pfVar6 = pfVar3 + 1;
    fVar9 = (float)gYof(*pfVar2 + *pfVar3 + pfVar3[0x30]);
    *pfVar2 = fVar9;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar6;
  } while (pfVar6 != param_6 + 0x10);
  param_4 = param_4 + (param_10 & 0xfff) * 0x20;
  ali_barcode_sports_on_create(param_4,afStack_b8,param_7,afStack_b8,iVar7,0x10);
  pfVar6 = afStack_b8;
  ali_barcode_sports_on_create(param_3,param_5 + 0x200,afStack_b8,param_8,afStack_b8,0x10,0x10);
  pfVar2 = pfVar6;
  pfVar3 = param_6 + 0x10;
  do {
    pfVar8 = pfVar3 + 1;
    fVar9 = (float)gYof(*pfVar2 + *pfVar3 + pfVar3[0x30]);
    *pfVar2 = fVar9;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar8;
  } while (pfVar8 != param_6 + 0x20);
  pfVar8 = afStack_78;
  ali_barcode_sports_on_create(param_3,param_5 + 0x400,afStack_78,param_8,afStack_78,0x10,0x10);
  pfVar3 = param_6 + 0x50;
  pfVar2 = pfVar8;
  do {
    fVar9 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    *pfVar2 = *pfVar2 + fVar9;
    pfVar2 = pfVar2 + 1;
  } while (param_6 + 0x60 != pfVar3);
  iVar4 = 0;
  pfVar2 = afStack_78;
  do {
    fVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    iVar4 = iVar4 + 1;
    *pfVar2 = fVar9 * *pfVar2;
    pfVar2 = pfVar2 + 1;
  } while (iVar4 != 0x10);
  ali_barcode_sports_on_create
            (param_4 + (param_10 & 0xfff) * 0x20,afStack_78,param_7,afStack_78,iVar7,0x10);
  pfVar3 = param_6 + 0x20;
  pfVar2 = afStack_78;
  do {
    fVar9 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    uVar1 = FUN_0c486028(*pfVar2 + fVar9);
    uVar10 = FUN_0c48f5d8(uVar1);
    fVar9 = (float)FUN_0c4866c8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    *pfVar2 = fVar9;
    pfVar2 = pfVar2 + 1;
  } while (param_6 + 0x30 != pfVar3);
  pfVar2 = param_8 + 0x10;
  do {
    fVar12 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    fVar11 = *param_8;
    param_8 = param_8 + 1;
    *param_9 = (1.0 - fVar12) * fVar9 + fVar11 * fVar12;
    param_9 = param_9 + 1;
  } while (pfVar2 != param_8);
  return;
}


