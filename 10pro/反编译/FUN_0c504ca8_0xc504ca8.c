// FUN_0c504ca8 @ 0xc504ca8  (thumb)

void FUN_0c504ca8(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (param_2 == (float *)0x0) {
    return;
  }
  fVar9 = param_2[1];
  fVar10 = *param_3;
  fVar8 = *param_2;
  uVar13 = *(undefined8 *)param_4;
  uVar11 = FUN_0c67ddfc(param_3[1] - fVar9);
  uVar12 = FUN_0c67ddfc(fVar10 - fVar8);
  uVar11 = _fusion_center_update_image
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar1 = (undefined4)uVar11;
  fVar7 = (float)((ulonglong)uVar13 >> 0x20);
  uVar11 = FUN_0c67ddfc(param_5[1] - fVar7);
  fVar6 = (float)uVar13;
  uVar13 = FUN_0c67ddfc(*param_5 - fVar6);
  uVar13 = _fusion_center_update_image
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar11 = FUN_0c67db3c(uVar1,uVar3);
  uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar2 = FUN_0c67e390((int)uVar11,uVar4 & 0x7fffffff,0xa0b5ed8d,0x3eb0c6f7);
  if (iVar2 == 0) {
    uVar12 = FUN_0c67ddfc(fVar9);
    uVar14 = FUN_0c67ddfc(fVar8);
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar1,uVar3);
    uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                          (int)((ulonglong)uVar14 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar14 = FUN_0c67ddfc(fVar7);
    uVar15 = FUN_0c67ddfc(fVar6);
    uVar13 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,
                              (int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar5);
    _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,uVar4);
    fVar6 = (float)FUN_0c67e49c();
    *param_1 = fVar6;
    uVar13 = FUN_0c67ddfc();
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar1,uVar3);
    fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar5);
    fVar6 = (float)FUN_0c67e49c();
    param_1[1] = fVar6;
  }
  else {
    *param_1 = fVar10;
    fVar6 = param_3[1];
    param_1[1] = fVar6;
    if ((*param_3 != *param_4) || (fVar6 != param_4[1])) {
      func_0x0c4c88b8(2,0x2cbc00ec,0x399,0x2cd2c308,0x2cbc0138);
      return;
    }
  }
  return;
}


