// FUN_0c0cf364 @ 0xc0cf364  (thumb)

undefined4 FUN_0c0cf364(float param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (*(int *)(param_2 + 0x7c) < 5) {
    iVar4 = 5 / *(int *)(param_2 + 0x7c);
    if (iVar4 < 2) {
      iVar4 = 2;
    }
  }
  else {
    iVar4 = 1;
  }
  iVar2 = *(int *)(param_2 + 0x78);
  iVar7 = *(int *)(param_2 + 0x70);
  *(int *)(param_2 + 0x78) = iVar2 + 1;
  if (iVar2 != iVar4 * (iVar2 / iVar4)) goto LAB_0c0cf620;
  *param_2 = *param_2 + 1;
  uVar14 = FUN_0c67ddfc();
  if (iVar7 == 0) {
    *(undefined8 *)(param_2 + 0x60) = uVar14;
    fRam200ec29c = 0.0;
    *param_2 = 0;
    uVar9 = FUN_0c0cd97c();
    *(undefined4 *)(param_2 + 8) = uVar9;
    uVar9 = FUN_0c0cd97c();
    *(undefined4 *)(param_2 + 4) = uVar9;
    uRam200ec288 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x74));
    uRam200ec290._0_4_ = 0;
    uRam200ec290._4_4_ = 0x40240000;
  }
  uVar15 = fusion_center_subscribe_all
                     (*(undefined4 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x6c),0,0x3ff00000);
  uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar9 = (undefined4)uVar15;
  uVar15 = fusion_center_subscribe_all(uVar9,uVar8,0,0x40140000);
  uVar15 = _fusion_center_update_image(uVar9,uVar8,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = _fusion_async_cb(uVar9,uVar8,(int)uVar15,uVar1);
  uVar16 = FUN_0c67db3c(uVar9,uVar8,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  uVar9 = *(undefined4 *)(param_2 + 0x60);
  uVar8 = *(undefined4 *)(param_2 + 100);
  *(undefined8 *)(param_2 + 0x68) = uVar16;
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar8);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,uVar1);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar8);
  fVar10 = -*(float *)(param_2 + 4) * 2.2569e-05 + 1.0;
  if ((int)((uint)(fVar10 < 1e-06) << 0x1f) < 0) {
    fVar10 = 1e-06;
  }
  *(undefined8 *)(param_2 + 0x60) = uVar14;
  fVar10 = (float)nx_romfsetc(fVar10);
  uVar14 = fusion_center_subscribe_all((undefined4)uRam200ec290,uRam200ec290._4_4_,0,0x3ff00000);
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar9 = (undefined4)uVar14;
  uVar14 = fusion_center_subscribe_all(uVar9,uVar8,0,0x409f4000);
  uVar14 = _fusion_center_update_image(uVar9,uVar8,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = _fusion_async_cb(uVar9,uVar8,(int)uVar14,uVar1);
  uRam200ec290 = FUN_0c67db3c(uVar9,uVar8,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar8 = uRam200ec288._4_4_;
  uVar9 = (undefined4)uRam200ec288;
  uVar15 = FUN_0c67ddfc(param_1 / fVar10);
  uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar9,uVar8);
  uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar1);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar8);
  uRam200ec288 = uVar14;
  uVar9 = FUN_0c67e49c(*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 100));
  fVar10 = (float)FUN_0c0cd97c(uVar9);
  fVar11 = (float)FUN_0c36f174(fVar10 - *(float *)(param_2 + 8));
  uVar5 = (uint)*param_2;
  if (uVar5 != 0) {
    if (0x14 < uVar5) {
      connected(2,0xfffffffb,0x1d6);
      return 0xfffffffb;
    }
    *(float *)(param_2 + uVar5 * 4 + 8) = fVar10;
  }
  if ((int)((uint)(fRam200ec29c < fVar11) << 0x1f) < 0) {
    fRam200ec29c = fVar11;
  }
  if (uVar5 != 0x14) goto LAB_0c0cf620;
  fVar11 = 0.0;
  pfVar6 = (float *)(param_2 + 0xc);
  pfVar3 = pfVar6;
  do {
    fVar12 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar11 = fVar11 + fVar12;
  } while ((float *)(param_2 + 0x5c) != pfVar3);
  fVar12 = 0.0;
  do {
    fVar13 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar13 = fVar13 - fVar11 / 20.0;
    fVar12 = fVar12 + fVar13 * fVar13;
  } while ((float *)(param_2 + 0x5c) != pfVar6);
  fVar11 = (float)FUN_0c36f0d8(fVar12 / 20.0);
  uVar14 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x74));
  uVar9 = FUN_0c67db3c((undefined4)uRam200ec288,uRam200ec288._4_4_,(int)uVar14,
                       (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = FUN_0c36f158(uVar9);
  if (((int)((uint)(fRam200ec29c < 2.0) << 0x1f) < 0) && ((int)((uint)(fVar11 < 0.5) << 0x1f) < 0))
  {
    fVar11 = (float)FUN_0c67e49c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    if (-1 < (int)((uint)(fVar11 < 0.1) << 0x1f)) goto LAB_0c0cf62a;
    uVar9 = FUN_0c67e49c((undefined4)uRam200ec288,uRam200ec288._4_4_);
    *(undefined4 *)(param_2 + 0x74) = uVar9;
    uVar14 = uRam200ec288;
  }
  else {
LAB_0c0cf62a:
    uVar9 = FUN_0c0cd97c();
    *(undefined4 *)(param_2 + 4) = uVar9;
    uVar14 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x74));
  }
  fRam200ec29c = 0.0;
  uRam200ec288 = uVar14;
  *(float *)(param_2 + 8) = fVar10;
  *param_2 = 0;
LAB_0c0cf620:
  *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  return 0;
}


