// FUN_0c12ff80 @ 0xc12ff80  (thumb)

void FUN_0c12ff80(undefined4 param_1,uint param_2,uint *param_3,int param_4,int param_5)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 uStack_34;
  int iStack_30;
  uint uStack_2c;
  
  iVar3 = FUN_0c67e390(param_1,param_2,0,0);
  iStack_30 = param_4;
  if (iVar3 == 0) {
    iVar3 = FUN_0c67e37c(param_1,param_2,0,0);
    if (iVar3 != 0) {
      if (0 < param_4) {
        func_0x0c4c8980((int)param_3 + 5,0x30,param_4);
      }
      uStack_2c = 0;
      uStack_34 = 2;
      goto LAB_0c12ffcc;
    }
    iVar3 = FUN_0c67e3e0(param_1,param_2,param_1,param_2);
    if (iVar3 != 0) {
      uStack_34 = 8;
      uStack_2c = 0;
      goto LAB_0c12ffcc;
    }
    uVar8 = 4;
    uStack_34 = 0;
  }
  else {
    param_2 = param_2 + 0x80000000;
    uVar8 = 5;
    uStack_34 = 1;
  }
  iVar3 = FUN_0c67e3e0(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar3 == 0) &&
     (iVar3 = FUN_0c67e3a4(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff), iVar3 == 0)) {
    uStack_2c = 0;
    uStack_34 = uVar8;
  }
  else {
    iVar3 = FUN_0c67e390(param_1,param_2,0x26340000,0x430c6bf5);
    if (iVar3 == 0) {
      uVar12 = _fusion_async_cb(param_1,param_2,uRam2ccc0908,uRam2ccc090c);
      uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
      iVar3 = FUN_0c67e3b8((int)uVar12,uVar7,0x26340000,0x430c6bf5);
      if (iVar3 == 0) {
        uStack_2c = 0xf;
      }
      else {
        uStack_2c = 0x10f;
        param_1 = (int)uVar12;
        param_2 = uVar7;
      }
      uVar13 = _fusion_async_cb(param_1,param_2,uRam2ccc0900,uRam2ccc0904);
      iVar3 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x26340000,0x430c6bf5);
      uVar12 = CONCAT44(param_2,param_1);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c + 0x80;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc08f8,
                                uRam2ccc08fc);
      iVar3 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x26340000,0x430c6bf5);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c + 0x40;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc08f0,
                                uRam2ccc08f4);
      iVar3 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x26340000,0x430c6bf5);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c + 0x20;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc08e8,
                                uRam2ccc08ec);
      iVar3 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x26340000,0x430c6bf5);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c + 0x10;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc08e0,
                                uRam2ccc08e4);
      iVar3 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x26340000,0x430c6bf5);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c + 8;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc08d8,
                                uRam2ccc08dc);
      iVar3 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x26340000,0x430c6bf5);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c + 4;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc08d0,
                                uRam2ccc08d4);
      iVar3 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x26340000,0x430c6bf5);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c + 2;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc08c8,
                                uRam2ccc08cc);
      iVar3 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x26340000,0x430c6bf5);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c + 1;
        uVar12 = uVar13;
      }
    }
    else {
      uVar12 = _fusion_async_cb(param_1,param_2,uRam2ccc0950,uRam2ccc0954);
      uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
      iVar3 = FUN_0c67e390((int)uVar12,uVar7,0x37e08000,0x4341c379);
      if (iVar3 == 0) {
        uStack_2c = 0xf;
      }
      else {
        uStack_2c = 0xffffff0f;
        param_1 = (int)uVar12;
        param_2 = uVar7;
      }
      uVar13 = _fusion_async_cb(param_1,param_2,uRam2ccc0948,uRam2ccc094c);
      iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
      uVar12 = CONCAT44(param_2,param_1);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c - 0x80;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc0940,
                                uRam2ccc0944);
      iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c - 0x40;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc0938,
                                uRam2ccc093c);
      iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c - 0x20;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc0930,
                                uRam2ccc0934);
      iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c - 0x10;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc0928,
                                uRam2ccc092c);
      iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c - 8;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc0920,
                                uRam2ccc0924);
      iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c - 4;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc0918,
                                uRam2ccc091c);
      iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c - 2;
        uVar12 = uVar13;
      }
      uVar13 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2ccc0910,
                                uRam2ccc0914);
      iVar3 = FUN_0c67e390((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x37e08000,0x4341c379);
      if (iVar3 != 0) {
        uStack_2c = uStack_2c - 1;
        uVar12 = uVar13;
      }
    }
    iStack_30 = param_4;
    if ((param_5 != 0) &&
       (param_5 = (uStack_2c | (int)uStack_2c >> 0x1f) + 1 + param_5, iStack_30 = param_4,
       param_5 <= param_4)) {
      iStack_30 = param_5;
    }
    uVar12 = fusion_center_subscribe_all
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                        *(undefined4 *)(iStack_30 * 8 + 0x2ccc0848),
                        *(undefined4 *)(iStack_30 * 8 + 0x2ccc084c));
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar3 = FUN_0c67e3b8((int)uVar12,uVar4,0x37e08000,0x4341c379);
    if (iVar3 != 0) {
      uVar12 = _fusion_center_update_image((int)uVar12,uVar4,0,0x40240000);
      uStack_2c = uStack_2c + 1;
    }
    uVar12 = _fusion_center_devices_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    if (0 < iStack_30) {
      puVar9 = param_3 + 1;
      uVar5 = 0xa4c68000;
      uVar7 = 0x38d7e;
      puVar10 = (uint *)((int)puVar9 + iStack_30);
      do {
        uVar6 = uVar5;
        uVar11 = uVar7;
        cVar2 = FUN_0c67e7f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        uVar12 = CONCAT44(uVar11,uVar6);
        puVar9 = (uint *)((int)puVar9 + 1);
        *(char *)puVar9 = cVar2 + '0';
        uVar11 = uVar5 + uVar7 + (uint)CARRY4(uVar5,uVar7);
        uVar11 = uVar11 - (((uint)((ulonglong)uVar11 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                          uVar11 / 5);
        uVar6 = uVar5 - uVar11;
        lVar1 = (ulonglong)uVar6 * 0xcccccccd;
        uVar7 = (uVar7 - (uVar5 < uVar11)) * -0x33333333 + uVar6 * -0x33333334 +
                (int)((ulonglong)lVar1 >> 0x20);
        uVar5 = (uint)lVar1 >> 1 | uVar7 * -0x80000000;
        uVar7 = uVar7 >> 1;
      } while (puVar9 != puVar10);
    }
  }
LAB_0c12ffcc:
  *(undefined1 *)((int)param_3 + iStack_30 + 5) = 0;
  *(undefined1 *)(param_3 + 1) = uStack_34;
  *param_3 = uStack_2c;
  return;
}


