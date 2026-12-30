// FUN_0c545a48 @ 0xc545a48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c545a48(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_30;
  
  iVar1 = FUN_0c543448();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 == 0) {
    FUN_0c130d20(3,_FUN_0c545c48,0x2cbd229c,0x2cd353c8);
    return 0.0;
  }
  uVar9 = FUN_0c67ddd8(*(undefined1 *)(iVar1 + 0xd7));
  uVar9 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x404e0000);
  uVar10 = FUN_0c67ddd8(*(undefined1 *)(iVar1 + 0xd6));
  fusion_center_subscribe_all
            ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,(int)((ulonglong)uVar10 >> 0x20)
            );
  fVar2 = (float)FUN_0c67e49c();
  uVar9 = FUN_0c67ddd8(*(undefined1 *)(iVar1 + 0xd9));
  uVar9 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x404e0000);
  uVar10 = FUN_0c67ddd8(*(undefined1 *)(iVar1 + 0xd8));
  fusion_center_subscribe_all
            ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,(int)((ulonglong)uVar10 >> 0x20)
            );
  fVar3 = (float)FUN_0c67e49c();
  uStack_30 = FUN_0c131664(0);
  iVar1 = FUN_0c134990(&uStack_30);
  uVar5 = *(uint *)(iVar1 + 8);
  uVar9 = FUN_0c67ddd8(*(undefined1 *)(iVar1 + 4));
  uVar9 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x404e0000);
  uVar10 = FUN_0c67ddd8(uVar5 & 0xff);
  fusion_center_subscribe_all
            ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,(int)((ulonglong)uVar10 >> 0x20)
            );
  fVar4 = (float)FUN_0c67e49c();
  fVar8 = fVar3 - fVar2;
  fVar7 = fVar2 - fVar8 / 6.0;
  fVar6 = fVar8 / 12.0 + fVar2;
  if (fVar4 < fVar7 == (NAN(fVar4) || NAN(fVar7))) {
    if (fVar2 != fVar4 && fVar2 < fVar4 == (NAN(fVar2) || NAN(fVar4))) {
      return 0.0;
    }
LAB_0c545bf2:
    if ((int)((uint)(fVar4 < fVar6) << 0x1f) < 0) {
      return 1.4013e-45;
    }
  }
  else if (fVar2 <= fVar4) goto LAB_0c545bf2;
  fVar7 = fVar2 + fVar8 * 0.5;
  if ((fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) && ((int)((uint)(fVar4 < fVar7) << 0x1f) < 0)) {
    return 2.8026e-45;
  }
  fVar2 = (fVar8 * 5.0) / 6.0 + fVar2;
  if ((fVar4 < fVar7 == (NAN(fVar4) || NAN(fVar7))) && ((int)((uint)(fVar4 < fVar2) << 0x1f) < 0)) {
    return 4.2039e-45;
  }
  fVar6 = (24.0 - fVar8) / 36.0 + fVar3;
  if (fVar4 < fVar2 == (NAN(fVar4) || NAN(fVar2))) {
    if (fVar3 != fVar4 && fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
      return 5.60519e-45;
    }
  }
  else if (fVar4 < fVar3) goto LAB_0c545bc2;
  if ((int)((uint)(fVar4 < fVar6) << 0x1f) < 0) {
    return 7.00649e-45;
  }
LAB_0c545bc2:
  if (fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) {
    iVar1 = (uint)(fVar4 < (24.0 - fVar8) / 12.0 + fVar3) << 0x1f;
    if (iVar1 < 0) {
      fVar4 = 8.40779e-45;
    }
    if (-1 < iVar1) {
      fVar4 = 9.80909e-45;
    }
    return fVar4;
  }
  return 9.80909e-45;
}


