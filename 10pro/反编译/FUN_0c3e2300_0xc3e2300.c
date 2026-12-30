// FUN_0c3e2300 @ 0xc3e2300  (thumb)

void FUN_0c3e2300(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c7d00(*(undefined4 *)(param_1 + 0x20),param_1 + 0x34);
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x34));
  FUN_0c130d20(7,0x2cb7fccc,0x2cb7fba4);
  func_0x0c4c7f78(*(undefined4 *)(param_1 + 0x20),param_1 + 0x38);
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x38));
  FUN_0c130d20(7,0x2cb7fce4,0x2cb7fba4);
  func_0x0c4c82d8(*(undefined4 *)(param_1 + 0x20),param_1 + 0x44);
  if (*(char *)(param_1 + 0x54) == '\0') {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  fVar10 = *(float *)(param_1 + 0x4c);
  if (fVar10 < 63.0 == NAN(fVar10)) {
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x50));
    FUN_0c67ddfc(fVar10);
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x48));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x44));
    FUN_0c130d20(6,0x2cb7fcfc,0x2cb7fba4);
  }
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_0c141fe0(0,&uStack_40);
  uVar1 = uStack_40 * 0x3e01;
  iVar8 = iStack_3c +
          ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
           (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
  uVar7 = *(undefined4 *)(param_1 + 0x4c);
  uVar2 = iStack_38 / 1000;
  uVar4 = uStack_40 * 0xf8040;
  bVar9 = CARRY4(uStack_40 * 999999,uStack_40);
  uVar3 = uStack_40 * 1000000;
  uStack_2c = *(undefined4 *)(param_1 + 0x50);
  uVar5 = *(undefined4 *)(param_1 + 0x44);
  uVar6 = *(undefined4 *)(param_1 + 0x48);
  uStack_40 = uVar3 + uVar2;
  iStack_3c = iStack_3c +
              (((iVar8 * 0x40 | uVar1 >> 0x1a) - iVar8) - (uint)(uVar4 < uVar1)) + (uint)bVar9 +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  iStack_38 = uVar5;
  uStack_34 = uVar6;
  uStack_30 = uVar7;
  uVar11 = FUN_0c67ddfc();
  uVar12 = FUN_0c67ddfc(uVar7);
  uVar13 = FUN_0c67ddfc(uVar6);
  uVar14 = FUN_0c67ddfc(uVar5);
  FUN_0c130d20(7,0x2cb7fcfc,0x2cb7fba4);
  if (0 < *(int *)(param_1 + 0x28)) {
    fVar10 = *(float *)(param_1 + 0x44);
    if (fVar10 != 1e-06 && fVar10 < 1e-06 == NAN(fVar10)) {
      fVar10 = *(float *)(param_1 + 0x48);
      if (fVar10 != 1e-06 && fVar10 < 1e-06 == NAN(fVar10)) {
        fVar10 = *(float *)(param_1 + 0x4c);
        if (fVar10 != 1e-06 && fVar10 < 1e-06 == NAN(fVar10)) {
          fVar10 = *(float *)(param_1 + 0x50);
          if (fVar10 != 1e-06 && fVar10 < 1e-06 == NAN(fVar10)) {
            FUN_0c2297a0(*(int *)(param_1 + 0x28),&uStack_40,uRam2cd112d8,0x2cd112d4,uVar14,uVar13,
                         uVar12,uVar11);
          }
        }
      }
    }
  }
  return;
}


