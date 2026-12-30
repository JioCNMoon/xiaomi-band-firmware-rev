// FUN_0c1bd5b8 @ 0xc1bd5b8  (thumb)

void FUN_0c1bd5b8(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 uVar12;
  
  uVar1 = (int)param_2[2] >> 0x1f;
  FUN_0c12b9ac(param_1,0x2cb3a64c,0x20,uVar1,param_2[2],uVar1);
  uVar11 = 0x2cb3e020;
  FUN_0c12b9ac(param_1,0x2cb3a6a0,0x2cb51a94,0x2cb3a698,0x2cb3e020);
  uVar4 = param_2[6];
  uVar2 = param_2[7];
  if (uVar4 == 0 && uVar2 == 0) {
    uVar2 = param_2[10];
    uVar4 = param_2[0xb];
    if (uVar2 != 0 || uVar4 != 0) goto LAB_0c1bd6ec;
LAB_0c1bd5f8:
    uVar4 = uVar1;
    uVar2 = uVar11;
    uVar1 = param_2[0xe];
    uVar11 = param_2[0xf];
    if (uVar1 != 0 || uVar11 != 0) goto LAB_0c1bd734;
LAB_0c1bd604:
    uVar11 = uVar4;
    uVar1 = uVar2;
    uVar4 = param_2[0x12];
    uVar2 = param_2[0x13];
    if (uVar4 != 0 || uVar2 != 0) goto LAB_0c1bd77c;
LAB_0c1bd610:
    uVar11 = param_2[0x1e];
    uVar1 = param_2[0x1f];
    if (uVar11 != 0 || uVar1 != 0) goto LAB_0c1bd844;
LAB_0c1bd61c:
    uVar11 = param_2[0x28];
    uVar1 = param_2[0x29];
    if (uVar11 != 0 || uVar1 != 0) goto LAB_0c1bd8ec;
LAB_0c1bd628:
    uVar11 = param_2[0x2a];
    uVar1 = param_2[0x2b];
    if (uVar11 != 0 || uVar1 != 0) goto LAB_0c1bd906;
  }
  else {
    uVar7 = *param_2;
    uVar3 = param_2[1];
    uVar9 = FUN_0c67de50(uVar7,uVar3);
    uVar10 = FUN_0c67de50(uVar4,uVar2);
    uVar9 = _fusion_center_update_image
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
    FUN_0c12b9ac(param_1,0x2cb3a6c4,0x2cb3a6b0);
    uVar11 = param_2[8];
    uVar1 = param_2[9];
    uVar6 = param_2[4];
    uVar5 = param_2[5];
    uVar10 = FUN_0c67de50(*param_2 - uVar6,(param_2[1] - uVar5) - (uint)(*param_2 < uVar6));
    uVar8 = FUN_0c67de50(uVar11,uVar1);
    uVar12 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar9 = _fusion_center_update_image
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20),uVar4,uVar2,uVar7,uVar3,uVar9);
    FUN_0c12b9ac(param_1,0x2cb3a6f8,0x2cb3a6ec,0,uVar11,uVar1,uVar6,uVar5,0,uVar12,uVar9);
    uVar2 = param_2[10];
    uVar4 = param_2[0xb];
    if (uVar2 == 0 && uVar4 == 0) goto LAB_0c1bd5f8;
LAB_0c1bd6ec:
    uVar9 = FUN_0c67de50(param_2[0xc],param_2[0xd]);
    uVar10 = FUN_0c67de50(uVar2,uVar4);
    _fusion_center_update_image
              ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
               (int)((ulonglong)uVar10 >> 0x20));
    FUN_0c12b9ac(param_1,0x2cb3a738,0x2cb3a730);
    uVar1 = param_2[0xe];
    uVar11 = param_2[0xf];
    if (uVar1 == 0 && uVar11 == 0) goto LAB_0c1bd604;
LAB_0c1bd734:
    uVar9 = FUN_0c67de50(param_2[0x10],param_2[0x11]);
    uVar10 = FUN_0c67de50(uVar1,uVar11);
    _fusion_center_update_image
              ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
               (int)((ulonglong)uVar10 >> 0x20),uVar2,uVar4);
    FUN_0c12b9ac(param_1,0x2cb3a768,0x2cb3a760);
    uVar4 = param_2[0x12];
    uVar2 = param_2[0x13];
    if (uVar4 == 0 && uVar2 == 0) goto LAB_0c1bd610;
LAB_0c1bd77c:
    uVar6 = param_2[0x14];
    uVar7 = param_2[0x15];
    uVar9 = FUN_0c67de50(uVar6,uVar7);
    uVar10 = FUN_0c67de50(uVar4,uVar2);
    uVar9 = _fusion_center_update_image
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20),uVar1,uVar11);
    FUN_0c12b9ac(param_1,0x2cb3a798,0x2cb3a790);
    uVar11 = param_2[0x16];
    uVar3 = param_2[0x17];
    uVar10 = FUN_0c67de50(uVar11,uVar3);
    uVar8 = FUN_0c67de50(param_2[0x12],param_2[0x13]);
    uVar9 = _fusion_center_update_image
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20),uVar4,uVar2,uVar6,uVar7,uVar9);
    uVar1 = param_2[0x18];
    uVar4 = param_2[0x19];
    FUN_0c12b9ac(param_1,0x2cb3a798,0x2cb3a7c0);
    uVar2 = param_2[0x1a];
    uVar6 = param_2[0x1b];
    uVar10 = FUN_0c67de50(param_2[0x1c],param_2[0x1d]);
    uVar8 = FUN_0c67de50(uVar2,uVar6);
    _fusion_center_update_image
              ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
               (int)((ulonglong)uVar8 >> 0x20),uVar11,uVar3,uVar1,uVar4,uVar9);
    FUN_0c12b9ac(param_1,0x2cb3a7dc,0x2cb3a7d0);
    uVar11 = param_2[0x1e];
    uVar1 = param_2[0x1f];
    if (uVar11 == 0 && uVar1 == 0) goto LAB_0c1bd61c;
LAB_0c1bd844:
    FUN_0c12b9ac(param_1,0x2cb3a818,0x2cb3a804,uVar1,uVar11,uVar1,param_2[0x20],param_2[0x21]);
    uVar1 = param_2[0x22];
    uVar2 = param_2[0x23];
    uVar4 = param_2[0x1e];
    uVar7 = param_2[0x1f];
    uVar9 = FUN_0c67de50(uVar1,uVar2);
    uVar10 = FUN_0c67de50(uVar4,uVar7);
    uVar9 = _fusion_center_update_image
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
    FUN_0c12b9ac(param_1,0x2cb3a838,0x2cb3a82c);
    uVar6 = param_2[0x24];
    uVar11 = param_2[0x25];
    if (uVar6 == 0 && uVar11 == 0) goto LAB_0c1bd61c;
    uVar10 = FUN_0c67de50(param_2[0x26],param_2[0x27]);
    uVar8 = FUN_0c67de50(uVar6,uVar11);
    _fusion_center_update_image
              ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
               (int)((ulonglong)uVar8 >> 0x20),uVar4,uVar7,uVar1,uVar2,uVar9);
    FUN_0c12b9ac(param_1,0x2cb3a838,0x2cb3a864);
    uVar11 = param_2[0x28];
    uVar1 = param_2[0x29];
    if (uVar11 == 0 && uVar1 == 0) goto LAB_0c1bd628;
LAB_0c1bd8ec:
    FUN_0c12b9ac(param_1,0x2cb3a87c,0x2cb3a870,uVar1,uVar11,uVar1);
    uVar11 = param_2[0x2a];
    uVar1 = param_2[0x2b];
    if (uVar11 != 0 || uVar1 != 0) {
LAB_0c1bd906:
      FUN_0c12b9ac(param_1,0x2cb3a87c,0x2cb3a88c,uVar1,uVar11,uVar1);
      uVar11 = param_2[0x2d];
      if (param_2[0x2c] != 0 || uVar11 != 0) {
        FUN_0c12b9ac(param_1,0x2cb3a87c,0x2cb3a894,uVar11,param_2[0x2c],uVar11);
        uVar1 = param_2[0x2e];
        uVar11 = param_2[0x2f];
        uVar9 = FUN_0c67de50(uVar1,uVar11);
        uVar10 = FUN_0c67de50(param_2[0x2c],param_2[0x2d]);
        uVar9 = _fusion_center_update_image
                          ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                           (int)((ulonglong)uVar10 >> 0x20));
        FUN_0c12b9ac(param_1,0x2cb3a8b0,0x2cb3a8a4,uVar1 << 3,uVar1,uVar11,uVar1 << 3,
                     uVar11 << 3 | uVar1 >> 0x1d,uVar9);
        uVar1 = param_2[0x30];
        uVar11 = param_2[0x31];
        if (uVar1 == 0 && uVar11 == 0) {
          return;
        }
        goto LAB_0c1bd984;
      }
    }
  }
  uVar1 = param_2[0x30];
  uVar11 = param_2[0x31];
  if (uVar1 == 0 && uVar11 == 0) {
    return;
  }
LAB_0c1bd984:
  FUN_0c12b9ac(param_1,0x2cb3a818,0x2cb3a8dc,uVar11,uVar1,uVar11,param_2[0x32],param_2[0x33]);
  return;
}


