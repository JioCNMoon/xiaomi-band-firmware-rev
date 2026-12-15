// FUN_0c1068d2 @ 0xc1068d2  (thumb)

undefined4
FUN_0c1068d2(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,float param_8,undefined4 param_9,
            undefined4 param_10,undefined2 param_11,undefined1 param_12)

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
  
  param_6 = param_4;
  func_0x0c113b24();
  if (param_8 <= 0.0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0xe4) = param_6;
  *(undefined4 *)(param_1 + 0xe8) = param_7;
  *(float *)(param_1 + 0xec) = param_8;
  *(undefined4 *)(param_1 + 0xf0) = param_9;
  *(undefined4 *)(param_1 + 0xf4) = param_10;
  *(undefined1 *)(param_1 + 0x2928) = param_12;
  *(undefined2 *)(param_1 + 0x292a) = param_11;
  if ((param_2 - 1U < 0x100) && (param_3 != 0)) {
    iVar9 = 0;
    do {
      puVar3 = (undefined4 *)(param_1 + 0xfc + iVar9);
      puVar5 = (undefined4 *)(param_3 + iVar9);
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar3 = *puVar5;
      puVar3[1] = uVar1;
      puVar3[2] = uVar2;
      puVar3[3] = uVar4;
      iVar9 = iVar9 + 0x14;
      puVar3[4] = puVar5[4];
    } while (iVar9 != param_2 * 0x14);
    iVar8 = 0;
    fVar11 = 1.0;
    *(int *)(param_1 + 0xf8) = param_2;
    pfVar6 = (float *)(param_1 + 0x1500);
    fVar13 = -1.0;
    for (iVar10 = param_1 + 0x100; iVar10 - 4U < (uint)(param_1 + 0xfc + iVar9);
        iVar10 = iVar10 + 0x14) {
      if (iVar8 == 0x102) goto LAB_0c1069a0;
      fVar12 = *(float *)(iVar10 + -4);
      if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) goto LAB_0c106922;
      pfVar7 = pfVar6;
      if ((-1 < (int)((uint)(fVar12 < 0.0) << 0x1f)) &&
         (fVar12 == fVar11 || fVar12 < fVar11 != (NAN(fVar12) || NAN(fVar11)))) {
        FUN_0c103d98(iVar10,pfVar6 + 1);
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
LAB_0c1069a0:
      if (pfVar6[-5] != 1.0) {
        *pfVar6 = pfVar6[-5];
        pfVar6[1] = pfVar6[-4];
        pfVar6[2] = pfVar6[-3];
        pfVar6[3] = pfVar6[-2];
        iVar8 = iVar8 + 1;
        pfVar6[4] = pfVar6[-1];
        *pfVar6 = 1.0;
      }
      goto LAB_0c106940;
    }
  }
LAB_0c106922:
  puVar5 = (undefined4 *)0x200ec90c;
  puVar3 = (undefined4 *)(param_1 + 0x1500);
  do {
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    puVar5 = puVar5 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar5 != (undefined4 *)0x200ec934);
  iVar8 = 8;
LAB_0c106940:
  *(int *)(param_1 + 0x14fc) = iVar8;
  return 0;
}


