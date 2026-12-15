// FUN_0c5c59f8 @ 0xc5c59f8  (thumb)

void FUN_0c5c59f8(int param_1,char *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  int *piStack_24;
  uint uStack_20;
  int iStack_4;
  
  piStack_24 = *(int **)(param_1 + 0x88);
  if (piStack_24 == (int *)0x0) {
    piVar4 = *(int **)(param_1 + 0xa8);
    if (piVar4 == (int *)0x0) {
      uStack_20 = 0;
LAB_0c5c5a9a:
      FUN_0ca4ef40(3,0,0x2cc3a790,0x2cc3a758,0);
      return;
    }
  }
  else {
    uVar3 = (uint)*(byte *)((int)piStack_24 + 6);
    if (0x1c < uVar3) {
      uVar8 = FUN_0ca47fd4();
      iVar2 = (int)uVar8;
      fVar7 = *(float *)(uVar3 + 8);
      if ((int)((ulonglong)uVar8 >> 0x20) != 0) {
        fVar6 = *(float *)(iVar2 + 0xbc);
        *(float *)(iVar2 + 0xb8) = fVar7;
        if (fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7))) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = fVar7 - fVar6;
          bVar1 = fVar7 < 3.4028235e+38 == NAN(fVar7);
          fVar7 = (float)((uint)(fVar7 != 3.4028235e+38 && bVar1) * 0x7f7fffff +
                         (uint)(fVar7 == 3.4028235e+38 || !bVar1) * (int)fVar7);
        }
        *(float *)(iVar2 + 0xbc) = fVar6 + fVar7;
        *(float *)(iVar2 + 0x40) = *(float *)(iVar2 + 0x40) + fVar7;
        fVar7 = *(float *)(iVar2 + 0xc4);
        fVar6 = *(float *)(uVar3 + 0xc);
        *(float *)(iVar2 + 0xc0) = fVar6;
        if (fVar7 < fVar6 == (NAN(fVar7) || NAN(fVar6))) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = fVar6 - fVar7;
          bVar1 = fVar6 < 3.4028235e+38 == NAN(fVar6);
          fVar6 = (float)((uint)(fVar6 != 3.4028235e+38 && bVar1) * 0x7f7fffff +
                         (uint)(fVar6 == 3.4028235e+38 || !bVar1) * (int)fVar6);
        }
        *(float *)(iVar2 + 0xc4) = fVar7 + fVar6;
        *(float *)(iVar2 + 0x44) = fVar6 + *(float *)(iVar2 + 0x44);
        return;
      }
      fVar6 = *(float *)(iVar2 + 0x9c);
      *(float *)(iVar2 + 0x98) = fVar7;
      if (fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7))) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = fVar7 - fVar6;
        bVar1 = fVar7 < 3.4028235e+38 == NAN(fVar7);
        fVar7 = (float)((uint)(fVar7 != 3.4028235e+38 && bVar1) * 0x7f7fffff +
                       (uint)(fVar7 == 3.4028235e+38 || !bVar1) * (int)fVar7);
      }
      *(float *)(iVar2 + 0x9c) = fVar6 + fVar7;
      *(float *)(iVar2 + 0x40) = *(float *)(iVar2 + 0x40) + fVar7;
      fVar7 = *(float *)(iVar2 + 0xa4);
      fVar6 = *(float *)(uVar3 + 0xc);
      *(float *)(iVar2 + 0xa0) = fVar6;
      if (fVar6 <= fVar7) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = fVar6 - fVar7;
        bVar1 = fVar6 < 3.4028235e+38 == NAN(fVar6);
        fVar6 = (float)((uint)(fVar6 != 3.4028235e+38 && bVar1) * 0x7f7fffff +
                       (uint)(fVar6 == 3.4028235e+38 || !bVar1) * (int)fVar6);
      }
      *(float *)(iVar2 + 0xa4) = fVar7 + fVar6;
      *(float *)(iVar2 + 0x44) = fVar6 + *(float *)(iVar2 + 0x44);
      return;
    }
    if ((1 << uVar3 & 0x48U) != 0) {
      if (*piStack_24 != 0) {
        uVar3 = FUN_0cafb7b8();
        if (5 < (uVar3 & 0xff)) {
          return;
        }
        param_2[1] = param_2[1] + '\x01';
        param_2[uVar3 + 2] = param_2[uVar3 + 2] + '\x01';
        if ((int)uVar3 < 3) {
          return;
        }
        *param_2 = *param_2 + '\x01';
        return;
      }
      uVar5 = 0x2cc3a760;
      goto LAB_0c5c5ac4;
    }
    piVar4 = *(int **)(param_1 + 0xa8);
    if (piVar4 == (int *)0x0) {
      uStack_20 = (uint)*(ushort *)(piStack_24 + 1);
      goto LAB_0c5c5a9a;
    }
  }
  if (*piVar4 != 0) {
    uVar3 = FUN_0caf4ae2();
    if ((uVar3 & 0xff) < 6) {
      param_2[1] = param_2[1] + '\x05';
      param_2[uVar3 + 2] = param_2[uVar3 + 2] + '\x05';
      if (2 < (int)uVar3) {
        *param_2 = *param_2 + '\x05';
      }
    }
    uVar5 = FUN_0caf4ad4(*piVar4);
    *param_3 = uVar5;
    return;
  }
  uVar5 = 0x2cc3a778;
LAB_0c5c5ac4:
  iStack_4 = 0x2cc3a758;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    piStack_24 = &iStack_4;
    FUN_0c9fbb04(3,0,uVar5,&piStack_24);
  }
  return;
}


