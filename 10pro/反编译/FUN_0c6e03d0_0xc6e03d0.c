// FUN_0c6e03d0 @ 0xc6e03d0  (thumb)

void FUN_0c6e03d0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_40;
  float afStack_3c [2];
  
  fVar7 = 0.0;
  iVar5 = 0;
  fVar10 = 0.0;
  fVar9 = 0.0;
  for (iVar6 = 0; iVar6 < param_6; iVar6 = iVar6 + 1) {
    iVar2 = *(int *)(param_4 + iVar6 * 4);
    pfVar1 = (float *)(param_1 + iVar2 * 4);
    fVar8 = *pfVar1 - *(float *)(param_1 + *(int *)(param_5 + iVar6 * 4) * 4);
    if (((fVar8 == 0.0) && (param_6 + -1 == iVar6)) && (iVar5 != 0)) {
      FUN_0c6dc9d6(pfVar1,param_2 - iVar2,afStack_3c,&iStack_40);
      iVar2 = *(int *)(param_4 + (param_6 + -1) * 4);
      if ((param_2 - iVar2) + -1 <= iStack_40) goto LAB_0c6e0512;
      fVar8 = *(float *)(param_1 + iVar2 * 4) - afStack_3c[0];
      uVar11 = FUN_0c67ddfc(fVar8);
      uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = FUN_0c67ddfc(fVar7);
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = _fusion_async_cb((int)uVar12,uVar4,0x33333333,0x3feb3333);
      iVar2 = FUN_0c67e390((int)uVar11,uVar3,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      if (iVar2 == 0) {
        uVar12 = _fusion_async_cb((int)uVar12,uVar4,0x66666666,0x3ff26666);
        iVar2 = FUN_0c67e3cc((int)uVar11,uVar3,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        if (iVar2 == 0) goto LAB_0c6e0512;
      }
    }
    else {
LAB_0c6e0512:
      if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
        fVar9 = fVar9 + fVar8;
        fVar10 = fVar10 + fVar8 * fVar8;
        iVar5 = iVar5 + 1;
        fVar7 = fVar8;
      }
    }
  }
  if (iVar5 != 0) {
    fVar9 = fVar9 / (float)(longlong)iVar5;
    if ((iVar5 != 1) && (fVar9 != 0.0)) {
      fVar7 = (fVar10 / (float)(longlong)iVar5 - fVar9 * fVar9) / (fVar9 * fVar9);
      goto LAB_0c6e0430;
    }
  }
  fVar7 = -1.0;
LAB_0c6e0430:
  *(float *)(param_7 + 8) = fVar9;
  *(float *)(param_7 + 0xc) = fVar7;
  if (param_6 != 0) {
    if (iVar5 < (param_6 * 5) / 6) {
      param_6 = 0;
    }
    else {
      param_6 = 1;
    }
  }
  *(char *)(param_7 + 0x11) = (char)param_6;
  *(char *)(param_7 + 0x10) = (char)iVar5;
  return;
}


