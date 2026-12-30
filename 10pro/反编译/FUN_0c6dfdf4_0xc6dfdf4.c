// FUN_0c6dfdf4 @ 0xc6dfdf4  (thumb)

float FUN_0c6dfdf4(float param_1,float *param_2,int param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pfVar1 = (float *)FUN_0c6dd07c(param_3 * 4);
  func_0x0c4c8db0(pfVar1,param_2,param_3 * 4);
  FUN_0c6dfdba(pfVar1,param_3);
  uVar10 = FUN_0c67ddfc();
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = FUN_0c67ddd8(param_3);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  uVar11 = _fusion_center_update_image(0,0x3fe00000,uVar2,uVar7);
  iVar3 = FUN_0c67e3a4((int)uVar10,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  if (iVar3 == 0) {
    uVar11 = FUN_0c67ddd8(param_3 + -1);
    uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
    uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar7);
    iVar3 = FUN_0c67e3cc((int)uVar10,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    if (iVar3 == 0) {
      fVar9 = 0.0;
      iVar3 = 0;
      pfVar8 = pfVar1;
      while (iVar3 < param_3 + -1) {
        uVar10 = FUN_0c67ddd8(iVar3);
        uVar10 = fusion_center_subscribe_all
                           ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
        _fusion_center_update_image((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar7);
        fVar4 = (float)FUN_0c67e49c();
        iVar3 = iVar3 + 1;
        if (param_1 != fVar4 && param_1 < fVar4 == (NAN(param_1) || NAN(fVar4))) {
          uVar10 = FUN_0c67ddd8(iVar3);
          uVar10 = fusion_center_subscribe_all
                             ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
          _fusion_center_update_image((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar7);
          fVar5 = (float)FUN_0c67e49c();
          if (param_1 <= fVar5) {
            fVar9 = *pfVar8 + ((param_1 - fVar4) / (fVar5 - fVar4)) * (pfVar8[1] - *pfVar8);
          }
        }
        pfVar8 = pfVar8 + 1;
      }
    }
    else {
      fVar9 = param_2[param_3 + -1];
    }
  }
  else {
    fVar9 = *param_2;
  }
  FUN_0c6dd12c(pfVar1);
  return fVar9;
}


