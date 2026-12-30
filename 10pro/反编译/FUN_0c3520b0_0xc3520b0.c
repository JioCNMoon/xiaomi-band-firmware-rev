// FUN_0c3520b0 @ 0xc3520b0  (thumb)

void FUN_0c3520b0(uint *param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  undefined2 uVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar8 = *param_1;
  if (uVar8 == 8) {
    uVar8 = 2;
    iVar7 = 3;
  }
  else if (uVar8 < 9) {
    if (uVar8 == 2) {
      uVar8 = 0xff;
      iVar7 = 0;
    }
    else {
      if (uVar8 != 4) {
        return;
      }
      uVar8 = 1;
      iVar7 = 2;
    }
  }
  else {
    if (uVar8 != 0x40) {
      return;
    }
    uVar8 = 0;
    iVar7 = 1;
  }
  if (*(char *)(iRam201070f0 + iVar7 * 0x38 + 0x35) != '\0') {
    iVar11 = iRam201070f0 + iVar7;
    bVar4 = *(byte *)(iVar11 + 0x1a5a);
    uVar10 = (uint)bVar4;
    if (uVar10 < 0x28) {
      cVar3 = *(char *)(param_1[1] + 8);
      if (cVar3 != '\0') {
        if (uVar8 < 2) {
          puVar14 = (uint *)param_1[9];
          uVar8 = *puVar14 & 0xf;
          if (0xb < uVar8) {
            uVar8 = 0xc;
          }
          uVar12 = *(undefined4 *)param_1[5];
          uVar5 = *(undefined2 *)(uVar8 * 2 + 0x2cd0b70c);
          iVar7 = iVar7 * 0x640 + uVar10 * 0x28 + iRam201070f0;
          *(uint *)(iVar7 + 0x160) =
               (puVar14[2] & 0xff00 | *(ushort *)((int)puVar14 + 6) & 0xff) << 8 |
               (uint)*(ushort *)((int)puVar14 + 0xe) << 0x18 | (*puVar14 << 0x10) >> 0x18;
          *(undefined2 *)(iVar7 + 0x164) = uVar5;
          *(undefined4 *)(iVar7 + 0x150) = uVar12;
          if (cVar3 != '\x01') {
            uVar8 = param_1[9];
            uVar12 = *(undefined4 *)(param_1[5] + 4);
            uVar10 = *(uint *)(uVar8 + 4) & 0xf;
            if (0xb < uVar10) {
              uVar10 = 0xc;
            }
            *(uint *)(iVar7 + 0x160) =
                 (*(uint *)(uVar8 + 8) & 0xff00) << 8 | (uint)*(ushort *)(uVar8 + 0xe) << 0x18 |
                 *(uint *)(uVar8 + 4) >> 8 & 0xff00 | (uint)*(byte *)(uVar8 + 1);
            uVar5 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b70c);
            *(undefined4 *)(iVar7 + 0x154) = uVar12;
            *(undefined2 *)(iVar7 + 0x166) = uVar5;
            if (cVar3 != '\x02') {
              uVar8 = param_1[9];
              uVar12 = *(undefined4 *)(param_1[5] + 8);
              uVar10 = *(uint *)(uVar8 + 8) & 0xf;
              if (0xb < uVar10) {
                uVar10 = 0xc;
              }
              *(uint *)(iVar7 + 0x160) =
                   (*(ushort *)(uVar8 + 6) & 0xff) << 8 | (uint)*(ushort *)(uVar8 + 0xe) << 0x18 |
                   (*(uint *)(uVar8 + 8) & 0xff00) << 8 | (uint)*(byte *)(uVar8 + 1);
              uVar5 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b70c);
              *(undefined4 *)(iVar7 + 0x158) = uVar12;
              *(undefined2 *)(iVar7 + 0x168) = uVar5;
              if (cVar3 != '\x03') {
                uVar8 = param_1[9];
                uVar12 = *(undefined4 *)(param_1[5] + 0xc);
                uVar10 = *(uint *)(uVar8 + 8);
                uVar9 = *(uint *)(uVar8 + 0xc);
                uVar13 = uVar9 & 0xf;
                if (0xb < uVar13) {
                  uVar13 = 0xc;
                }
                uVar2 = *(ushort *)(uVar8 + 6);
                bVar1 = *(byte *)(uVar8 + 1);
                *(undefined2 *)(iVar7 + 0x16a) = *(undefined2 *)(uVar13 * 2 + 0x2cd0b70c);
                *(undefined4 *)(iVar7 + 0x15c) = uVar12;
                *(uint *)(iVar7 + 0x160) =
                     (uVar10 & 0xff00) << 8 | (uVar9 >> 0x10) << 0x18 | (uVar2 & 0xff) << 8 |
                     (uint)bVar1;
              }
            }
          }
        }
        else {
          uVar8 = *(uint *)param_1[9];
          uVar12 = *(undefined4 *)param_1[5];
          iVar7 = iRam201070f0 + iVar7 * 0x640 + uVar10 * 0x28;
          uVar15 = FUN_0c67ddb8((uVar8 << 0x10) >> 0x18);
          uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000);
          uVar15 = _fusion_center_update_image
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
          uVar16 = FUN_0c67ddb8((uVar8 << 8) >> 0x18);
          uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40690000);
          uVar16 = _fusion_center_update_image
                             ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x406fe000);
          fusion_center_subscribe_all
                    ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                     (int)((ulonglong)uVar16 >> 0x20));
          fVar6 = (float)FUN_0c67e49c();
          uVar8 = uVar8 & 0xf;
          if (0xb < uVar8) {
            uVar8 = 0xc;
          }
          *(undefined4 *)(iVar7 + 0x150) = uVar12;
          uVar5 = *(undefined2 *)(uVar8 * 2 + 0x2cd0b70c);
          *(uint *)(iVar7 + 0x160) = (uint)(0.0 < fVar6 * 1000.0) * (int)(fVar6 * 1000.0);
          *(undefined2 *)(iVar7 + 0x164) = uVar5;
          if (cVar3 != '\x01') {
            uVar8 = *(uint *)(param_1[9] + 4);
            uVar12 = *(undefined4 *)(param_1[5] + 4);
            uVar15 = FUN_0c67ddb8((uVar8 << 0x10) >> 0x18);
            uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000);
            uVar15 = _fusion_center_update_image
                               ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
            uVar16 = FUN_0c67ddb8((uVar8 << 8) >> 0x18);
            uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40690000);
            uVar16 = _fusion_center_update_image
                               ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x406fe000);
            fusion_center_subscribe_all
                      ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                       (int)((ulonglong)uVar16 >> 0x20));
            fVar6 = (float)FUN_0c67e49c();
            uVar8 = uVar8 & 0xf;
            if (0xb < uVar8) {
              uVar8 = 0xc;
            }
            *(undefined4 *)(iVar7 + 0x154) = uVar12;
            uVar5 = *(undefined2 *)(uVar8 * 2 + 0x2cd0b70c);
            *(uint *)(iVar7 + 0x160) = (uint)(0.0 < fVar6 * 1000.0) * (int)(fVar6 * 1000.0);
            *(undefined2 *)(iVar7 + 0x166) = uVar5;
            if (cVar3 != '\x02') {
              uVar8 = *(uint *)(param_1[9] + 8);
              uVar12 = *(undefined4 *)(param_1[5] + 8);
              uVar15 = FUN_0c67ddb8((uVar8 << 0x10) >> 0x18);
              uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000);
              uVar15 = _fusion_center_update_image
                                 ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
              uVar16 = FUN_0c67ddb8((uVar8 << 8) >> 0x18);
              uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40690000);
              uVar16 = _fusion_center_update_image
                                 ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x406fe000);
              fusion_center_subscribe_all
                        ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
              fVar6 = (float)FUN_0c67e49c();
              uVar8 = uVar8 & 0xf;
              if (0xb < uVar8) {
                uVar8 = 0xc;
              }
              *(undefined4 *)(iVar7 + 0x158) = uVar12;
              uVar5 = *(undefined2 *)(uVar8 * 2 + 0x2cd0b70c);
              *(uint *)(iVar7 + 0x160) = (uint)(0.0 < fVar6 * 1000.0) * (int)(fVar6 * 1000.0);
              *(undefined2 *)(iVar7 + 0x168) = uVar5;
              if (cVar3 != '\x03') {
                uVar8 = *(uint *)(param_1[9] + 0xc);
                uVar12 = *(undefined4 *)(param_1[5] + 0xc);
                uVar15 = FUN_0c67ddb8((uVar8 << 8) >> 0x18);
                uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40690000)
                ;
                uVar15 = _fusion_center_update_image
                                   ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406fe000);
                uVar16 = FUN_0c67ddb8((uVar8 << 0x10) >> 0x18);
                uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40690000)
                ;
                uVar16 = _fusion_center_update_image
                                   ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x406fe000);
                fusion_center_subscribe_all
                          ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                           (int)((ulonglong)uVar16 >> 0x20));
                fVar6 = (float)FUN_0c67e49c();
                uVar8 = uVar8 & 0xf;
                if (0xb < uVar8) {
                  uVar8 = 0xc;
                }
                *(uint *)(iVar7 + 0x160) = (uint)(0.0 < fVar6 * 1000.0) * (int)(fVar6 * 1000.0);
                uVar5 = *(undefined2 *)(uVar8 * 2 + 0x2cd0b70c);
                *(undefined4 *)(iVar7 + 0x15c) = uVar12;
                *(undefined2 *)(iVar7 + 0x16a) = uVar5;
              }
            }
          }
        }
      }
      *(byte *)(iVar11 + 0x1a5a) = bVar4 + 1;
    }
  }
  return;
}


