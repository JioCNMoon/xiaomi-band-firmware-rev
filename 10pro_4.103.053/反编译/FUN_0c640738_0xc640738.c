// FUN_0c640738 @ 0xc640738  (thumb)

void FUN_0c640738(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  
  if (param_2 != 0) {
    return;
  }
  if ((param_3 != (undefined4 *)0x0) && (iVar3 = FUN_0c278624(), iVar3 == 0)) {
    fVar6 = *(float *)((int)param_3 + 10);
    iVar3 = *(int *)(param_1 + 0x78);
    fVar7 = *(float *)(iVar3 + 0x9e);
    if (fVar7 == fVar6 || fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
      iVar1 = (uint)(fVar6 - fVar7 < 0.1) << 0x1f;
      if (iVar1 < 0) {
        fVar7 = 1.4013e-45;
      }
      if (-1 < iVar1) {
        fVar7 = 0.0;
      }
    }
    else {
      iVar1 = (uint)(fVar7 - fVar6 < 0.1) << 0x1f;
      if (iVar1 < 0) {
        fVar7 = 1.4013e-45;
      }
      if (-1 < iVar1) {
        fVar7 = 0.0;
      }
    }
    if ((fVar7 != 0.0) && (*(char *)(iVar3 + 0x9c) == *(char *)(param_3 + 2))) {
      fVar7 = *(float *)(iVar3 + 0xa2);
      fVar6 = *(float *)((int)param_3 + 0xe);
      if (fVar7 == fVar6 || fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
        fVar6 = fVar6 - fVar7;
      }
      else {
        fVar6 = fVar7 - fVar6;
      }
      if ((int)((uint)(fVar6 < 0.1) << 0x1f) < 0) {
        fVar6 = *(float *)(iVar3 + 0xa6);
        fVar7 = *(float *)((int)param_3 + 0x12);
        if (fVar6 == fVar7 || fVar6 < fVar7 != (NAN(fVar6) || NAN(fVar7))) {
          iVar1 = (uint)(fVar7 - fVar6 < 0.1) << 0x1f;
          if (iVar1 < 0) {
            fVar7 = 1.4013e-45;
          }
          if (-1 < iVar1) {
            fVar7 = 0.0;
          }
        }
        else {
          iVar1 = (uint)(fVar6 - fVar7 < 0.1) << 0x1f;
          if (iVar1 < 0) {
            fVar7 = 1.4013e-45;
          }
          if (-1 < iVar1) {
            fVar7 = 0.0;
          }
        }
        if (fVar7 != 0.0) {
          return;
        }
      }
    }
    puVar9 = param_3;
    puVar2 = (undefined4 *)(iVar3 + 0x94);
    do {
      puVar10 = puVar2;
      puVar8 = puVar9;
      uVar11 = puVar8[1];
      uVar4 = puVar8[2];
      uVar5 = puVar8[3];
      puVar9 = puVar8 + 4;
      *puVar10 = *puVar8;
      puVar10[1] = uVar11;
      puVar10[2] = uVar4;
      puVar10[3] = uVar5;
      puVar2 = puVar10 + 4;
    } while (puVar9 != param_3 + 8);
    uVar5 = *puVar9;
    uVar4 = puVar8[6];
    puVar10[5] = puVar8[5];
    puVar10[4] = uVar5;
    puVar10[6] = uVar4;
    *(undefined2 *)(puVar10 + 7) = *(undefined2 *)(puVar8 + 7);
    func_0x0c596140(iVar3 + 0x34);
    (*(code *)0x1c065829)(iVar3 + 0x54,*(byte *)(param_3 + 2) - 3 < 2);
    return;
  }
  return;
}


