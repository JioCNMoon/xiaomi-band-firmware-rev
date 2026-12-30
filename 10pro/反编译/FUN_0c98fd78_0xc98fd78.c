// FUN_0c98fd78 @ 0xc98fd78  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c98f788 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c98fd78(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  short unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  undefined4 unaff_s16;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  while( true ) {
    unaff_r6 = unaff_r6 + 1;
    *(uint *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + unaff_r5 + *(int *)(unaff_r7 + 0x48);
    if ((int)(uint)*(ushort *)(unaff_r11 + 0x6c) <= unaff_r6) break;
    unaff_r5 = (uint)*(ushort *)(*(int *)(unaff_r11 + 0x68) + unaff_r6 * 2);
    uVar14 = FUN_0c67ddd8((int)*(short *)(*(int *)(unaff_r11 + 0x68) + unaff_r6 * 2));
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    uVar7 = _fusion_center_update_image
                      ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(unaff_r7 + 0x50)
                       ,*(undefined4 *)(unaff_r7 + 0x54));
    uVar14 = FUN_0c6811c8(uVar7);
    uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40668000);
    uVar14 = _fusion_center_update_image
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x54442d11,0x400921fb);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                        *(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c));
    uVar14 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x3c));
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    unaff_s16 = _fusion_center_update_image
                          ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
    uVar14 = FUN_0c6811c8(unaff_s16);
    uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40668000);
    uVar14 = _fusion_center_update_image
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x54442d11,0x400921fb);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    *(undefined8 *)(unaff_r7 + 0x58) = uVar14;
    FUN_0c9883ec();
    iVar8 = func_0x0ca01090(0x20103274,unaff_r5);
    if (iVar8 == 0) {
      uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
      piVar9 = (int *)func_0x0ca00c98(uVar7);
      while (piVar9 != (int *)0x0) {
        piVar10 = (int *)func_0x0ca00fb8(uVar7,piVar9);
        func_0x0ca00648(uVar7,piVar9);
        if (*piVar9 != 0) {
          func_0x0ca008e8();
        }
        if (piVar9[1] == 0) {
          *piVar9 = 0;
          func_0x0ca008d0(piVar9);
          piVar9 = piVar10;
        }
        else {
          func_0x0ca00db8(piVar9[1]);
          *piVar9 = 0;
          piVar9[1] = 0;
          func_0x0ca008d0(piVar9);
          piVar9 = piVar10;
        }
      }
      func_0x0ca00ac0(3,0x2ccaaef0,0x292,0x2cdb9f7c);
      goto LAB_0c98fec2;
    }
    func_0x0ca012f8(iVar8,0);
    uVar7 = func_0x0ca00780();
    func_0x0ca01238(uVar7,iVar8);
    puVar6 = (undefined4 *)func_0x0ca004e8(*(undefined4 *)(unaff_r7 + 0x44));
    *puVar6 = uVar7;
    puVar6[1] = iVar8;
    FUN_0c98e448(unaff_r7 + 0x60,uVar7,*(undefined4 *)(unaff_r7 + 0x40),unaff_r7 + 0x74);
    func_0x0ca00c38(iVar8,0);
  }
  cVar1 = *(char *)(unaff_r7 + 0x38);
  uVar14 = FUN_0c6811c8(unaff_s16);
  uVar15 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40668000);
  uVar15 = _fusion_center_update_image
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d11,0x400921fb);
  uVar15 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c),
                        (int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar7 = (undefined4)uVar15;
  uVar15 = FUN_0c67ddd8((int)*(short *)(unaff_r11 + 0x3e));
  sVar2 = *(short *)(unaff_r11 + 0x40);
  *(undefined8 *)(unaff_r7 + 0x58) = uVar15;
  if (sVar2 < 0) {
    uVar3 = FUN_0c67e40c(uVar7,uVar5);
    if (cVar1 == '\x02') {
      uVar15 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x20));
      uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar5);
      uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
LAB_0c98ff54:
      uVar15 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c),
                            (int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      *(undefined8 *)(unaff_r7 + 0x58) = uVar15;
    }
    else if (cVar1 == '\x03') {
      uVar15 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x20));
      uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar5);
      goto LAB_0c98ff54;
    }
    uVar11 = *(undefined4 *)(unaff_r7 + 0x58);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x5c);
    *(undefined2 *)(unaff_r11 + 100) = uVar3;
    FUN_0c67db3c(uVar11,uVar12,uVar7,uVar5);
  }
  else {
    uVar3 = FUN_0c67e40c(uVar7,uVar5);
    if (cVar1 == '\x02') {
      uVar14 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x20));
      uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar7,uVar5);
      uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
LAB_0c98fef2:
      uVar14 = fusion_center_subscribe_all
                         (*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c),
                          (int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      *(undefined8 *)(unaff_r7 + 0x58) = uVar14;
    }
    else if (cVar1 == '\x03') {
      uVar14 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x20));
      uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar7,uVar5);
      goto LAB_0c98fef2;
    }
    uVar14 = *(undefined8 *)(unaff_r7 + 0x58);
    *(undefined2 *)(unaff_r11 + 100) = uVar3;
  }
  uVar14 = FUN_0c6813f8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0);
  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar3 = FUN_0c67e40c((int)uVar14,uVar11);
  *(undefined2 *)(unaff_r11 + 0x60) = uVar3;
  uVar14 = FUN_0c67ddd8();
  uVar7 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar7,uVar5);
  uVar14 = FUN_0c6813f8(uVar7,uVar11,0);
  uVar3 = FUN_0c67e40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  *(undefined2 *)(unaff_r11 + 0x62) = uVar3;
  uVar7 = func_0x0ca002b8();
  if (*(int *)(unaff_r11 + 0x34) != 0) {
    func_0x0ca00540(*(int *)(unaff_r11 + 0x34),1);
    func_0x0ca00748();
  }
  *(undefined4 *)(unaff_r7 + 0x8c) = 0xe0000001;
  *(undefined4 *)(unaff_r7 + 0x90) = 0xe0000001;
  func_0x0ca010e8();
  iVar4 = func_0x0ca00e08();
  cVar1 = *(char *)(unaff_r11 + 0x5a);
  iVar8 = *(int *)(iVar4 + 0xc);
  *(int *)(unaff_r7 + 0x70) = iVar4;
  if (cVar1 == '\0') {
    iVar8 = 0;
  }
  else if (cVar1 == '\x01') {
    iVar8 = iVar8 >> 1;
  }
  else if (cVar1 != '\x02') {
    iVar8 = 0;
  }
  sVar2 = *(short *)(unaff_r11 + 0x3c) - (short)iVar8;
  uVar5 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0x70) = uVar5;
  uVar14 = FUN_0c67ddd8((int)sVar2);
  *(undefined8 *)(unaff_r7 + 0x48) = uVar14;
  uVar15 = FUN_0c67ddd8((int)(short)uVar5);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  uVar5 = _fusion_center_update_image
                    ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                     (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = FUN_0c6811c8(uVar5);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar8 = func_0x0ca01398(uVar5);
  if (iVar8 == 0) {
    func_0x0ca00dc0();
    iVar8 = func_0x0ca00438();
    *(int *)(unaff_r7 + 0x1c) = iVar8 / 2;
    iVar8 = func_0x0ca009b8();
    *(int *)(unaff_r7 + 0x18) = iVar8 / 2;
    iVar8 = func_0x0ca00c98(uVar5);
    *(int *)(unaff_r7 + 0x50) = iVar8;
    if (iVar8 != 0) {
      uVar14 = fusion_center_subscribe_all((int)uVar14,uVar11,(int)uVar14,uVar11);
      uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40668000);
      uVar14 = _fusion_center_update_image
                         ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x54442d11,0x400921fb);
      iVar8 = (int)unaff_r4 >> 1;
      *(int *)(unaff_r7 + 0xc) = iVar8;
      *(undefined4 *)(unaff_r7 + 4) = uVar7;
      fVar13 = (float)(longlong)(int)unaff_r4;
      *(undefined8 *)(unaff_r7 + 0x10) = uVar14;
      puVar6 = *(undefined4 **)(unaff_r7 + 0x50);
      *(int *)(unaff_r7 + 8) = (int)(short)(sVar2 + (short)iVar8);
      *(int *)(unaff_r7 + 0x3c) = unaff_r11;
      do {
        while (uVar7 = *puVar6, -1 < *(short *)(*(int *)(unaff_r7 + 0x3c) + 0x40)) {
          iVar8 = func_0x0ca011c8(uVar7);
          iVar8 = (int)*(short *)(iVar8 + 4);
          *(int *)(unaff_r7 + 0x30) = iVar8;
          uVar14 = FUN_0c67ddd8(iVar8);
          uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
          uVar5 = _fusion_center_update_image
                            ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)(unaff_r7 + 0x4c));
          uVar14 = FUN_0c6811c8(uVar5);
          uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
          uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40668000);
          uVar14 = _fusion_center_update_image
                             ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x54442d11,0x400921fb);
          *(undefined8 *)(unaff_r7 + 0x20) = uVar14;
          uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
          uVar14 = fusion_center_subscribe_all
                             ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                              *(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c));
          *(undefined8 *)(unaff_r7 + 0x50) = uVar14;
          uVar15 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 8));
          uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x50),
                                    *(undefined4 *)(unaff_r7 + 0x54),0x54442d11,0x400921fb);
          uVar5 = _fusion_center_update_image
                            ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40668000);
          uVar14 = FUN_0c682210(uVar5);
          *(undefined8 *)(unaff_r7 + 0x28) = uVar15;
          uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                                    (int)((ulonglong)uVar14 >> 0x20));
          uVar15 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x1c));
          uVar14 = fusion_center_subscribe_all
                             ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
          uVar15 = FUN_0c67ddfc((float)(longlong)iVar8 * 0.5);
          uVar11 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                                (int)((ulonglong)uVar15 >> 0x20));
          uVar11 = FUN_0c6854d4(uVar11);
          *(undefined4 *)(unaff_r7 + 0x38) = uVar11;
          uVar14 = FUN_0c6874a8(uVar5);
          uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x28),
                                    *(undefined4 *)(unaff_r7 + 0x2c),(int)uVar14,
                                    (int)((ulonglong)uVar14 >> 0x20));
          uVar15 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x18));
          uVar14 = fusion_center_subscribe_all
                             ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
          uVar15 = FUN_0c67ddfc(fVar13 * 0.5);
          uVar5 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                               (int)((ulonglong)uVar15 >> 0x20));
          uVar5 = FUN_0c6854d4(uVar5);
          uVar14 = fusion_center_subscribe_all
                             (*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54),0,
                              0x40568000);
          func_0x0ca01190(0);
          func_0x0ca01140(uVar7,*(undefined4 *)(unaff_r7 + 0x38));
          func_0x0ca01190(1);
          func_0x0ca01370(uVar7,uVar5);
          func_0x0ca01088(uVar7,*(int *)(unaff_r7 + 0x30) >> 1,*(undefined4 *)(unaff_r7 + 0xc));
          _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40240000);
          uVar5 = FUN_0c67e40c();
          func_0x0ca01038(uVar7,uVar5);
          uVar14 = fusion_center_subscribe_all
                             (*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                              *(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c));
          uVar14 = fusion_center_subscribe_all
                             (*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                              (int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
          *(undefined8 *)(unaff_r7 + 0x58) = uVar14;
          puVar6 = (undefined4 *)func_0x0ca00fb8(*(undefined4 *)(unaff_r7 + 0x44),puVar6);
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c98fcdc;
        }
        iVar8 = func_0x0ca011c8(uVar7);
        iVar8 = (int)*(short *)(iVar8 + 4);
        *(int *)(unaff_r7 + 0x30) = iVar8;
        uVar14 = FUN_0c67ddd8(iVar8);
        uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
        uVar5 = _fusion_center_update_image
                          ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)(unaff_r7 + 0x4c));
        uVar14 = FUN_0c6811c8(uVar5);
        uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40668000);
        uVar14 = _fusion_center_update_image
                           ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x54442d11,0x400921fb);
        *(undefined8 *)(unaff_r7 + 0x28) = uVar14;
        uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
        uVar14 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c),
                              (int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x50) = uVar14;
        uVar15 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 8));
        uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54),
                                  0x54442d11,0x400921fb);
        uVar5 = _fusion_center_update_image
                          ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40668000);
        uVar14 = FUN_0c682210(uVar5);
        *(undefined8 *)(unaff_r7 + 0x20) = uVar15;
        uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                                  (int)((ulonglong)uVar14 >> 0x20));
        uVar15 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x1c));
        uVar14 = fusion_center_subscribe_all
                           ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
        uVar15 = FUN_0c67ddfc((float)(longlong)iVar8 * 0.5);
        uVar11 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
        uVar11 = FUN_0c6854d4(uVar11);
        *(undefined4 *)(unaff_r7 + 0x38) = uVar11;
        uVar14 = FUN_0c6874a8(uVar5);
        uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                                  (int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar15 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 0x18));
        uVar14 = fusion_center_subscribe_all
                           ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
        uVar15 = FUN_0c67ddfc(fVar13 * 0.5);
        uVar5 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                             (int)((ulonglong)uVar15 >> 0x20));
        uVar5 = FUN_0c6854d4(uVar5);
        uVar14 = fusion_center_subscribe_all
                           (*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54),0,
                            0x4070e000);
        while( true ) {
          uVar12 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar11 = (undefined4)uVar14;
          iVar8 = FUN_0c67e3cc(uVar11,uVar12,0,0x40768000);
          if (iVar8 == 0) break;
          uVar14 = FUN_0c67db3c(uVar11,uVar12,0,0x40768000);
        }
        func_0x0ca01190(0);
        func_0x0ca01140(uVar7,*(undefined4 *)(unaff_r7 + 0x38));
        func_0x0ca01190(1);
        func_0x0ca01370(uVar7,uVar5);
        func_0x0ca01088(uVar7,*(int *)(unaff_r7 + 0x30) >> 1,*(undefined4 *)(unaff_r7 + 0xc));
        _fusion_async_cb(uVar11,uVar12,0,0x40240000);
        uVar5 = FUN_0c67e40c();
        func_0x0ca01038(uVar7,uVar5);
        uVar14 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c),
                              *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
        uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                              *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
        *(undefined8 *)(unaff_r7 + 0x58) = uVar14;
        puVar6 = (undefined4 *)func_0x0ca00fb8(*(undefined4 *)(unaff_r7 + 0x44),puVar6);
      } while (puVar6 != (undefined4 *)0x0);
LAB_0c98fcdc:
      uVar7 = *(undefined4 *)(unaff_r7 + 4);
      unaff_r11 = *(int *)(unaff_r7 + 0x3c);
    }
    func_0x0ca00748(unaff_r11,uVar7);
    if (*(int *)(unaff_r11 + 0x34) != 0) {
      func_0x0ca000c0(*(int *)(unaff_r11 + 0x34),1);
      iVar8 = *(int *)(unaff_r7 + 0x40);
      goto joined_r0x0c98fd00;
    }
  }
LAB_0c98fec2:
  iVar8 = *(int *)(unaff_r7 + 0x40);
joined_r0x0c98fd00:
  if (iVar8 == 0) {
    return;
  }
  func_0x0ca008e8(iVar8);
  return;
}


