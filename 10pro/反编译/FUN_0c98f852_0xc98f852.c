// FUN_0c98f852 @ 0xc98f852  (thumb)

void FUN_0c98f852(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short unaff_r4;
  short unaff_r5;
  undefined4 uVar4;
  int unaff_r7;
  undefined4 uVar5;
  undefined4 unaff_r10;
  undefined4 *puVar6;
  int unaff_r11;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  
  uVar7 = FUN_0c6811c8();
  uVar4 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar1 = func_0x0ca01398(uVar4);
  if (iVar1 == 0) {
    func_0x0ca00dc0();
    iVar1 = func_0x0ca00438();
    *(int *)(unaff_r7 + 0x1c) = iVar1 / 2;
    iVar1 = func_0x0ca009b8();
    *(int *)(unaff_r7 + 0x18) = iVar1 / 2;
    iVar1 = func_0x0ca00c98(uVar4);
    *(int *)(unaff_r7 + 0x50) = iVar1;
    if (iVar1 != 0) {
      uVar7 = fusion_center_subscribe_all((int)uVar7,uVar5,(int)uVar7,uVar5);
      uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000);
      uVar7 = _fusion_center_update_image
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x54442d11,0x400921fb);
      iVar1 = (int)unaff_r4 >> 1;
      *(int *)(unaff_r7 + 0xc) = iVar1;
      *(undefined4 *)(unaff_r7 + 4) = unaff_r10;
      fVar8 = (float)(longlong)(int)unaff_r4;
      *(undefined8 *)(unaff_r7 + 0x10) = uVar7;
      puVar6 = *(undefined4 **)(unaff_r7 + 0x50);
      *(int *)(unaff_r7 + 8) = (int)(short)(unaff_r5 + (short)iVar1);
      *(int *)(unaff_r7 + 0x3c) = unaff_r11;
      do {
        while (uVar4 = *puVar6, *(short *)(*(int *)(unaff_r7 + 0x3c) + 0x40) < 0) {
          iVar1 = func_0x0ca011c8(uVar4);
          iVar1 = (int)*(short *)(iVar1 + 4);
          *(int *)(unaff_r7 + 0x30) = iVar1;
          uVar7 = FUN_0c67ddd8(iVar1);
          uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
          uVar5 = _fusion_center_update_image
                            ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)(unaff_r7 + 0x4c));
          uVar7 = FUN_0c6811c8(uVar5);
          uVar7 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
          uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000);
          uVar7 = _fusion_center_update_image
                            ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x54442d11,0x400921fb);
          *(undefined8 *)(unaff_r7 + 0x28) = uVar7;
          uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
          uVar7 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c),
                               (int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
          *(undefined8 *)(unaff_r7 + 0x50) = uVar7;
          uVar9 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 8));
          uVar7 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54)
                                   ,0x54442d11,0x400921fb);
          uVar5 = _fusion_center_update_image
                            ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000);
          uVar7 = FUN_0c682210(uVar5);
          *(undefined8 *)(unaff_r7 + 0x20) = uVar9;
          uVar7 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,
                                   (int)((ulonglong)uVar7 >> 0x20));
          uVar9 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x1c));
          uVar7 = fusion_center_subscribe_all
                            ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                             (int)((ulonglong)uVar9 >> 0x20));
          uVar9 = FUN_0c67ddfc((float)(longlong)iVar1 * 0.5);
          uVar2 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                               (int)((ulonglong)uVar9 >> 0x20));
          uVar2 = FUN_0c6854d4(uVar2);
          *(undefined4 *)(unaff_r7 + 0x38) = uVar2;
          uVar7 = FUN_0c6874a8(uVar5);
          uVar7 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24)
                                   ,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
          uVar9 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x18));
          uVar7 = fusion_center_subscribe_all
                            ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                             (int)((ulonglong)uVar9 >> 0x20));
          uVar9 = FUN_0c67ddfc(fVar8 * 0.5);
          uVar5 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                               (int)((ulonglong)uVar9 >> 0x20));
          uVar5 = FUN_0c6854d4(uVar5);
          uVar7 = fusion_center_subscribe_all
                            (*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54),0,
                             0x4070e000);
          while (uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20), uVar2 = (undefined4)uVar7,
                iVar1 = FUN_0c67e3cc(uVar2,uVar3,0,0x40768000), iVar1 != 0) {
            uVar7 = FUN_0c67db3c(uVar2,uVar3,0,0x40768000);
          }
          func_0x0ca01190(0);
          func_0x0ca01140(uVar4,*(undefined4 *)(unaff_r7 + 0x38));
          func_0x0ca01190(1);
          func_0x0ca01370(uVar4,uVar5);
          func_0x0ca01088(uVar4,*(int *)(unaff_r7 + 0x30) >> 1,*(undefined4 *)(unaff_r7 + 0xc));
          _fusion_async_cb(uVar2,uVar3,0,0x40240000);
          uVar5 = FUN_0c67e40c();
          func_0x0ca01038(uVar4,uVar5);
          uVar7 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c),
                               *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
          uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
          *(undefined8 *)(unaff_r7 + 0x58) = uVar7;
          puVar6 = (undefined4 *)func_0x0ca00fb8(*(undefined4 *)(unaff_r7 + 0x44),puVar6);
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c98fcdc;
        }
        iVar1 = func_0x0ca011c8(uVar4);
        iVar1 = (int)*(short *)(iVar1 + 4);
        *(int *)(unaff_r7 + 0x30) = iVar1;
        uVar7 = FUN_0c67ddd8(iVar1);
        uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
        uVar5 = _fusion_center_update_image
                          ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)(unaff_r7 + 0x4c));
        uVar7 = FUN_0c6811c8(uVar5);
        uVar7 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000);
        uVar7 = _fusion_center_update_image
                          ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x54442d11,0x400921fb);
        *(undefined8 *)(unaff_r7 + 0x20) = uVar7;
        uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
        uVar7 = fusion_center_subscribe_all
                          ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c));
        *(undefined8 *)(unaff_r7 + 0x50) = uVar7;
        uVar9 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 8));
        uVar7 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54),
                                 0x54442d11,0x400921fb);
        uVar5 = _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000)
        ;
        uVar7 = FUN_0c682210(uVar5);
        *(undefined8 *)(unaff_r7 + 0x28) = uVar9;
        uVar7 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,
                                 (int)((ulonglong)uVar7 >> 0x20));
        uVar9 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x1c));
        uVar7 = fusion_center_subscribe_all
                          ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                           (int)((ulonglong)uVar9 >> 0x20));
        uVar9 = FUN_0c67ddfc((float)(longlong)iVar1 * 0.5);
        uVar2 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                             (int)((ulonglong)uVar9 >> 0x20));
        uVar2 = FUN_0c6854d4(uVar2);
        *(undefined4 *)(unaff_r7 + 0x38) = uVar2;
        uVar7 = FUN_0c6874a8(uVar5);
        uVar7 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c),
                                 (int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar9 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x18));
        uVar7 = fusion_center_subscribe_all
                          ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                           (int)((ulonglong)uVar9 >> 0x20));
        uVar9 = FUN_0c67ddfc(fVar8 * 0.5);
        uVar5 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                             (int)((ulonglong)uVar9 >> 0x20));
        uVar5 = FUN_0c6854d4(uVar5);
        uVar7 = fusion_center_subscribe_all
                          (*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54),0,
                           0x40568000);
        func_0x0ca01190(0);
        func_0x0ca01140(uVar4,*(undefined4 *)(unaff_r7 + 0x38));
        func_0x0ca01190(1);
        func_0x0ca01370(uVar4,uVar5);
        func_0x0ca01088(uVar4,*(int *)(unaff_r7 + 0x30) >> 1,*(undefined4 *)(unaff_r7 + 0xc));
        _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
        uVar5 = FUN_0c67e40c();
        func_0x0ca01038(uVar4,uVar5);
        uVar7 = fusion_center_subscribe_all
                          (*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                           *(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c));
        uVar7 = fusion_center_subscribe_all
                          (*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                           (int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x58) = uVar7;
        puVar6 = (undefined4 *)func_0x0ca00fb8(*(undefined4 *)(unaff_r7 + 0x44),puVar6);
      } while (puVar6 != (undefined4 *)0x0);
LAB_0c98fcdc:
      unaff_r10 = *(undefined4 *)(unaff_r7 + 4);
      unaff_r11 = *(int *)(unaff_r7 + 0x3c);
    }
    func_0x0ca00748(unaff_r11,unaff_r10);
    if (*(int *)(unaff_r11 + 0x34) != 0) {
      func_0x0ca000c0(*(int *)(unaff_r11 + 0x34),1);
      iVar1 = *(int *)(unaff_r7 + 0x40);
      goto joined_r0x0c98fec6;
    }
  }
  iVar1 = *(int *)(unaff_r7 + 0x40);
joined_r0x0c98fec6:
  if (iVar1 == 0) {
    return;
  }
  func_0x0ca008e8(iVar1);
  return;
}


