// FUN_0c4c2fa8 @ 0xc4c2fa8  (thumb)

void FUN_0c4c2fa8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar5 = (undefined4 *)(param_1 + 0x11c);
  do {
    puVar3 = puVar2 + 1;
    uVar4 = *puVar2;
    *puVar5 = uVar4;
    puVar5[3] = uVar4;
    puVar5[0xc] = uVar4;
    puVar5[0x21] = uVar4;
    puVar5[6] = uVar4;
    puVar5[9] = uVar4;
    puVar5[0xf] = uVar4;
    puVar5[0x12] = 0x42c80000;
    puVar5[0x15] = 0xc2c80000;
    puVar2 = puVar3;
    puVar5 = puVar5 + 1;
  } while (puVar3 != param_2 + 3);
  fVar6 = (float)FUN_0c4c142c((undefined4 *)(param_1 + 0x11c));
  uVar4 = 0;
  *(float *)(param_1 + 0xb0) = fVar6;
  *(float *)(param_1 + 0xb4) = fVar6;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  if ((int)((uint)(fVar6 < 15.0) << 0x1f) < 0) {
    fVar6 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c));
    if ((int)((uint)(fVar6 < 6.929) << 0x1f) < 0) {
      if ((((int)((uint)(*(float *)(param_1 + 0x150) < -*(float *)(param_1 + 0xb8)) << 0x1f) < 0) &&
          ((int)((uint)(*(float *)(param_1 + 0x154) < 8.027) << 0x1f) < 0)) ||
         (((int)((uint)(*(float *)(param_1 + 0x154) < 0.0) << 0x1f) < 0 &&
          ((int)((uint)(*(float *)(param_1 + 0x150) < 0.0) << 0x1f) < 0)))) {
        uVar4 = 3;
        *(undefined4 *)(param_1 + 0x2c) = 3;
      }
    }
    fVar6 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x154));
    if (((int)((uint)(fVar6 < 6.929) << 0x1f) < 0) &&
       (fVar6 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x150)),
       (int)((uint)(fVar6 < 6.929) << 0x1f) < 0)) {
      fVar6 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c));
      if (fVar6 != 4.9 && fVar6 < 4.9 == NAN(fVar6)) {
        uVar4 = 2;
      }
      if (fVar6 != 4.9 && fVar6 < 4.9 == NAN(fVar6)) {
        *(undefined4 *)(param_1 + 0x2c) = uVar4;
      }
    }
  }
  fVar6 = *(float *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(float *)(param_1 + 0x110) = fVar6;
  bVar1 = fVar6 < 10.0 == NAN(fVar6);
  *(uint *)(param_1 + 0x10c) =
       (uint)(fVar6 != 10.0 && bVar1) * 0x41200000 + (uint)(fVar6 == 10.0 || !bVar1) * (int)fVar6;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0x41180000;
  return;
}


