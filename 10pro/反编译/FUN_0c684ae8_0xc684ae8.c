// FUN_0c684ae8 @ 0xc684ae8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6807ee) */

undefined8 FUN_0c684ae8(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint in_r3;
  int unaff_r4;
  int unaff_r10;
  uint unaff_r11;
  undefined8 in_d0;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (in_r3 < 0x40862e42) {
LAB_0c684c9e:
    if (unaff_r4 == 0) {
      uVar10 = _fusion_async_cb();
      uVar6 = 0x3fe00000;
    }
    else {
      uVar10 = fusion_center_subscribe_all();
      iVar2 = FUN_0c67e390((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
      if (iVar2 != 0) goto LAB_0c684efa;
      uVar10 = _fusion_async_cb();
      uVar6 = 0xbfe00000;
    }
    fusion_center_subscribe_all(0,uVar6,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar3 = FUN_0c67e40c();
    uVar10 = FUN_0c67ddd8();
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    _fusion_async_cb((int)uVar10,uVar6,0xfee00000,0x3fe62e42);
    uVar11 = FUN_0c67db3c();
    uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar10 = _fusion_async_cb((int)uVar10,uVar6,0x35793c76,0x3dea39ef);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar12 = FUN_0c67db3c((int)uVar11,uVar7,(int)uVar10,uVar6);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar4 = (undefined4)uVar12;
    uVar11 = FUN_0c67db3c((int)uVar11,uVar7,uVar4,uVar8);
    uVar12 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar6);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar10 = _fusion_async_cb(uVar4,uVar8,0,0x3fe00000);
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar11 = _fusion_async_cb(uVar4,uVar8,(int)uVar10,uVar7);
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar6 = (undefined4)uVar11;
    uVar11 = _fusion_async_cb(uVar6,uVar5,0x6e09c32d,0xbe8afdb7);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x86e65239,0x3ed0cfca);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar5);
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x9eaadbb7,0x3f14ce19);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar5);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x19fe5585,0x3f5a01a0);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar5);
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x111110f4,0x3fa11111);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar5);
    uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
    uVar10 = _fusion_async_cb((int)uVar10,uVar7);
    uVar10 = FUN_0c67db3c(0,0x40080000,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar7);
    uVar10 = _fusion_async_cb(uVar4,uVar8,(int)uVar10,uVar7);
    uVar10 = FUN_0c67db3c(0,0x40180000,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar10 = _fusion_center_update_image
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                        (int)((ulonglong)uVar10 >> 0x20));
    uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar6,uVar5);
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (uVar3 == 0) {
      uVar10 = _fusion_async_cb(uVar4,uVar8,(int)uVar10,uVar7);
      uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar6,uVar5);
      uVar10 = FUN_0c67db3c(uVar4,uVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    }
    else {
      uVar10 = FUN_0c67db3c((int)uVar10,uVar7,(int)uVar12,uVar9);
      uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar4,uVar8);
      uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,uVar9);
      uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar6,uVar5);
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar6 = (undefined4)uVar10;
      if (uVar3 == 0xffffffff) {
        uVar10 = FUN_0c67db3c(uVar4,uVar8,uVar6,uVar7);
        uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
        uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
      }
      else if (uVar3 == 1) {
        iVar2 = FUN_0c67e390(uVar4,uVar8,0,0xbfd00000);
        if (iVar2 == 0) {
          uVar10 = FUN_0c67db3c(uVar4,uVar8,uVar6,uVar7);
          uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
          uVar10 = fusion_center_subscribe_all((int)uVar10,uVar6,(int)uVar10,uVar6);
          uVar10 = fusion_center_subscribe_all
                             ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3ff00000);
        }
        else {
          uVar10 = fusion_center_subscribe_all(uVar4,uVar8,0,0x3fe00000);
          uVar10 = FUN_0c67db3c(uVar6,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0xc0000000);
        }
      }
      else {
        iVar2 = uVar3 * 0x100000;
        if (uVar3 + 1 < 0x3a) {
          if ((int)uVar3 < 0x14) {
            uVar10 = FUN_0c67db3c(uVar6,uVar7,uVar4,uVar8);
            uVar10 = FUN_0c67db3c(0,0x3ff00000 - (0x200000 >> (uVar3 & 0xff)),(int)uVar10,
                                  (int)((ulonglong)uVar10 >> 0x20));
            uVar10 = CONCAT44(iVar2 + (int)((ulonglong)uVar10 >> 0x20),(int)uVar10);
          }
          else {
            uVar10 = fusion_center_subscribe_all(uVar6,uVar7,0,(0x3ff - uVar3) * 0x100000);
            uVar10 = FUN_0c67db3c(uVar4,uVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
            uVar10 = fusion_center_subscribe_all
                               ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3ff00000);
            uVar10 = CONCAT44(iVar2 + (int)((ulonglong)uVar10 >> 0x20),(int)uVar10);
          }
        }
        else {
          uVar10 = FUN_0c67db3c(uVar6,uVar7,uVar4,uVar8);
          uVar10 = FUN_0c67db3c(0,0x3ff00000,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          uVar10 = FUN_0c67db3c((int)uVar10,iVar2 + (int)((ulonglong)uVar10 >> 0x20),0,0x3ff00000);
        }
      }
    }
  }
  else {
    if (in_r3 < 0x7ff00000) {
      iVar2 = FUN_0c67e3cc();
      if (iVar2 != 0) {
        uVar10 = _fusion_async_cb(0,0x70000000,0,0x70000000);
        puVar1 = (undefined4 *)FUN_0c1245bc();
        *puVar1 = 0x22;
        return uVar10;
      }
      goto LAB_0c684c9e;
    }
    if ((unaff_r11 & 0xfffff) != 0 || unaff_r10 != 0) {
      uVar10 = fusion_center_subscribe_all();
      return uVar10;
    }
    if (unaff_r4 == 0) {
      return in_d0;
    }
LAB_0c684efa:
    uVar10 = 0xbff0000000000000;
  }
  return uVar10;
}


