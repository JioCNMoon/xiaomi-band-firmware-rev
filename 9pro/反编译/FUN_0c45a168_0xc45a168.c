// FUN_0c45a168 @ 0xc45a168  (thumb)

void FUN_0c45a168(float *param_1,int param_2,undefined4 *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  
  func_0x0c4349c0(0x200e1de8,0,0x400);
  func_0x0c4349c0(0x200e1268,0,0x400);
  iVar7 = 0;
  pfVar8 = (float *)0x200e1268;
  do {
    fVar9 = (float)FUN_0c48c24c(((float)(longlong)iVar7 * 6.2831855) /
                                (float)(longlong)(param_2 + -1));
    fVar10 = *param_1;
    param_1 = param_1 + 1;
    iVar7 = iVar7 + 1;
    *pfVar8 = (-fVar9 * 0.5 + 0.5) * fVar10;
    pfVar8 = pfVar8 + 1;
  } while (param_2 != iVar7);
  iVar7 = FUN_0c3f0e44(uRam200dbdc0,0x200e1268);
  iVar3 = iVar7 + 0x20;
  pfVar8 = (float *)0x200e1de8;
  do {
    *pfVar8 = *(float *)(iVar3 + -0x1c) * *(float *)(iVar3 + -0x1c) +
              *(float *)(iVar3 + -0x20) * *(float *)(iVar3 + -0x20);
    pfVar8[1] = *(float *)(iVar3 + -0x14) * *(float *)(iVar3 + -0x14) +
                *(float *)(iVar3 + -0x18) * *(float *)(iVar3 + -0x18);
    pfVar8[2] = *(float *)(iVar3 + -0xc) * *(float *)(iVar3 + -0xc) +
                *(float *)(iVar3 + -0x10) * *(float *)(iVar3 + -0x10);
    pfVar1 = (float *)(iVar3 + -4);
    pfVar2 = (float *)(iVar3 + -8);
    iVar3 = iVar3 + 0x20;
    pfVar8[3] = *pfVar1 * *pfVar1 + *pfVar2 * *pfVar2;
    pfVar8 = pfVar8 + 4;
  } while (iVar3 != iVar7 + 0x820);
  iVar7 = 0x80;
  pfVar8 = (float *)0x200e1de8;
  do {
    fVar10 = *pfVar8;
    fVar9 = 0.0;
    if (fVar10 < 0.0 == NAN(fVar10)) {
      fVar9 = SQRT(fVar10);
    }
    iVar7 = iVar7 + -1;
    *pfVar8 = fVar9;
    pfVar8 = pfVar8 + 1;
  } while (iVar7 != 0);
  if (param_4 == 1) {
    puVar5 = param_3;
    puVar6 = (undefined4 *)0x200e1dfc;
    do {
      puVar4 = puVar5 + 1;
      *puVar5 = *puVar6;
      puVar5 = puVar4;
      puVar6 = puVar6 + 1;
    } while (param_3 + 0x42 != puVar4);
  }
  else {
    puVar5 = param_3;
    puVar6 = (undefined4 *)0x200e1dfc;
    do {
      puVar4 = puVar5 + 1;
      *puVar5 = *puVar6;
      puVar5 = puVar4;
      puVar6 = puVar6 + 1;
    } while (param_3 + 0x1f != puVar4);
  }
  return;
}


