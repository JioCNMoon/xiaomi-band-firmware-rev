// FUN_0c566c04 @ 0xc566c04  (thumb)

float * FUN_0c566c04(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (param_1 != (float *)0x0) {
    if (param_2 == (float *)0x0) {
      return (float *)0x0;
    }
    if (param_3 == (float *)0x0) {
      return (float *)0x0;
    }
    if (param_4 == (float *)0x0) {
      param_1 = (float *)0x0;
    }
    else if (param_5 == (float *)0x0) {
      param_1 = (float *)0x0;
    }
    else {
      fVar10 = param_2[1];
      fVar11 = *param_3;
      fVar9 = *param_2;
      uVar14 = *(undefined8 *)param_4;
      uVar12 = FUN_0c67ddfc(param_3[1] - fVar10);
      uVar13 = FUN_0c67ddfc(fVar11 - fVar9);
      uVar12 = _fusion_center_update_image
                         ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar1 = (undefined4)uVar12;
      fVar8 = (float)((ulonglong)uVar14 >> 0x20);
      uVar12 = FUN_0c67ddfc(param_5[1] - fVar8);
      fVar7 = (float)uVar14;
      uVar14 = FUN_0c67ddfc(*param_5 - fVar7);
      uVar14 = _fusion_center_update_image
                         ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                          (int)((ulonglong)uVar14 >> 0x20));
      uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar2 = (undefined4)uVar14;
      iVar3 = FUN_0c67e37c(uVar1,uVar4,uVar2,uVar5);
      if (iVar3 == 0) {
        uVar14 = FUN_0c67ddfc(fVar10);
        uVar12 = FUN_0c67ddfc(fVar9);
        uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar1,uVar4);
        uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                              (int)((ulonglong)uVar12 >> 0x20));
        uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar12 = FUN_0c67ddfc(fVar8);
        uVar13 = FUN_0c67ddfc(fVar7);
        uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar5);
        uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                              (int)((ulonglong)uVar13 >> 0x20));
        uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,uVar6);
        uVar13 = FUN_0c67db3c(uVar1,uVar4,uVar2,uVar5);
        _fusion_center_update_image
                  ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                   (int)((ulonglong)uVar13 >> 0x20));
        fVar7 = (float)FUN_0c67e49c();
        *param_1 = fVar7;
        uVar12 = FUN_0c67ddfc();
        uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar1,uVar4);
        fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,uVar6);
        fVar7 = (float)FUN_0c67e49c();
        param_1[1] = fVar7;
      }
      else {
        *param_1 = fVar11;
        fVar7 = param_3[1];
        param_1[1] = fVar7;
        if ((*param_3 != *param_4) || (fVar7 != param_4[1])) {
          func_0x0c4c88b8(2,0x2cbd92fc,0x10c,0x2cd376c4,0x2cbd9348);
          return (float *)0x1;
        }
      }
      param_1 = (float *)0x1;
    }
  }
  return param_1;
}


