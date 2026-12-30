// FUN_0c1a0160 @ 0xc1a0160  (thumb)

undefined4 FUN_0c1a0160(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  if (7 < param_3) {
    uVar4 = *(uint *)(param_1 + 200);
    bVar1 = (byte)*param_2;
    iVar7 = (uVar4 & 7) * 8;
    iVar9 = (uVar4 & 0xfffffff8) + param_1;
    uVar8 = *(uint *)(iVar9 + 4);
    uVar3 = uVar4 & 7;
    *(uint *)(param_1 + (uVar4 >> 3) * 8) =
         (uint)bVar1 << iVar7 ^ *(uint *)(param_1 + (uVar4 >> 3) * 8);
    uVar2 = uVar4 + 1;
    *(uint *)(iVar9 + 4) =
         ((uint)bVar1 << (iVar7 - 0x20U & 0xff) | (uint)(bVar1 >> ((uVar4 & 7) * -8 + 0x20 & 0xff)))
         ^ uVar8;
    *(uint *)(param_1 + 200) = uVar2;
    if (uVar3 != 7) {
      bVar1 = *(byte *)((int)param_2 + 1);
      uVar8 = uVar2 * 8 & 0x38;
      iVar7 = (uVar2 & 0xfffffff8) + param_1;
      uVar10 = *(uint *)(iVar7 + 4);
      *(uint *)(param_1 + (uVar2 >> 3) * 8) =
           (uint)bVar1 << uVar8 ^ *(uint *)(param_1 + (uVar2 >> 3) * 8);
      uVar2 = uVar4 + 2;
      *(uint *)(iVar7 + 4) =
           ((uint)bVar1 << (uVar8 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar8 & 0xff))) ^ uVar10;
      *(uint *)(param_1 + 200) = uVar2;
      if (uVar3 != 6) {
        bVar1 = *(byte *)((int)param_2 + 2);
        uVar8 = uVar2 * 8 & 0x38;
        iVar7 = (uVar2 & 0xfffffff8) + param_1;
        uVar10 = *(uint *)(iVar7 + 4);
        *(uint *)(param_1 + (uVar2 >> 3) * 8) =
             (uint)bVar1 << uVar8 ^ *(uint *)(param_1 + (uVar2 >> 3) * 8);
        uVar2 = uVar4 + 3;
        *(uint *)(iVar7 + 4) =
             ((uint)bVar1 << (uVar8 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar8 & 0xff))) ^
             uVar10;
        *(uint *)(param_1 + 200) = uVar2;
        if (uVar3 != 5) {
          bVar1 = *(byte *)((int)param_2 + 3);
          uVar8 = uVar2 * 8 & 0x38;
          iVar7 = (uVar2 & 0xfffffff8) + param_1;
          uVar10 = *(uint *)(iVar7 + 4);
          *(uint *)(param_1 + (uVar2 >> 3) * 8) =
               (uint)bVar1 << uVar8 ^ *(uint *)(param_1 + (uVar2 >> 3) * 8);
          uVar2 = uVar4 + 4;
          *(uint *)(iVar7 + 4) =
               ((uint)bVar1 << (uVar8 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar8 & 0xff))) ^
               uVar10;
          *(uint *)(param_1 + 200) = uVar2;
          if (uVar3 != 4) {
            bVar1 = (byte)param_2[1];
            uVar8 = uVar2 * 8 & 0x38;
            iVar7 = (uVar2 & 0xfffffff8) + param_1;
            uVar10 = *(uint *)(iVar7 + 4);
            *(uint *)(param_1 + (uVar2 >> 3) * 8) =
                 (uint)bVar1 << uVar8 ^ *(uint *)(param_1 + (uVar2 >> 3) * 8);
            uVar2 = uVar4 + 5;
            *(uint *)(iVar7 + 4) =
                 ((uint)bVar1 << (uVar8 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar8 & 0xff))) ^
                 uVar10;
            *(uint *)(param_1 + 200) = uVar2;
            if (uVar3 != 3) {
              bVar1 = *(byte *)((int)param_2 + 5);
              uVar8 = uVar2 * 8 & 0x38;
              iVar7 = (uVar2 & 0xfffffff8) + param_1;
              uVar10 = *(uint *)(iVar7 + 4);
              *(uint *)(param_1 + (uVar2 >> 3) * 8) =
                   (uint)bVar1 << uVar8 ^ *(uint *)(param_1 + (uVar2 >> 3) * 8);
              uVar2 = uVar4 + 6;
              *(uint *)(iVar7 + 4) =
                   ((uint)bVar1 << (uVar8 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar8 & 0xff))) ^
                   uVar10;
              *(uint *)(param_1 + 200) = uVar2;
              if (uVar3 != 2) {
                bVar1 = *(byte *)((int)param_2 + 6);
                uVar8 = uVar2 * 8 & 0x38;
                iVar7 = (uVar2 & 0xfffffff8) + param_1;
                uVar10 = *(uint *)(iVar7 + 4);
                *(uint *)(param_1 + (uVar2 >> 3) * 8) =
                     (uint)bVar1 << uVar8 ^ *(uint *)(param_1 + (uVar2 >> 3) * 8);
                uVar2 = uVar4 + 7;
                *(uint *)(iVar7 + 4) =
                     ((uint)bVar1 << (uVar8 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar8 & 0xff)))
                     ^ uVar10;
                *(uint *)(param_1 + 200) = uVar2;
                if (uVar3 != 1) {
                  bVar1 = *(byte *)((int)param_2 + 7);
                  uVar8 = uVar2 * 8 & 0x38;
                  iVar7 = (uVar2 & 0xfffffff8) + param_1;
                  uVar10 = *(uint *)(iVar7 + 4);
                  *(uint *)(param_1 + (uVar2 >> 3) * 8) =
                       (uint)bVar1 << uVar8 ^ *(uint *)(param_1 + (uVar2 >> 3) * 8);
                  *(uint *)(iVar7 + 4) =
                       ((uint)bVar1 << (uVar8 - 0x20 & 0xff) |
                       (uint)(bVar1 >> (0x20 - uVar8 & 0xff))) ^ uVar10;
                }
              }
            }
          }
        }
      }
    }
    param_3 = param_3 + (uVar3 - 8);
    uVar4 = uVar4 + (8 - uVar3);
    iVar7 = uVar4 - (uint)*(ushort *)(param_1 + 0xce) * (uVar4 / *(ushort *)(param_1 + 0xce));
    param_2 = (uint *)((8 - uVar3) + (int)param_2);
    *(int *)(param_1 + 200) = iVar7;
    if (iVar7 == 0) {
      FUN_0c19f7c0(param_1);
    }
    if (7 < param_3) {
      puVar5 = (uint *)((param_3 - 8 & 0xfffffff8) + 8 + (int)param_2);
      do {
        while( true ) {
          uVar8 = *(uint *)(param_1 + 200);
          uVar4 = *param_2;
          uVar3 = param_2[1];
          iVar7 = (uVar8 & 7) * 8;
          iVar9 = (uVar8 & 0xfffffff8) + param_1;
          uVar2 = *(uint *)(iVar9 + 4);
          *(uint *)(param_1 + (uVar8 >> 3) * 8) =
               uVar4 << iVar7 ^ *(uint *)(param_1 + (uVar8 >> 3) * 8);
          *(uint *)(iVar9 + 4) =
               (uVar3 << iVar7 | uVar4 << (iVar7 - 0x20U & 0xff) |
               uVar4 >> ((uVar8 & 7) * -8 + 0x20 & 0xff)) ^ uVar2;
          iVar7 = (uVar8 + 8) -
                  (uint)*(ushort *)(param_1 + 0xce) *
                  ((uVar8 + 8) / (uint)*(ushort *)(param_1 + 0xce));
          param_2 = param_2 + 2;
          *(int *)(param_1 + 200) = iVar7;
          if (iVar7 != 0) break;
          FUN_0c19f7c0(param_1);
          if (param_2 == puVar5) goto LAB_0c1a0498;
        }
      } while (param_2 != puVar5);
LAB_0c1a0498:
      param_3 = param_3 & 7;
      param_2 = puVar5;
    }
  }
  if (param_3 != 0) {
    puVar5 = param_2;
    do {
      while( true ) {
        uVar3 = *(uint *)(param_1 + 200);
        puVar6 = (uint *)((int)puVar5 + 1);
        bVar1 = (byte)*puVar5;
        iVar7 = (uVar3 & 7) * 8;
        iVar9 = (uVar3 & 0xfffffff8) + param_1;
        uVar2 = *(uint *)(iVar9 + 4);
        *(uint *)(param_1 + (uVar3 >> 3) * 8) =
             (uint)bVar1 << iVar7 ^ *(uint *)(param_1 + (uVar3 >> 3) * 8);
        *(uint *)(iVar9 + 4) =
             ((uint)bVar1 << (iVar7 - 0x20U & 0xff) |
             (uint)(bVar1 >> ((uVar3 & 7) * -8 + 0x20 & 0xff))) ^ uVar2;
        iVar7 = (uVar3 + 1) -
                (uint)*(ushort *)(param_1 + 0xce) *
                ((uVar3 + 1) / (uint)*(ushort *)(param_1 + 0xce));
        *(int *)(param_1 + 200) = iVar7;
        puVar5 = puVar6;
        if (iVar7 != 0) break;
        FUN_0c19f7c0(param_1);
        if (puVar6 == (uint *)(param_3 + (int)param_2)) {
          return 0;
        }
      }
    } while (puVar6 != (uint *)(param_3 + (int)param_2));
  }
  return 0;
}


