// FUN_0c59da64 @ 0xc59da64  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c59dfd4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c59da64(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *unaff_r4;
  uint unaff_r5;
  undefined4 *puVar10;
  uint uVar11;
  uint *unaff_r7;
  uint *puVar12;
  uint uVar13;
  uint unaff_r10;
  undefined4 uVar14;
  uint unaff_r11;
  int iVar15;
  undefined8 in_d0;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar9 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar1 = *(undefined4 *)(unaff_r4 + 10);
  unaff_r7[0xe] = unaff_r5;
  unaff_r7[0xf] = param_2;
  FUN_0c67ddd8(uVar1);
  uVar16 = fusion_center_subscribe_all();
  func_0x0c4c8aa0(0);
  uVar17 = FUN_0c67ddd8();
  iVar2 = FUN_0c67e3b8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                       (int)((ulonglong)uVar17 >> 0x20));
  if (iVar2 != 0) goto LAB_0c59de56;
  FUN_0c67ddd8(*(undefined4 *)(unaff_r4 + 10));
  uVar16 = FUN_0c67db3c();
  iVar2 = FUN_0c67e3a4((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
  if (iVar2 == 0) {
    uVar16 = fusion_center_subscribe_all();
    func_0x0c4c86f8(0);
    uVar17 = FUN_0c67ddd8();
    iVar2 = FUN_0c67e3b8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                         (int)((ulonglong)uVar17 >> 0x20));
    if (iVar2 == 0) {
      uVar16 = FUN_0c67ddd8(*(undefined4 *)(unaff_r4 + 10));
      uVar16 = FUN_0c67db3c(unaff_r7[0xe],unaff_r7[0xf],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20)
                           );
      iVar2 = FUN_0c67e3a4((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
      if (iVar2 == 0) {
        puVar10 = (undefined4 *)0x2011f18c;
        puVar12 = unaff_r7 + 0x1a;
        iVar2 = 0;
        do {
          puVar10 = puVar10 + 1;
          func_0x0c4c8768(*puVar10,puVar12);
          unaff_r7[0x14] = unaff_r7[0xe];
          unaff_r7[0x15] = unaff_r7[0xf];
          unaff_r7[0x12] = unaff_r10;
          unaff_r7[0x13] = unaff_r11;
          iVar3 = FUN_0c59cfb0(unaff_r10,uVar9,(int)*(undefined8 *)(unaff_r7 + 0xe),*puVar12,
                               unaff_r7[0x1b],unaff_r7[0x1c],unaff_r7[0x1d]);
          if (iVar3 != 0) {
            if (*(char *)((int)unaff_r4 + iVar2 + 0xc4) == '\0') {
              unaff_r7[0xc] = (uint)(unaff_r7 + 0x16);
              uVar7 = *(uint *)(unaff_r4 + iVar2 * 2 + 0x11);
              uVar8 = *(uint *)((int)unaff_r4 + (iVar2 * 4 + 0x23) * 4);
              uVar13 = *(uint *)(unaff_r4 + iVar2 * 2 + 0x12);
              unaff_r7[0x16] = *(uint *)((int)unaff_r4 + (iVar2 * 4 + 0x21) * 4);
              unaff_r7[0x17] = uVar7;
              unaff_r7[0x18] = uVar8;
              unaff_r7[0x19] = uVar13;
              if (unaff_r7[0x17] == 0) goto LAB_0c59dfee;
              unaff_r7[10] = unaff_r10;
              unaff_r7[0xb] = unaff_r11;
              unaff_r7[6] = 0;
              unaff_r7[7] = 0x7ff00000;
              unaff_r7[8] = 0xffffffff;
              *unaff_r7 = 0;
              uVar7 = 0;
              uVar8 = 0;
              goto LAB_0c59e256;
            }
            break;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != 4);
        unaff_r7[0xc] = (uint)(unaff_r7 + 0x16);
        goto LAB_0c59dfee;
      }
    }
  }
  iVar2 = func_0x0c4c86f8(0);
  iVar3 = func_0x0c4c8aa0(0);
  *(undefined8 *)(unaff_r7 + 8) = unaff_r4[2];
  uVar17 = FUN_0c67db3c();
  uVar16 = unaff_r4[3];
  *(undefined8 *)(unaff_r7 + 0xc) = uVar16;
  *(undefined8 *)(unaff_r7 + 2) = uVar17;
  uVar16 = FUN_0c67db3c(unaff_r7[0xe],unaff_r7[0xf],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  *(undefined8 *)(unaff_r7 + 10) = uVar16;
  iVar4 = FUN_0c67e37c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
  if (iVar4 != 0) {
    iVar2 = FUN_0c67e37c(unaff_r7[10],unaff_r7[0xb],0,0);
    if (iVar2 == 0) {
      iVar15 = *(int *)(unaff_r4 + 10);
      iVar4 = 4;
      uVar16 = FUN_0c67ddd8(iVar15);
      *(undefined8 *)unaff_r7 = uVar16;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0x7ff00000;
      goto LAB_0c59dbf2;
    }
LAB_0c59de3c:
    uVar1 = 0x174;
    uVar9 = 0x2cd3d55c;
LAB_0c59de48:
    unaff_r4 = (undefined8 *)0x2cb348d4;
    func_0x0c4c88b8(3,0x2cbe4aa4,uVar1,uVar9);
    func_0x0c4c8438();
LAB_0c59de56:
    func_0x0c4c9570(*(undefined4 *)(unaff_r4 + 0x1b),&UNK_0c65ca11);
    func_0x0c4c7ba8(*(undefined4 *)((int)unaff_r4 + 0xdc));
    func_0x0c4c7ba8(*(undefined4 *)(unaff_r4 + 0x1c));
    func_0x0c4c7ba8(*(undefined4 *)(unaff_r4 + 0x1d));
    func_0x0c4c8de8(*(undefined4 *)(unaff_r4 + 0x1b));
    func_0x0c4c8e68(0x2011f1a4);
    func_0x0c4c8e68(0x2011f1b4);
    func_0x0c4c8e68(0x2011f1c4);
    func_0x0c4c8e68(0x2011f1d4);
    FUN_0c59d560();
    FUN_0c59d3f8();
    return;
  }
  iVar15 = *(int *)(unaff_r4 + 10);
  uVar16 = FUN_0c67ddd8(iVar15);
  *(undefined8 *)unaff_r7 = uVar16;
  uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[8],unaff_r7[9]);
  uVar16 = _fusion_center_update_image
                     ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[2],unaff_r7[3]);
  uVar1 = (undefined4)((ulonglong)uVar16 >> 0x20);
  *(undefined8 *)(unaff_r7 + 6) = uVar16;
  iVar4 = FUN_0c67e3b8((int)uVar16,uVar1,0,0);
  if (iVar4 == 0) {
LAB_0c59db9e:
    iVar4 = 4;
    unaff_r7[6] = 0;
    unaff_r7[7] = 0x7ff00000;
  }
  else {
    iVar5 = FUN_0c67e3a4((int)uVar16,uVar1,0,0x3ff00000);
    iVar4 = 0;
    if (iVar5 == 0) goto LAB_0c59db9e;
  }
  uVar16 = FUN_0c67ddd8(iVar2 - iVar15);
  uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[8],unaff_r7[9]);
  uVar16 = _fusion_center_update_image
                     ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[2],unaff_r7[3]);
  uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar1 = (undefined4)uVar16;
  iVar2 = FUN_0c67e3b8(uVar1,uVar9,0,0);
  if (((iVar2 == 0) || (iVar2 = FUN_0c67e3a4(uVar1,uVar9,0,0x3ff00000), iVar2 == 0)) ||
     (iVar2 = FUN_0c67e390(uVar1,uVar9,unaff_r7[6],unaff_r7[7]), iVar2 == 0)) {
    iVar2 = FUN_0c67e37c(unaff_r7[10],unaff_r7[0xb],0,0);
    if (iVar2 == 0) goto LAB_0c59dbf2;
    if (iVar4 == 4) goto LAB_0c59de3c;
LAB_0c59dcb0:
    uVar17 = FUN_0c67db3c(0x54442d18,0x400921fb,*(undefined4 *)(unaff_r4 + 7),
                          *(undefined4 *)((int)unaff_r4 + 0x3c));
    uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar1 = _fusion_center_update_image((int)uVar17,uVar9,0x54442d18,0x401921fb);
    uVar16 = FUN_0c685308(uVar1);
    uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x54442d18,0x401921fb);
    uVar16 = FUN_0c67db3c((int)uVar17,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar7 = unaff_r7[6];
    uVar8 = unaff_r7[7];
    unaff_r4[7] = uVar16;
    uVar16 = _fusion_async_cb(unaff_r7[10],unaff_r7[0xb],uVar7,uVar8);
    uVar1 = fusion_center_subscribe_all
                      ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[0xc],unaff_r7[0xd]);
    uVar17 = FUN_0c685550(uVar1);
    uVar16 = *(undefined8 *)unaff_r7;
    uVar7 = 0;
    *(undefined8 *)(unaff_r7 + 0xe) = uVar17;
    iVar2 = *(int *)((int)unaff_r4 + 0xf4) + 1;
LAB_0c59dd1e:
    *(int *)((int)unaff_r4 + 0xf4) = iVar2;
    iVar2 = FUN_0c67e3a4(unaff_r7[6],unaff_r7[7],0,0x3ff00000);
    if (iVar2 == 0) {
      uVar1 = 0x23d;
      uVar9 = 0x2cd3d578;
      goto LAB_0c59de48;
    }
  }
  else {
    iVar2 = FUN_0c67e37c(unaff_r7[10],unaff_r7[0xb],0,0);
    *(undefined8 *)(unaff_r7 + 6) = uVar16;
    if (iVar2 != 0) {
LAB_0c59dece:
      uVar17 = FUN_0c67db3c(0x54442d18,0x400921fb,*(undefined4 *)(unaff_r4 + 7),
                            *(undefined4 *)((int)unaff_r4 + 0x3c));
      uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar1 = _fusion_center_update_image((int)uVar17,uVar9,0x54442d18,0x401921fb);
      uVar16 = FUN_0c685308(uVar1);
      uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x54442d18,0x401921fb);
      uVar16 = FUN_0c67db3c((int)uVar17,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      unaff_r4[7] = uVar16;
      iVar2 = func_0x0c4c86f8(0);
      uVar16 = FUN_0c67ddd8(iVar2 - *(int *)(unaff_r4 + 10));
      uVar17 = unaff_r4[3];
      uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0xc) = uVar17;
      uVar18 = FUN_0c67db3c(unaff_r7[0xe],unaff_r7[0xf],(int)uVar17,uVar1);
      uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),unaff_r7[6],unaff_r7[7]
                               );
      uVar1 = fusion_center_subscribe_all
                        ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,uVar1);
      uVar17 = FUN_0c685550(uVar1);
      uVar7 = 1;
      iVar2 = *(int *)((int)unaff_r4 + 0xf4);
      *(undefined8 *)(unaff_r7 + 0xe) = uVar17;
      iVar2 = iVar2 + 1;
      goto LAB_0c59dd1e;
    }
    iVar4 = 1;
LAB_0c59dbf2:
    uVar16 = FUN_0c67db3c(*unaff_r7,unaff_r7[1],unaff_r7[0xc],unaff_r7[0xd]);
    uVar17 = _fusion_center_update_image
                       ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
    uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar1 = (undefined4)uVar17;
    iVar2 = FUN_0c67e3b8(uVar1,uVar9,0,0);
    if (iVar2 != 0) {
      iVar2 = FUN_0c67e3a4(uVar1,uVar9,0,0x3ff00000);
      if ((iVar2 == 0) || (iVar2 = FUN_0c67e390(uVar1,uVar9,unaff_r7[6],unaff_r7[7]), iVar2 == 0)) {
        iVar2 = FUN_0c67e37c(unaff_r7[10],unaff_r7[0xb],0,0);
        if (iVar2 == 0) goto LAB_0c59dc36;
        goto LAB_0c59dca4;
      }
      iVar2 = FUN_0c67e37c(unaff_r7[10],unaff_r7[0xb],0,0);
      if (iVar2 == 0) {
        uVar16 = FUN_0c67ddd8(iVar3 - iVar15);
        uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[0xc],
                              unaff_r7[0xd]);
        uVar16 = _fusion_center_update_image
                           ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[10],unaff_r7[0xb])
        ;
        uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar6 = (undefined4)uVar16;
        iVar2 = FUN_0c67e3b8(uVar6,uVar14,0,0);
        if (((iVar2 != 0) && (iVar2 = FUN_0c67e3a4(uVar6,uVar14,0,0x3ff00000), iVar2 != 0)) &&
           (iVar2 = FUN_0c67e3cc(uVar1,uVar9,uVar6,uVar14), iVar2 != 0)) goto LAB_0c59e1ba;
      }
      uVar14 = *(undefined4 *)(unaff_r4 + 7);
      iVar2 = *(int *)((int)unaff_r4 + 0x3c) + -0x80000000;
      uVar6 = _fusion_center_update_image(uVar14,iVar2,0x54442d18,0x401921fb);
      uVar16 = FUN_0c685308(uVar6);
      uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x54442d18,0x401921fb);
      uVar16 = FUN_0c67db3c(uVar14,iVar2,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      unaff_r4[7] = uVar16;
      uVar16 = _fusion_async_cb(unaff_r7[2],unaff_r7[3],uVar1,uVar9);
      uVar1 = fusion_center_subscribe_all
                        ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[8],unaff_r7[9]);
      uVar16 = FUN_0c685550(uVar1);
      iVar2 = *(int *)((int)unaff_r4 + 0xf4);
      uVar7 = 3;
      *(undefined8 *)(unaff_r7 + 0xe) = *(undefined8 *)unaff_r7;
      *(undefined8 *)(unaff_r7 + 6) = uVar17;
      iVar2 = iVar2 + 1;
      goto LAB_0c59dd1e;
    }
LAB_0c59dc36:
    uVar16 = FUN_0c67ddd8(iVar3 - iVar15);
    uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[0xc],unaff_r7[0xd]);
    uVar16 = _fusion_center_update_image
                       ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
    uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar1 = (undefined4)uVar16;
    iVar2 = FUN_0c67e3b8(uVar1,uVar9,0,0);
    if (((iVar2 == 0) || (iVar2 = FUN_0c67e3a4(uVar1,uVar9,0,0x3ff00000), iVar2 == 0)) ||
       (iVar2 = FUN_0c67e390(uVar1,uVar9,unaff_r7[6],unaff_r7[7]), iVar2 == 0)) {
LAB_0c59dca4:
      if (iVar4 == 4) goto LAB_0c59de3c;
      if (iVar4 != 1) goto LAB_0c59dcb0;
      goto LAB_0c59dece;
    }
LAB_0c59e1ba:
    uVar16 = 0;
    iVar2 = *(int *)((int)unaff_r4 + 0xf4);
    uVar7 = 2;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    *(int *)((int)unaff_r4 + 0xf4) = iVar2 + 1;
  }
  uVar17 = unaff_r4[7];
  iVar2 = FUN_0c67e40c(unaff_r7[0xe],unaff_r7[0xf]);
  uVar1 = (undefined4)uVar17;
  uVar17 = FUN_0c682210(uVar1);
  uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),unaff_r7[4],unaff_r7[5]);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                      (int)((ulonglong)uVar16 >> 0x20));
  *(undefined8 *)(unaff_r7 + 10) = uVar17;
  uVar17 = FUN_0c67ddd8(*(undefined4 *)(unaff_r4 + 10));
  uVar18 = FUN_0c67db3c(unaff_r7[10],unaff_r7[0xb],(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  iVar3 = FUN_0c67e3a4((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0);
  if (iVar3 == 0) goto LAB_0c59e352;
  goto LAB_0c59dd8a;
  while( true ) {
    uVar13 = unaff_r7[0x17];
    uVar8 = uVar8 + 1;
    if (uVar13 == uVar8) {
      *(undefined1 *)((int)unaff_r4 + iVar2 + 0xc4) = 1;
    }
    uVar7 = uVar7 + 1;
    if (uVar13 <= uVar7) break;
LAB_0c59e256:
    uVar9 = (undefined4)((ulonglong)in_d0 >> 0x20);
    puVar10 = (undefined4 *)func_0x0c4c9140(unaff_r7[0xc],uVar7);
    uVar1 = *puVar10;
    iVar3 = func_0x0c4c81c0(uVar1,1);
    if (iVar3 == 0) {
      func_0x0c4c8768(uVar1,puVar12);
      in_d0 = *(undefined8 *)(unaff_r7 + 10);
      *(undefined1 *)((int)unaff_r7 + 0x47) = 0;
      uVar13 = unaff_r7[0x1b];
      uVar11 = unaff_r7[0x1d];
      unaff_r7[0x1b] = uVar13 + 2;
      unaff_r7[0x1d] = uVar11 - 3;
      unaff_r7[0x14] = unaff_r7[0xe];
      unaff_r7[0x15] = unaff_r7[0xf];
      *(undefined8 *)(unaff_r7 + 0x12) = in_d0;
      iVar3 = FUN_0c59cfb0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),
                           (int)*(undefined8 *)(unaff_r7 + 0xe),*puVar12,unaff_r7[0x1b],
                           unaff_r7[0x1c],unaff_r7[0x1d]);
      if (iVar3 != 0) {
        uVar16 = FUN_0c67ddd8(unaff_r7[0x1a]);
        *(undefined8 *)(unaff_r7 + 2) = uVar16;
        uVar16 = FUN_0c67ddd8(unaff_r7[0x1c]);
        uVar16 = fusion_center_subscribe_all
                           (unaff_r7[2],unaff_r7[3],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
        uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3fe00000);
        uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[10],
                              unaff_r7[0xb]);
        *(undefined8 *)(unaff_r7 + 2) = uVar16;
        uVar16 = FUN_0c67ddd8(uVar13 + 2);
        uVar17 = FUN_0c67ddd8(uVar11 - 3);
        uVar16 = fusion_center_subscribe_all
                           ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                            (int)((ulonglong)uVar17 >> 0x20));
        uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3fe00000);
        uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),unaff_r7[0xe],
                              unaff_r7[0xf]);
        uVar1 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar17 = _fusion_async_cb(unaff_r7[2],unaff_r7[3]);
        *(undefined8 *)(unaff_r7 + 2) = uVar17;
        uVar16 = _fusion_async_cb((int)uVar16,uVar1,(int)uVar16,uVar1);
        uVar1 = fusion_center_subscribe_all
                          (unaff_r7[2],unaff_r7[3],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
        in_d0 = FUN_0c681464(uVar1);
        uVar13 = (uint)((ulonglong)in_d0 >> 0x20);
        iVar3 = FUN_0c67e390((uint)in_d0,uVar13,unaff_r7[6],unaff_r7[7]);
        if (iVar3 != 0) {
          unaff_r7[6] = (uint)in_d0;
          unaff_r7[7] = uVar13;
          unaff_r7[8] = uVar7;
          *unaff_r7 = (uint)*(byte *)((int)unaff_r7 + 0x47);
        }
      }
      uVar9 = (undefined4)((ulonglong)in_d0 >> 0x20);
      uVar7 = uVar7 + 1;
      if (unaff_r7[0x17] <= uVar7) break;
      goto LAB_0c59e256;
    }
  }
  unaff_r10 = unaff_r7[10];
  unaff_r11 = unaff_r7[0xb];
  uVar16 = *(undefined8 *)(unaff_r7 + 10);
  if (unaff_r7[8] == 0xffffffff) {
LAB_0c59dfee:
    uVar16 = CONCAT44(unaff_r11,unaff_r10);
    uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined1 *)((int)unaff_r7 + 0x47) = 0;
    func_0x0c4c8768(uVar1,puVar12);
    uVar7 = unaff_r7[0x1b];
    unaff_r7[0x1a] = unaff_r7[0x1a] + 0x37;
    unaff_r7[0x1c] = unaff_r7[0x1c] - 0x37;
    unaff_r7[0x1b] = uVar7 + 0xf;
    unaff_r7[0x1d] = unaff_r7[0x1d] - 0xf;
    iVar2 = FUN_0c59cfb0(unaff_r10,uVar9,(int)*(undefined8 *)(unaff_r7 + 0xe),*puVar12,
                         unaff_r7[0x1b],unaff_r7[0x1c],unaff_r7[0x1d]);
    if (iVar2 == 0) {
      uVar17 = unaff_r4[7];
      uVar16 = FUN_0c682210((int)uVar17);
      uVar7 = unaff_r7[4];
      uVar8 = unaff_r7[5];
      uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar7,uVar8);
      uVar16 = fusion_center_subscribe_all
                         ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r4 + 2)
                          ,*(undefined4 *)((int)unaff_r4 + 0x14));
      *(undefined8 *)(unaff_r7 + 0xc) = uVar16;
      uVar16 = FUN_0c6874a8((int)uVar17);
      uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar7,uVar8);
      uVar17 = FUN_0c67db3c(*(undefined4 *)(unaff_r4 + 3),*(undefined4 *)((int)unaff_r4 + 0x1c),
                            (int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      iVar2 = FUN_0c67e40c(unaff_r7[0xe],unaff_r7[0xf]);
      iVar3 = FUN_0c67e40c(unaff_r10,unaff_r11);
      func_0x0c4c7c08(*(undefined4 *)(unaff_r4 + 6),iVar3 - *(int *)(unaff_r4 + 10),
                      iVar2 - *(int *)(unaff_r4 + 10));
      uVar16 = *(undefined8 *)(unaff_r7 + 0xc);
      unaff_r4[3] = uVar17;
      unaff_r4[2] = uVar16;
      return;
    }
    uVar8 = unaff_r7[0x16];
    uVar13 = unaff_r7[0x17];
    *(undefined8 *)(unaff_r7 + 0xc) = unaff_r4[3];
    iVar2 = FUN_0c67e3e0(uVar8,uVar13,0xffffffff,0x7fefffff);
    if ((iVar2 != 0) || (iVar2 = FUN_0c67e3a4(uVar8,uVar13,0xffffffff,0x7fefffff), iVar2 != 0)) {
      uVar1 = *(undefined4 *)(unaff_r4 + 2);
      uVar9 = *(undefined4 *)((int)unaff_r4 + 0x14);
      uVar16 = FUN_0c67db3c(unaff_r10,unaff_r11,uVar1,uVar9);
      uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar8,uVar13);
      uVar16 = fusion_center_subscribe_all((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar1,uVar9)
      ;
      uVar17 = FUN_0c67db3c(unaff_r7[0xe],unaff_r7[0xf],unaff_r7[0xc],unaff_r7[0xd]);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar8,uVar13);
      uVar17 = fusion_center_subscribe_all
                         ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),unaff_r7[0xc],unaff_r7[0xd]);
      *(undefined8 *)(unaff_r7 + 0xe) = uVar17;
    }
    uVar17 = unaff_r4[7];
    iVar3 = *(int *)(unaff_r4 + 10);
    uVar1 = (undefined4)uVar17;
    iVar2 = (int)((ulonglong)uVar17 >> 0x20);
    if (*(byte *)((int)unaff_r7 + 0x47) < 2) {
      uVar18 = FUN_0c67db3c(0x54442d18,0x400921fb,uVar1,iVar2);
      uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar1 = _fusion_center_update_image((int)uVar18,uVar9,0x54442d18,0x401921fb);
      uVar17 = FUN_0c685308(uVar1);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x54442d18,0x401921fb);
      uVar17 = FUN_0c67db3c((int)uVar18,uVar9,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      unaff_r4[7] = uVar17;
      iVar2 = FUN_0c67e40c(unaff_r7[0xe],unaff_r7[0xf]);
    }
    else {
      if (*(byte *)((int)unaff_r7 + 0x47) - 2 < 2) {
        iVar2 = iVar2 + -0x80000000;
        uVar9 = _fusion_center_update_image(uVar1,iVar2,0x54442d18,0x401921fb);
        uVar17 = FUN_0c685308(uVar9);
        uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x54442d18,0x401921fb
                                 );
        uVar17 = FUN_0c67db3c(uVar1,iVar2,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        iVar2 = (uVar7 + 0xf) - iVar3;
        unaff_r4[7] = uVar17;
        uVar18 = FUN_0c67ddd8(iVar2);
        iVar4 = FUN_0c67e3cc(unaff_r7[0xe],unaff_r7[0xf],(int)uVar18,
                             (int)((ulonglong)uVar18 >> 0x20));
        if (iVar4 != 0) {
          *(undefined8 *)(unaff_r7 + 0xe) = uVar18;
          goto LAB_0c59e304;
        }
      }
      iVar2 = FUN_0c67e40c(unaff_r7[0xe],unaff_r7[0xf]);
    }
  }
  else {
    if (*unaff_r7 < 2) {
      uVar17 = FUN_0c67db3c(0x54442d18,0x400921fb,*(undefined4 *)(unaff_r4 + 7),
                            *(undefined4 *)((int)unaff_r4 + 0x3c));
LAB_0c59e4aa:
      uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar1 = _fusion_center_update_image((int)uVar17,uVar9,0x54442d18,0x401921fb);
      uVar18 = FUN_0c685308(uVar1);
      uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x54442d18,0x401921fb);
      uVar17 = FUN_0c67db3c((int)uVar17,uVar9,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      unaff_r4[7] = uVar17;
    }
    else if (*unaff_r7 - 2 < 2) {
      uVar17 = CONCAT44(*(int *)((int)unaff_r4 + 0x3c) + -0x80000000,*(undefined4 *)(unaff_r4 + 7));
      goto LAB_0c59e4aa;
    }
    uVar8 = unaff_r7[8];
    uVar7 = unaff_r7[0xc];
    *(undefined4 *)((int)unaff_r4 + 0xf4) = 0;
    puVar10 = (undefined4 *)func_0x0c4c9140(uVar7,uVar8);
    func_0x0c4c8960(*puVar10,1);
    *(undefined8 *)(unaff_r7 + 0xc) = unaff_r4[3];
    iVar2 = FUN_0c67e40c(unaff_r7[0xe],unaff_r7[0xf]);
    uVar17 = unaff_r4[7];
    iVar3 = *(int *)(unaff_r4 + 10);
  }
LAB_0c59e304:
  uVar1 = (undefined4)uVar17;
  uVar17 = FUN_0c682210(uVar1);
  uVar17 = _fusion_async_cb(unaff_r7[4],unaff_r7[5],(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                      (int)((ulonglong)uVar16 >> 0x20));
  *(undefined8 *)(unaff_r7 + 10) = uVar17;
  uVar17 = FUN_0c67ddd8(iVar3);
  uVar18 = FUN_0c67db3c(unaff_r7[10],unaff_r7[0xb],(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  iVar3 = FUN_0c67e3a4((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0);
  if (iVar3 != 0) goto LAB_0c59ddd2;
  uVar7 = 4;
LAB_0c59e352:
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
  func_0x0c4c86f8(0);
  uVar18 = FUN_0c67ddd8();
  iVar3 = FUN_0c67e3b8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                       (int)((ulonglong)uVar18 >> 0x20));
  if (iVar3 == 0) {
    uVar17 = FUN_0c6874a8(uVar1);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),unaff_r7[4],unaff_r7[5]);
    uVar17 = FUN_0c67db3c(unaff_r7[0xc],unaff_r7[0xd],(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar18 = FUN_0c67ddd8(*(undefined4 *)(unaff_r4 + 10));
    uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                          (int)((ulonglong)uVar18 >> 0x20));
    iVar3 = FUN_0c67e3a4((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
    if (iVar3 == 0) goto LAB_0c59ddd2;
  }
LAB_0c59dd8a:
  if ((uVar7 & 5) == 1) {
    uVar17 = fusion_center_subscribe_all
                       (*(undefined4 *)(unaff_r4 + 7),*(undefined4 *)((int)unaff_r4 + 0x3c),
                        0x54442d18,0x400921fb);
  }
  else {
    if (uVar7 != 0) goto LAB_0c59ddd2;
    uVar17 = CONCAT44(*(int *)((int)unaff_r4 + 0x3c) + -0x80000000,*(undefined4 *)(unaff_r4 + 7));
  }
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar1 = _fusion_center_update_image((int)uVar17,uVar9,0x54442d18,0x401921fb);
  uVar18 = FUN_0c685308(uVar1);
  uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x54442d18,0x401921fb);
  uVar17 = FUN_0c67db3c((int)uVar17,uVar9,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  unaff_r4[7] = uVar17;
LAB_0c59ddd2:
  uVar17 = *(undefined8 *)(unaff_r7 + 0xe);
  unaff_r4[1] = uVar17;
  unaff_r4[3] = uVar17;
  *unaff_r4 = uVar16;
  unaff_r4[2] = uVar16;
  uVar17 = FUN_0c59cb88(0x2011f120);
  unaff_r4[9] = uVar17;
  iVar3 = FUN_0c67e40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  func_0x0c4c7c08(*(undefined4 *)(unaff_r4 + 6),iVar3 - *(int *)(unaff_r4 + 10),
                  iVar2 - *(int *)(unaff_r4 + 10));
  return;
}


