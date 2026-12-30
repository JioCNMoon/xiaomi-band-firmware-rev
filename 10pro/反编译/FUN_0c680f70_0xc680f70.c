// FUN_0c680f70 @ 0xc680f70  (thumb)

undefined8 FUN_0c680f70(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack_3c;
  
  param_4 = param_4 & 0x7fffffff;
  param_2 = param_2 & 0x7fffffff;
  iVar1 = param_1;
  uVar4 = param_4;
  if (param_2 <= param_4) {
    iVar1 = param_3;
    param_3 = param_1;
    uVar4 = param_2;
    param_2 = param_4;
  }
  uVar9 = CONCAT44(param_2,iVar1);
  if (0x3c00000 < (int)(param_2 - uVar4)) {
    uVar9 = fusion_center_subscribe_all(param_3,uVar4,iVar1,param_2);
    return uVar9;
  }
  if (param_2 < 0x5f300001) {
    iStack_3c = 0;
  }
  else {
    if (0x7fefffff < param_2) {
      if ((param_2 & 0xfffff) != 0 || iVar1 != 0) {
        uVar9 = fusion_center_subscribe_all(iVar1,param_2,param_3,uVar4);
      }
      if (uVar4 == 0x7ff00000 && param_3 == 0) {
        return CONCAT44(uVar4,param_3);
      }
      return uVar9;
    }
    param_2 = param_2 + 0xda800000;
    uVar4 = uVar4 + 0xda800000;
    iStack_3c = 600;
  }
  uVar10 = CONCAT44(param_2,iVar1);
  uVar9 = CONCAT44(uVar4,param_3);
  if ((int)uVar4 < 0x20b00000) {
    if ((int)uVar4 < 0x100000) {
      if (param_3 == 0 && uVar4 == 0) {
        return CONCAT44(param_2,iVar1);
      }
      uVar9 = _fusion_async_cb(param_3,uVar4,0,0x7fd00000);
      uVar10 = _fusion_async_cb(iVar1,param_2,0,0x7fd00000);
      iStack_3c = iStack_3c + -0x3fe;
    }
    else {
      param_2 = param_2 + 0x25800000;
      uVar10 = CONCAT44(param_2,iVar1);
      uVar4 = uVar4 + 0x25800000;
      uVar9 = CONCAT44(uVar4,param_3);
      iStack_3c = iStack_3c + -600;
    }
  }
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar7 = (undefined4)uVar10;
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  uVar6 = (undefined4)uVar9;
  uVar9 = FUN_0c67db3c(uVar7,uVar8,uVar6,iVar5);
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  uVar2 = (undefined4)uVar9;
  iVar1 = FUN_0c67e390(uVar6,iVar5,uVar2,iVar3);
  if (iVar1 == 0) {
    uVar9 = _fusion_async_cb();
    uVar10 = _fusion_async_cb(uVar2,iVar3 + -0x80000000,uVar2,iVar3);
    uVar11 = fusion_center_subscribe_all(uVar7,uVar8,uVar7,uVar8);
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,param_2 + 0x100000);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6,iVar5);
    uVar12 = FUN_0c67db3c(uVar6,iVar5,0,uVar4);
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,param_2 + 0x100000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
    uVar2 = FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
    uVar9 = FUN_0c684f88(uVar2);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar2 = (undefined4)uVar9;
  }
  else {
    uVar9 = _fusion_async_cb(0,param_2,0,param_2);
    uVar10 = _fusion_async_cb(uVar6,iVar5 + -0x80000000,uVar6,iVar5);
    uVar11 = fusion_center_subscribe_all(uVar7,uVar8,0,param_2);
    uVar12 = FUN_0c67db3c(uVar7,uVar8,0,param_2);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                              (int)((ulonglong)uVar12 >> 0x20));
    uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
    uVar2 = FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
    uVar9 = FUN_0c684f88(uVar2);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar2 = (undefined4)uVar9;
  }
  uVar9 = CONCAT44(uVar6,uVar2);
  if (iStack_3c != 0) {
    uVar9 = _fusion_async_cb(uVar2,uVar6,0,iStack_3c * 0x100000 + 0x3ff00000);
  }
  return uVar9;
}


