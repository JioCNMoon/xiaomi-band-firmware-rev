// FUN_0c6be5a0 @ 0xc6be5a0  (thumb)

uint FUN_0c6be5a0(void)

{
  byte bVar1;
  undefined4 uVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  undefined8 in_d0;
  float fVar8;
  undefined8 uVar7;
  
  fVar6 = (float)in_d0;
  fVar8 = (float)((ulonglong)in_d0 >> 0x20);
  uVar2 = FUN_0c67ddfc(fVar6 * 10.0);
  uVar7 = FUN_0c685550(uVar2);
  fVar3 = (float)FUN_0c67e49c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  if (fVar3 <= 10.0) {
    uVar4 = 0;
  }
  else {
    if (29.0 < fVar3) {
      if (35.0 < fVar3) {
        if ((int)((uint)(fVar6 < 5.0) << 0x1f) < 0) {
          fVar3 = fVar3 / 10.0;
          uVar2 = FUN_0c67ddfc(-(fVar3 * 60.197) + fVar3 * 10.694 * fVar3 + 104.62);
          uVar7 = FUN_0c685550(uVar2);
          bVar1 = FUN_0c67e45c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
          uVar4 = (uint)bVar1;
        }
        else {
          uVar4 = 0x48;
        }
        goto LAB_0c6be600;
      }
      fVar3 = fVar3 - 11.0;
    }
    else {
      fVar3 = fVar3 - 10.0;
    }
    uVar4 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xff;
  }
LAB_0c6be600:
  if (fVar8 == 1.5 || fVar8 < 1.5 != NAN(fVar8)) {
    if (fVar8 == 0.5 || fVar8 < 0.5 != NAN(fVar8)) {
      uVar5 = 0;
    }
    else {
      uVar2 = FUN_0c67ddfc((fVar8 - 0.5) * 10.0);
      uVar7 = FUN_0c685550(uVar2);
      bVar1 = FUN_0c67e45c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar5 = (uint)bVar1;
    }
  }
  else {
    uVar2 = FUN_0c67ddfc((fVar8 * 9.6 + fVar8 * 2.412 * fVar8) - 9.5);
    uVar7 = FUN_0c685550(uVar2);
    bVar1 = FUN_0c67e45c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar5 = (uint)bVar1;
    if (0x5f < uVar5) {
      uVar5 = 0x60;
    }
  }
  if (fVar6 < 0.1 == NAN(fVar6)) {
    fVar3 = fVar8 / fVar6;
    if (fVar3 != 0.75 && fVar3 < 0.75 == NAN(fVar3)) {
      if ((0.5 < fVar6) || (0.5 < fVar8)) {
        if (((uVar4 < uVar5) && (fVar8 <= 4.0)) && (fVar8 < 1.6 == NAN(fVar8))) {
          uVar2 = FUN_0c67ddfc(fVar6 * 7.0 + 0.5);
          uVar7 = FUN_0c685550(uVar2);
          _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
          fVar3 = (float)FUN_0c67e49c();
          uVar2 = FUN_0c67ddfc((fVar3 * 2.412 * fVar3 + fVar3 * 9.6) - 9.5);
          uVar7 = FUN_0c685550(uVar2);
          bVar1 = FUN_0c67e45c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
          if (uVar4 < bVar1) {
            uVar5 = (uVar4 + 1 + uVar5) - (uint)bVar1 & 0xff;
          }
        }
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 < uVar5) {
        uVar4 = uVar5;
      }
    }
  }
  return uVar4;
}


