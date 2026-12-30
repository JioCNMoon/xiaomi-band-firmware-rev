// FUN_0c6c9c44 @ 0xc6c9c44  (thumb)

undefined1 FUN_0c6c9c44(uint param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined8 uVar5;
  
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2642);
  if (0x1680 < param_1) {
    return 0;
  }
  uVar3 = FUN_0c67ddfc(((float)(longlong)(int)param_1 * 10.0) / 60.0);
  uVar5 = FUN_0c685550(uVar3);
  fVar4 = (float)FUN_0c67e49c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  fVar4 = fVar4 / 10.0;
  if (fVar4 == 95.0 || fVar4 < 95.0 != NAN(fVar4)) {
    if (fVar4 != 59.0 && fVar4 < 59.0 == NAN(fVar4)) {
      fVar4 = -(fVar4 * 0.0204) + fVar4 * 0.0001 * fVar4 + 1.0398;
      if ((int)((uint)(fVar4 < 0.01) << 0x1f) < 0) {
        fVar4 = 0.01;
      }
      goto LAB_0c6beb48;
    }
    if (fVar4 != 32.0 && fVar4 < 32.0 == NAN(fVar4)) {
      fVar4 = -(fVar4 * 0.0169) + fVar4 * 6e-05 * fVar4 + 0.964;
      goto LAB_0c6beb48;
    }
    fVar4 = -(fVar4 * 0.0189) + fVar4 * 8e-05 * fVar4 + 0.9983;
    if (-1 < (int)((uint)(fVar4 < 0.0) << 0x1f)) {
      bVar1 = fVar4 < 1.0 == NAN(fVar4);
      fVar4 = (float)((uint)(fVar4 != 1.0 && bVar1) * 0x3f800000 +
                     (uint)(fVar4 == 1.0 || !bVar1) * (int)fVar4);
      goto LAB_0c6beb48;
    }
  }
  fVar4 = 0.0;
LAB_0c6beb48:
  uVar3 = FUN_0c67ddfc(fVar4 * 100.0);
  uVar5 = FUN_0c685550(uVar3);
  uVar2 = FUN_0c67e45c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  return uVar2;
}


