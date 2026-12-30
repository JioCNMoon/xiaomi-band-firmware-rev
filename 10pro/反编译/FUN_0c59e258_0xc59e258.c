// FUN_0c59e258 @ 0xc59e258  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c59e3c8) */
/* WARNING: Removing unreachable block (ram,0x0c59dd96) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c59e2a6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c59e258(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *unaff_r4;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint *unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  uint uVar14;
  int unaff_r10;
  uint unaff_r11;
  undefined8 in_d0;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  do {
    uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
    puVar2 = (undefined4 *)func_0x0c4c9140(unaff_r7[0xc],param_2);
    uVar11 = *puVar2;
    iVar3 = func_0x0c4c81c0(uVar11,1);
    if (iVar3 == 0) {
      func_0x0c4c8768(uVar11);
      in_d0 = *(undefined8 *)(unaff_r7 + 10);
      *(undefined1 *)((int)unaff_r7 + 0x47) = 0;
      uVar9 = unaff_r7[0x1b];
      uVar12 = unaff_r7[0x1d];
      unaff_r7[0x1b] = uVar9 + 2;
      unaff_r7[0x1d] = uVar12 - 3;
      unaff_r7[0x14] = unaff_r7[0xe];
      unaff_r7[0x15] = unaff_r7[0xf];
      uVar11 = *unaff_r9;
      uVar5 = unaff_r9[1];
      uVar6 = unaff_r9[2];
      uVar7 = unaff_r9[3];
      *(undefined8 *)(unaff_r7 + 0x12) = in_d0;
      iVar3 = FUN_0c59cfb0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),
                           (int)*(undefined8 *)(unaff_r7 + 0xe),uVar11,uVar5,uVar6,uVar7);
      if (iVar3 != 0) {
        uVar17 = FUN_0c67ddd8(unaff_r7[0x1a]);
        *(undefined8 *)(unaff_r7 + 2) = uVar17;
        uVar17 = FUN_0c67ddd8(unaff_r7[0x1c]);
        uVar17 = fusion_center_subscribe_all
                           (unaff_r7[2],unaff_r7[3],(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
        uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),unaff_r7[10],
                              unaff_r7[0xb]);
        *(undefined8 *)(unaff_r7 + 2) = uVar17;
        uVar17 = FUN_0c67ddd8(uVar9 + 2);
        uVar16 = FUN_0c67ddd8(uVar12 - 3);
        uVar17 = fusion_center_subscribe_all
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
        uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
        uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),unaff_r7[0xe],
                              unaff_r7[0xf]);
        uVar11 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar16 = _fusion_async_cb(unaff_r7[2],unaff_r7[3]);
        *(undefined8 *)(unaff_r7 + 2) = uVar16;
        uVar17 = _fusion_async_cb((int)uVar17,uVar11,(int)uVar17,uVar11);
        uVar11 = fusion_center_subscribe_all
                           (unaff_r7[2],unaff_r7[3],(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        in_d0 = FUN_0c681464(uVar11);
        uVar9 = (uint)((ulonglong)in_d0 >> 0x20);
        iVar3 = FUN_0c67e390((uint)in_d0,uVar9,unaff_r7[6],unaff_r7[7]);
        if (iVar3 != 0) {
          unaff_r7[6] = (uint)in_d0;
          unaff_r7[7] = uVar9;
          unaff_r7[8] = unaff_r8;
          *unaff_r7 = (uint)*(byte *)((int)unaff_r7 + 0x47);
        }
      }
      uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
      if (unaff_r7[0x17] <= unaff_r8 + 1) break;
    }
    else {
      uVar9 = unaff_r7[0x17];
      unaff_r11 = unaff_r11 + 1;
      if (uVar9 == unaff_r11) {
        *(undefined1 *)((int)unaff_r4 + unaff_r10 + 0xc4) = 1;
      }
      if (uVar9 <= unaff_r8 + 1) break;
    }
    param_2 = unaff_r8 + 1;
    unaff_r8 = param_2;
  } while( true );
  puVar1 = unaff_r7 + 10;
  uVar9 = *puVar1;
  uVar12 = unaff_r7[0xb];
  uVar16 = *(undefined8 *)puVar1;
  uVar17 = *(undefined8 *)puVar1;
  if (unaff_r7[8] == 0xffffffff) {
    uVar11 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined1 *)((int)unaff_r7 + 0x47) = 0;
    func_0x0c4c8768(uVar11);
    uVar8 = unaff_r7[0x1b];
    unaff_r7[0x1a] = unaff_r7[0x1a] + 0x37;
    unaff_r7[0x1c] = unaff_r7[0x1c] - 0x37;
    unaff_r7[0x1b] = uVar8 + 0xf;
    unaff_r7[0x1d] = unaff_r7[0x1d] - 0xf;
    iVar3 = FUN_0c59cfb0((int)uVar17,uVar5,(int)*(undefined8 *)(unaff_r7 + 0xe),*unaff_r9,
                         unaff_r9[1],unaff_r9[2],unaff_r9[3]);
    if (iVar3 == 0) {
      uVar16 = unaff_r4[7];
      uVar17 = FUN_0c682210((int)uVar16);
      uVar8 = unaff_r7[4];
      uVar10 = unaff_r7[5];
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar8,uVar10);
      uVar17 = fusion_center_subscribe_all
                         ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r4 + 2)
                          ,*(undefined4 *)((int)unaff_r4 + 0x14));
      *(undefined8 *)(unaff_r7 + 0xc) = uVar17;
      uVar17 = FUN_0c6874a8((int)uVar16);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar8,uVar10);
      uVar16 = FUN_0c67db3c(*(undefined4 *)(unaff_r4 + 3),*(undefined4 *)((int)unaff_r4 + 0x1c),
                            (int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      iVar3 = FUN_0c67e40c(unaff_r7[0xe],unaff_r7[0xf]);
      iVar13 = FUN_0c67e40c(uVar9,uVar12);
      func_0x0c4c7c08(*(undefined4 *)(unaff_r4 + 6),iVar13 - *(int *)(unaff_r4 + 10),
                      iVar3 - *(int *)(unaff_r4 + 10));
      uVar17 = *(undefined8 *)(unaff_r7 + 0xc);
      unaff_r4[3] = uVar16;
      unaff_r4[2] = uVar17;
      return;
    }
    uVar10 = unaff_r7[0x16];
    uVar14 = unaff_r7[0x17];
    *(undefined8 *)(unaff_r7 + 0xc) = unaff_r4[3];
    iVar3 = FUN_0c67e3e0(uVar10,uVar14,0xffffffff,0x7fefffff);
    if ((iVar3 != 0) || (iVar3 = FUN_0c67e3a4(uVar10,uVar14,0xffffffff,0x7fefffff), iVar3 != 0)) {
      uVar11 = *(undefined4 *)(unaff_r4 + 2);
      uVar5 = *(undefined4 *)((int)unaff_r4 + 0x14);
      uVar17 = FUN_0c67db3c(uVar9,uVar12,uVar11,uVar5);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar14);
      uVar16 = fusion_center_subscribe_all
                         ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar11,uVar5);
      uVar17 = FUN_0c67db3c(unaff_r7[0xe],unaff_r7[0xf],unaff_r7[0xc],unaff_r7[0xd]);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar14);
      uVar17 = fusion_center_subscribe_all
                         ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),unaff_r7[0xc],unaff_r7[0xd]);
      *(undefined8 *)(unaff_r7 + 0xe) = uVar17;
    }
    uVar17 = unaff_r4[7];
    iVar13 = *(int *)(unaff_r4 + 10);
    uVar11 = (undefined4)uVar17;
    iVar3 = (int)((ulonglong)uVar17 >> 0x20);
    if (*(byte *)((int)unaff_r7 + 0x47) < 2) {
      uVar15 = FUN_0c67db3c(0x54442d18,0x400921fb,uVar11,iVar3);
      uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar11 = _fusion_center_update_image((int)uVar15,uVar5,0x54442d18,0x401921fb);
      uVar17 = FUN_0c685308(uVar11);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x54442d18,0x401921fb);
      uVar17 = FUN_0c67db3c((int)uVar15,uVar5,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      unaff_r4[7] = uVar17;
      iVar3 = FUN_0c67e40c(unaff_r7[0xe],unaff_r7[0xf]);
    }
    else {
      if (*(byte *)((int)unaff_r7 + 0x47) - 2 < 2) {
        iVar3 = iVar3 + -0x80000000;
        uVar5 = _fusion_center_update_image(uVar11,iVar3,0x54442d18,0x401921fb);
        uVar17 = FUN_0c685308(uVar5);
        uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x54442d18,0x401921fb
                                 );
        uVar17 = FUN_0c67db3c(uVar11,iVar3,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        iVar3 = (uVar8 + 0xf) - iVar13;
        unaff_r4[7] = uVar17;
        uVar15 = FUN_0c67ddd8(iVar3);
        iVar4 = FUN_0c67e3cc(unaff_r7[0xe],unaff_r7[0xf],(int)uVar15,
                             (int)((ulonglong)uVar15 >> 0x20));
        if (iVar4 != 0) {
          *(undefined8 *)(unaff_r7 + 0xe) = uVar15;
          goto LAB_0c59e304;
        }
      }
      iVar3 = FUN_0c67e40c(unaff_r7[0xe],unaff_r7[0xf]);
    }
    goto LAB_0c59e304;
  }
  if (*unaff_r7 < 2) {
    uVar17 = FUN_0c67db3c(0x54442d18,0x400921fb,*(undefined4 *)(unaff_r4 + 7),
                          *(undefined4 *)((int)unaff_r4 + 0x3c));
LAB_0c59e4aa:
    uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar11 = _fusion_center_update_image((int)uVar17,uVar5,0x54442d18,0x401921fb);
    uVar15 = FUN_0c685308(uVar11);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d18,0x401921fb);
    uVar17 = FUN_0c67db3c((int)uVar17,uVar5,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    unaff_r4[7] = uVar17;
  }
  else if (*unaff_r7 - 2 < 2) {
    uVar17 = CONCAT44(*(int *)((int)unaff_r4 + 0x3c) + -0x80000000,*(undefined4 *)(unaff_r4 + 7));
    goto LAB_0c59e4aa;
  }
  uVar12 = unaff_r7[8];
  uVar9 = unaff_r7[0xc];
  *(undefined4 *)((int)unaff_r4 + 0xf4) = 0;
  puVar2 = (undefined4 *)func_0x0c4c9140(uVar9,uVar12);
  func_0x0c4c8960(*puVar2,1);
  *(undefined8 *)(unaff_r7 + 0xc) = unaff_r4[3];
  iVar3 = FUN_0c67e40c(unaff_r7[0xe],unaff_r7[0xf]);
  uVar17 = unaff_r4[7];
  iVar13 = *(int *)(unaff_r4 + 10);
LAB_0c59e304:
  uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar15 = FUN_0c682210((int)uVar17);
  uVar15 = _fusion_async_cb(unaff_r7[4],unaff_r7[5],(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar15 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,uVar5);
  *(undefined8 *)(unaff_r7 + 10) = uVar15;
  uVar15 = FUN_0c67ddd8(iVar13);
  uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar18 = FUN_0c67db3c(unaff_r7[10],unaff_r7[0xb],(int)uVar15,uVar11);
  iVar13 = FUN_0c67e3a4((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0);
  if (iVar13 == 0) {
    uVar15 = fusion_center_subscribe_all((int)uVar15,uVar11,unaff_r7[10],unaff_r7[0xb]);
    func_0x0c4c86f8(0);
    uVar18 = FUN_0c67ddd8();
    iVar13 = FUN_0c67e3b8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar18,
                          (int)((ulonglong)uVar18 >> 0x20));
    if (iVar13 == 0) {
      uVar17 = FUN_0c6874a8((int)uVar17);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),unaff_r7[4],unaff_r7[5]
                               );
      uVar17 = FUN_0c67db3c(unaff_r7[0xc],unaff_r7[0xd],(int)uVar17,(int)((ulonglong)uVar17 >> 0x20)
                           );
      uVar15 = FUN_0c67ddd8(*(undefined4 *)(unaff_r4 + 10));
      uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
      FUN_0c67e3a4((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
    }
  }
  uVar17 = *(undefined8 *)(unaff_r7 + 0xe);
  unaff_r4[1] = uVar17;
  unaff_r4[3] = uVar17;
  *unaff_r4 = uVar16;
  unaff_r4[2] = uVar16;
  uVar17 = FUN_0c59cb88(0x2011f120);
  unaff_r4[9] = uVar17;
  iVar13 = FUN_0c67e40c((int)uVar16,uVar5);
  func_0x0c4c7c08(*(undefined4 *)(unaff_r4 + 6),iVar13 - *(int *)(unaff_r4 + 10),
                  iVar3 - *(int *)(unaff_r4 + 10));
  return;
}


