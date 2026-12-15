// FUN_0caf51b8 @ 0xcaf51b8  (thumb)

undefined4 FUN_0caf51b8(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  if (param_1 == 0) {
    return 1;
  }
  fVar10 = *(float *)(param_2 + 0x24);
  if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
    return 2;
  }
  iVar3 = (int)*(short *)(param_1 + 8);
  bVar1 = fVar10 < 25.0 == NAN(fVar10);
  fVar8 = *(float *)(param_1 + 0x18);
  if (iVar3 < 1) {
    *(float *)(param_1 + 0xc) = fVar10;
  }
  else {
    iVar4 = param_1 + ((iVar3 - 1U) % 3) * 4;
    fVar9 = fVar10 - *(float *)(iVar4 + 0xc);
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      fVar9 = -fVar9;
    }
    sVar2 = *(short *)(param_1 + 8) % 3;
    fVar11 = fVar10;
    if ((fVar9 != fVar8 && fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8))) && (fVar10 <= 0.1)) {
      fVar11 = *(float *)(iVar4 + 0xc);
    }
    iVar6 = param_1 + sVar2 * 4;
    *(float *)(iVar6 + 0xc) = fVar11;
    if (iVar3 != 1) {
      uStack_30 = 0;
      iVar5 = param_1 + 0xc;
      if (iVar3 == 2) {
        iVar3 = FUN_0caf54cc(*(undefined4 *)(param_1 + 0x1c),iVar5,0xffffffff,&uStack_30);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x10) = uStack_30;
        }
      }
      else {
        iVar3 = FUN_0caf54cc(*(undefined4 *)(param_1 + 0x1c),iVar5,(int)(char)sVar2,&uStack_30);
        if (iVar3 == 0) {
          *(undefined4 *)(iVar4 + 0xc) = uStack_30;
        }
      }
      uVar7 = FUN_0caf5308(iVar5,3);
      *(undefined4 *)(iVar4 + 0xc) = uVar7;
      iVar3 = FUN_0caf5604(*(undefined4 *)(iVar6 + 0xc),0,*(undefined4 *)(param_1 + 4));
      if (iVar3 == 0) {
        auStack_2c[0] = 0;
        iVar3 = FUN_0caf55d2(*(undefined4 *)(param_1 + 4),auStack_2c);
        if (iVar3 == 0) {
          *(undefined4 *)(iVar4 + 0xc) = auStack_2c[0];
        }
      }
      fVar10 = *(float *)(iVar4 + 0xc);
      bVar1 = fVar10 < 25.0 == NAN(fVar10);
      *param_3 = (uint)(fVar10 != 25.0 && bVar1) * 0x41c80000 +
                 (uint)(fVar10 == 25.0 || !bVar1) * (int)fVar10;
      goto LAB_0caf52c0;
    }
  }
  *param_3 = (uint)(fVar10 != 25.0 && bVar1) * 0x41c80000 +
             (uint)(fVar10 == 25.0 || !bVar1) * (int)fVar10;
LAB_0caf52c0:
  if (*(int *)(param_1 + 8) < 0x10000) {
    iVar3 = *(int *)(param_1 + 8) + 1;
  }
  else {
    iVar3 = 2;
  }
  *(int *)(param_1 + 8) = iVar3;
  return 0;
}


