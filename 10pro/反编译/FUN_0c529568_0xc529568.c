// FUN_0c529568 @ 0xc529568  (thumb)

void FUN_0c529568(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined8 unaff_d8;
  float fVar3;
  undefined8 uVar4;
  
  FUN_0c130d20(param_1,0x2cbc8f24,0x2cbae980);
  fVar3 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (*unaff_r4 == '\0') {
    if (cRam201190ad == '\0') {
LAB_0c529688:
      if ((cRam201190af == '\0') || (-1 < (int)((uint)(fVar3 < 37.0) << 0x1f))) {
LAB_0c529586:
        if (fVar3 < 39.0 != NAN(fVar3)) {
          return;
        }
        goto LAB_0c529596;
      }
    }
    else {
      if (-1 < (int)((uint)(fVar3 < 39.0) << 0x1f)) goto LAB_0c529586;
LAB_0c529658:
      cRam201190ae = '\0';
      cRam201190ad = '\0';
      FUN_0c130d20(6,0x2cbc8fc4,0x2cbae980,0x2cd2e420);
      if (cRam201190af == '\0') {
        return;
      }
      if (-1 < (int)((uint)(fVar3 < 37.0) << 0x1f)) {
        return;
      }
    }
    cRam201190b0 = '\0';
    cRam201190af = '\0';
    func_0x0c4c8128(0,5);
    func_0x0c4c8190(5,0);
    FUN_0c130d20(6,0x2cbc8ff4,0x2cbae980,0x2cd2e3d0);
    if (cRam201190a8 != '\0') {
      iVar1 = FUN_0c9b29bc();
      if (iVar1 == 0) {
        FUN_0c9b2970(1);
      }
      FUN_0c130d20(3,0x2cbc9010,0x2cb8629c,0x2cd2e420);
      FUN_0c130d20(6,0x2cbc903c,0x2cbc9028,0x2cd2e420);
    }
    FUN_0c130d20(6,0x2cbc9058,0x2cbae980,0x2cd2e420);
  }
  else {
    if (-1 < (int)((uint)(fVar3 < 41.0) << 0x1f)) goto LAB_0c529586;
    *unaff_r4 = '\0';
    cRam201190ac = '\0';
    FUN_0c130d20(6,0x2cbc8f94,0x2cbae980,0x2cd2e420);
    if (cRam201190ad == '\0') goto LAB_0c529688;
    if ((int)((uint)(fVar3 < 39.0) << 0x1f) < 0) goto LAB_0c529658;
LAB_0c529596:
    if (0xb3 < *unaff_r5) {
      if (cRam201190b0 == '\0') {
        cRam201190b0 = '\x01';
        FUN_0c130d20(6,0x2cbc9088,0x2cbae980,0x2cd2e420);
        FUN_0c528ab8();
        cRam201190af = '\x01';
      }
      if (fVar3 < 41.0 == NAN(fVar3)) {
        if (cRam201190ae == '\0') {
          cRam201190ae = '\x01';
          FUN_0c130d20(6,0x2cbc90b8,0x2cbae980,0x2cd2e420);
          uRam201190d8 = 1;
          *(undefined **)(unaff_r7 + 0x14) = &UNK_0c5e9869;
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          *(undefined4 *)(unaff_r7 + 8) = 0;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0x201190e0;
          uRam201190e0 = 0x29;
          uVar4 = FUN_0c980370(unaff_r7 + 8);
          uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
          if (uVar2 == 0 && (5 < (uint)uVar4) <= uVar2) {
            FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394);
          }
        }
        if ((fVar3 < 43.0 == NAN(fVar3)) && (cRam201190ac == '\0')) {
          cRam201190ac = '\x01';
          FUN_0c130d20(6,0x2cbc90e8,0x2cbae980,0x2cd2e420);
          uRam201190c0 = 1;
          *(undefined **)(unaff_r7 + 0x14) = &UNK_0c5e9869;
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          *(undefined4 *)(unaff_r7 + 8) = 0;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0x201190c8;
          uRam201190c8 = 0x2b;
          uVar4 = FUN_0c980370(unaff_r7 + 8);
          uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
          if (uVar2 == 0 && (5 < (uint)uVar4) <= uVar2) {
            FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394);
          }
        }
      }
    }
  }
  return;
}


