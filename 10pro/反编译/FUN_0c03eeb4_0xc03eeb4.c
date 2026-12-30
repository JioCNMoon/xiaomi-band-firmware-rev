// FUN_0c03eeb4 @ 0xc03eeb4  (thumb)

undefined4
FUN_0c03eeb4(float param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
            int param_7,undefined2 param_8,undefined1 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float extraout_s12;
  float fVar12;
  float extraout_s13;
  float fVar13;
  
  func_0x0c04cf84();
  if ((param_1 == param_3) && (param_2 == param_4)) {
    return 1;
  }
  *(float *)(param_5 + 0xe4) = param_1;
  *(float *)(param_5 + 0xe8) = param_2;
  *(float *)(param_5 + 0xec) = param_3;
  *(float *)(param_5 + 0xf0) = param_4;
  *(undefined1 *)(param_5 + 0x2924) = param_9;
  *(undefined2 *)(param_5 + 0x2926) = param_8;
  if ((param_6 - 1U < 0x100) && (param_7 != 0)) {
    iVar9 = 0;
    do {
      puVar3 = (undefined4 *)(param_5 + 0xf8 + iVar9);
      puVar5 = (undefined4 *)(param_7 + iVar9);
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar3 = *puVar5;
      puVar3[1] = uVar1;
      puVar3[2] = uVar2;
      puVar3[3] = uVar4;
      iVar9 = iVar9 + 0x14;
      puVar3[4] = puVar5[4];
    } while (iVar9 != param_6 * 0x14);
    iVar8 = 0;
    fVar11 = 1.0;
    *(int *)(param_5 + 0xf4) = param_6;
    pfVar6 = (float *)(param_5 + 0x14fc);
    fVar13 = -1.0;
    for (iVar10 = param_5 + 0xfc; iVar10 - 4U < (uint)(param_5 + 0xf8 + iVar9);
        iVar10 = iVar10 + 0x14) {
      if (iVar8 == 0x102) goto LAB_0c03efa8;
      fVar12 = *(float *)(iVar10 + -4);
      if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) goto LAB_0c03ef28;
      pfVar7 = pfVar6;
      if ((-1 < (int)((uint)(fVar12 < 0.0) << 0x1f)) &&
         (fVar12 == fVar11 || fVar12 < fVar11 != (NAN(fVar12) || NAN(fVar11)))) {
        FUN_0c03c798(iVar10,pfVar6 + 1);
        pfVar7 = pfVar6 + 5;
        fVar13 = *(float *)(iVar10 + -4);
        fVar11 = extraout_s12;
        fVar12 = extraout_s13;
        if ((iVar8 == 0) && (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13))) {
          *pfVar6 = 0.0;
          *pfVar7 = *pfVar6;
          pfVar6[6] = pfVar6[1];
          pfVar6[7] = pfVar6[2];
          pfVar6[8] = pfVar6[3];
          pfVar7 = pfVar6 + 10;
          pfVar6[9] = pfVar6[4];
          iVar8 = 2;
          pfVar6[5] = *(float *)(iVar10 + -4);
        }
        else {
          *pfVar6 = fVar13;
          iVar8 = iVar8 + 1;
        }
      }
      pfVar6 = pfVar7;
      fVar13 = fVar12;
    }
    if (iVar8 != 0) {
LAB_0c03efa8:
      if (pfVar6[-5] != 1.0) {
        *pfVar6 = pfVar6[-5];
        pfVar6[1] = pfVar6[-4];
        pfVar6[2] = pfVar6[-3];
        pfVar6[3] = pfVar6[-2];
        iVar8 = iVar8 + 1;
        pfVar6[4] = pfVar6[-1];
        *pfVar6 = 1.0;
      }
      goto LAB_0c03ef48;
    }
  }
LAB_0c03ef28:
  puVar5 = (undefined4 *)0x200c8b18;
  puVar3 = (undefined4 *)(param_5 + 0x14fc);
  do {
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    puVar5 = puVar5 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar5 != (undefined4 *)0x200c8b40);
  iVar8 = 8;
LAB_0c03ef48:
  *(int *)(param_5 + 0x14f8) = iVar8;
  return 0;
}


