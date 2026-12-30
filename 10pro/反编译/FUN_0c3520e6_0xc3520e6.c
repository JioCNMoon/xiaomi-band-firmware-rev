// FUN_0c3520e6 @ 0xc3520e6  (thumb)

void FUN_0c3520e6(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int unaff_r4;
  int iVar9;
  uint uVar10;
  undefined8 *unaff_r7;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uVar15;
  
  iVar6 = iRam201070f0;
  if (*(char *)(iRam201070f0 + 0xdd) != '\0') {
    bVar4 = *(byte *)(iRam201070f0 + 0x1a5d);
    uVar10 = (uint)bVar4;
    if (uVar10 < 0x28) {
      cVar3 = *(char *)(*(int *)(unaff_r4 + 4) + 8);
      if (cVar3 != '\0') {
        if (param_1 < 2) {
          puVar14 = *(uint **)(unaff_r4 + 0x24);
          uVar11 = *puVar14 & 0xf;
          if (0xb < uVar11) {
            uVar11 = 0xc;
          }
          uVar12 = **(undefined4 **)(unaff_r4 + 0x14);
          uVar5 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b70c);
          iVar9 = uVar10 * 0x28 + 0x12c0 + iRam201070f0;
          *(uint *)(iVar9 + 0x160) =
               (puVar14[2] & 0xff00 | *(ushort *)((int)puVar14 + 6) & 0xff) << 8 |
               (uint)*(ushort *)((int)puVar14 + 0xe) << 0x18 | (*puVar14 << 0x10) >> 0x18;
          *(undefined2 *)(iVar9 + 0x164) = uVar5;
          *(undefined4 *)(iVar9 + 0x150) = uVar12;
          if (cVar3 != '\x01') {
            iVar8 = *(int *)(unaff_r4 + 0x24);
            uVar12 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 4);
            uVar10 = *(uint *)(iVar8 + 4) & 0xf;
            if (0xb < uVar10) {
              uVar10 = 0xc;
            }
            *(uint *)(iVar9 + 0x160) =
                 (*(uint *)(iVar8 + 8) & 0xff00) << 8 | (uint)*(ushort *)(iVar8 + 0xe) << 0x18 |
                 *(uint *)(iVar8 + 4) >> 8 & 0xff00 | (uint)*(byte *)(iVar8 + 1);
            uVar5 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b70c);
            *(undefined4 *)(iVar9 + 0x154) = uVar12;
            *(undefined2 *)(iVar9 + 0x166) = uVar5;
            if (cVar3 != '\x02') {
              iVar8 = *(int *)(unaff_r4 + 0x24);
              uVar12 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 8);
              uVar10 = *(uint *)(iVar8 + 8) & 0xf;
              if (0xb < uVar10) {
                uVar10 = 0xc;
              }
              *(uint *)(iVar9 + 0x160) =
                   (*(ushort *)(iVar8 + 6) & 0xff) << 8 | (uint)*(ushort *)(iVar8 + 0xe) << 0x18 |
                   (*(uint *)(iVar8 + 8) & 0xff00) << 8 | (uint)*(byte *)(iVar8 + 1);
              uVar5 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b70c);
              *(undefined4 *)(iVar9 + 0x158) = uVar12;
              *(undefined2 *)(iVar9 + 0x168) = uVar5;
              if (cVar3 != '\x03') {
                iVar8 = *(int *)(unaff_r4 + 0x24);
                uVar12 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 0xc);
                uVar10 = *(uint *)(iVar8 + 8);
                uVar11 = *(uint *)(iVar8 + 0xc);
                uVar13 = uVar11 & 0xf;
                if (0xb < uVar13) {
                  uVar13 = 0xc;
                }
                uVar2 = *(ushort *)(iVar8 + 6);
                bVar1 = *(byte *)(iVar8 + 1);
                *(undefined2 *)(iVar9 + 0x16a) = *(undefined2 *)(uVar13 * 2 + 0x2cd0b70c);
                *(undefined4 *)(iVar9 + 0x15c) = uVar12;
                *(uint *)(iVar9 + 0x160) =
                     (uVar10 & 0xff00) << 8 | (uVar11 >> 0x10) << 0x18 | (uVar2 & 0xff) << 8 |
                     (uint)bVar1;
              }
            }
          }
        }
        else {
          uVar11 = **(uint **)(unaff_r4 + 0x24);
          uVar12 = **(undefined4 **)(unaff_r4 + 0x14);
          iVar9 = iRam201070f0 + uVar10 * 0x28 + 0x12c0;
          uVar15 = FUN_0c67ddb8((uVar11 << 0x10) >> 0x18);
          uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000);
          uVar15 = _fusion_center_update_image
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
          unaff_r7[1] = uVar15;
          uVar15 = FUN_0c67ddb8((uVar11 << 8) >> 0x18);
          uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000);
          uVar15 = _fusion_center_update_image
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
          fusion_center_subscribe_all
                    (*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc),(int)uVar15,
                     (int)((ulonglong)uVar15 >> 0x20));
          fVar7 = (float)FUN_0c67e49c();
          uVar11 = uVar11 & 0xf;
          if (0xb < uVar11) {
            uVar11 = 0xc;
          }
          *(undefined4 *)(iVar9 + 0x150) = uVar12;
          uVar5 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b70c);
          *(uint *)(iVar9 + 0x160) = (uint)(0.0 < fVar7 * 1000.0) * (int)(fVar7 * 1000.0);
          *(undefined2 *)(iVar9 + 0x164) = uVar5;
          if (cVar3 != '\x01') {
            uVar10 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 4);
            *(undefined4 *)(unaff_r7 + 1) = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 4);
            uVar15 = FUN_0c67ddb8((uVar10 << 0x10) >> 0x18);
            uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000);
            uVar15 = _fusion_center_update_image
                               ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
            *unaff_r7 = uVar15;
            uVar15 = FUN_0c67ddb8((uVar10 << 8) >> 0x18);
            uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000);
            uVar15 = _fusion_center_update_image
                               ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
            fusion_center_subscribe_all
                      (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar15,
                       (int)((ulonglong)uVar15 >> 0x20));
            fVar7 = (float)FUN_0c67e49c();
            uVar10 = uVar10 & 0xf;
            if (0xb < uVar10) {
              uVar10 = 0xc;
            }
            *(undefined4 *)(iVar9 + 0x154) = *(undefined4 *)(unaff_r7 + 1);
            uVar5 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b70c);
            *(uint *)(iVar9 + 0x160) = (uint)(0.0 < fVar7 * 1000.0) * (int)(fVar7 * 1000.0);
            *(undefined2 *)(iVar9 + 0x166) = uVar5;
            if (cVar3 != '\x02') {
              uVar10 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 8);
              *(undefined4 *)(unaff_r7 + 1) = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 8);
              uVar15 = FUN_0c67ddb8((uVar10 << 0x10) >> 0x18);
              uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000);
              uVar15 = _fusion_center_update_image
                                 ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
              *unaff_r7 = uVar15;
              uVar15 = FUN_0c67ddb8((uVar10 << 8) >> 0x18);
              uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000);
              uVar15 = _fusion_center_update_image
                                 ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
              fusion_center_subscribe_all
                        (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
              fVar7 = (float)FUN_0c67e49c();
              uVar10 = uVar10 & 0xf;
              if (0xb < uVar10) {
                uVar10 = 0xc;
              }
              *(undefined4 *)(iVar9 + 0x158) = *(undefined4 *)(unaff_r7 + 1);
              uVar5 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b70c);
              *(uint *)(iVar9 + 0x160) = (uint)(0.0 < fVar7 * 1000.0) * (int)(fVar7 * 1000.0);
              *(undefined2 *)(iVar9 + 0x168) = uVar5;
              if (cVar3 != '\x03') {
                uVar10 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 0xc);
                uVar12 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 0xc);
                uVar15 = FUN_0c67ddb8((uVar10 << 8) >> 0x18);
                uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000)
                ;
                uVar15 = _fusion_center_update_image
                                   ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
                unaff_r7[1] = uVar15;
                uVar15 = FUN_0c67ddb8((uVar10 << 0x10) >> 0x18);
                uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000)
                ;
                uVar15 = _fusion_center_update_image
                                   ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
                fusion_center_subscribe_all
                          (*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc),
                           (int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                fVar7 = (float)FUN_0c67e49c();
                uVar10 = uVar10 & 0xf;
                if (0xb < uVar10) {
                  uVar10 = 0xc;
                }
                *(uint *)(iVar9 + 0x160) = (uint)(0.0 < fVar7 * 1000.0) * (int)(fVar7 * 1000.0);
                uVar5 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b70c);
                *(undefined4 *)(iVar9 + 0x15c) = uVar12;
                *(undefined2 *)(iVar9 + 0x16a) = uVar5;
              }
            }
          }
        }
      }
      *(byte *)(iVar6 + 0x1a5d) = bVar4 + 1;
    }
  }
  return;
}


