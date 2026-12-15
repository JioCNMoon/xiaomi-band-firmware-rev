// FUN_0ca941d4 @ 0xca941d4  (thumb)

int FUN_0ca941d4(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  uint *puVar7;
  uint *puVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  iVar2 = FUN_0ca82f9c(*(int *)(param_1 + 0x40) + 0x260);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  if (((int *)(iVar2 + 0x26c) != (int *)0x0) && (iVar4 = *(int *)(iVar2 + 0x26c), iVar4 != 0)) {
    bVar1 = *(byte *)(iVar4 + 4);
    uVar5 = bVar1 - 3;
    switch(bVar1) {
    case 3:
      puVar7 = *(uint **)(iVar2 + 0x270);
      if (param_3 == 0) {
        return 0;
      }
      uVar5 = *puVar7;
      uVar3 = uVar5 & 0x3f;
      *puVar7 = uVar5 + param_3;
      if (CARRY4(uVar5,param_3)) {
        uVar5 = puVar7[1] + 1;
        puVar7[1] = uVar5;
      }
      if (uVar3 == 0) {
        if (0x3f < param_3) {
          do {
            iVar2 = FUN_0ca8392c(puVar7,param_2);
            param_2 = param_2 + 0x10;
            if (iVar2 != 0) {
              return iVar2;
            }
joined_r0x0ca84132:
            param_3 = param_3 - 0x40;
          } while (0x3f < param_3);
          if (param_3 == 0) {
            return 0;
          }
          uVar3 = 0;
        }
      }
      else {
        uVar6 = 0x40 - uVar3;
        if (uVar6 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 6) + uVar3,param_2,uVar6,uVar5,unaff_r4,unaff_r5,unaff_r6,
                          unaff_r7);
          iVar2 = FUN_0ca8392c(puVar7,puVar7 + 6);
          if (iVar2 != 0) {
            return iVar2;
          }
          param_3 = param_3 + uVar3;
          param_2 = (uint *)((int)param_2 + uVar6);
          goto joined_r0x0ca84132;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar3 + 0x18,param_2,param_3);
      return 0;
    case 4:
      puVar7 = *(uint **)(iVar2 + 0x270);
      if (param_3 == 0) {
        return 0;
      }
      uVar5 = *puVar7;
      uVar3 = uVar5 & 0x3f;
      *puVar7 = uVar5 + param_3;
      if (CARRY4(uVar5,param_3)) {
        uVar5 = puVar7[1] + 1;
        puVar7[1] = uVar5;
      }
      if (uVar3 == 0) {
        if (0x3f < param_3) {
          do {
            iVar2 = FUN_0ca8c098(puVar7,param_2);
            param_2 = param_2 + 0x10;
            if (iVar2 != 0) {
              return iVar2;
            }
joined_r0x0ca8d23e:
            param_3 = param_3 - 0x40;
          } while (0x3f < param_3);
          if (param_3 == 0) {
            return 0;
          }
          uVar3 = 0;
        }
      }
      else {
        uVar6 = 0x40 - uVar3;
        if (uVar6 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 7) + uVar3,param_2,uVar6,uVar5,unaff_r4,unaff_r5,unaff_r6,
                          unaff_r7);
          iVar2 = FUN_0ca8c098(puVar7,puVar7 + 7);
          if (iVar2 != 0) {
            return iVar2;
          }
          param_3 = param_3 + uVar3;
          param_2 = (uint *)((int)param_2 + uVar6);
          goto joined_r0x0ca8d23e;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar3 + 0x1c,param_2,param_3);
      return 0;
    case 5:
    case 6:
      puVar7 = *(uint **)(iVar2 + 0x270);
      if (param_3 == 0) {
        return 0;
      }
      uVar3 = *puVar7;
      uVar6 = uVar3 & 0x3f;
      *puVar7 = uVar3 + param_3;
      if (CARRY4(uVar3,param_3)) {
        uVar5 = puVar7[1] + 1;
        puVar7[1] = uVar5;
      }
      if (uVar6 == 0) {
        if (0x3f < param_3) {
          do {
            uVar3 = 0;
            do {
              iVar2 = FUN_0ca8d514(puVar7,(byte *)((int)param_2 + uVar3));
              uVar5 = uVar3 + 0x40;
              if (iVar2 != 0) {
                return -1;
              }
              bVar12 = (param_3 - 0x40 & 0xffffffc0) != uVar3;
              uVar3 = uVar5;
            } while (bVar12);
            param_3 = param_3 - uVar5;
            param_2 = (uint *)((int)param_2 + uVar5);
joined_r0x0ca8dd8e:
          } while (0x3f < param_3);
          if (param_3 == 0) {
            return 0;
          }
          uVar6 = 0;
        }
      }
      else {
        uVar3 = 0x40 - uVar6;
        if (uVar3 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 10) + uVar6,param_2,uVar3,uVar5,unaff_r4,unaff_r5,unaff_r6,
                          unaff_r7);
          iVar2 = FUN_0ca8d514(puVar7,puVar7 + 10);
          if (iVar2 != 0) {
            return iVar2;
          }
          uVar5 = param_3 + uVar6;
          param_3 = uVar5 - 0x40;
          param_2 = (uint *)((int)param_2 + uVar3);
          goto joined_r0x0ca8dd8e;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar6 + 0x28,param_2,param_3,uVar5,unaff_r4,unaff_r5,unaff_r6,
                      unaff_r7);
      return 0;
    case 7:
    case 8:
      puVar7 = *(uint **)(iVar2 + 0x270);
      if (param_3 == 0) {
        return 0;
      }
      uVar6 = *puVar7;
      uVar3 = puVar7[1];
      uVar9 = uVar6 & 0x7f;
      uVar5 = uVar6 + param_3;
      *puVar7 = uVar5;
      puVar7[1] = uVar3 + CARRY4(uVar6,param_3);
      if (CARRY4(uVar3,(uint)CARRY4(uVar6,param_3))) {
        uVar3 = puVar7[2];
        uVar5 = uVar3 + 1;
        puVar7[2] = uVar5;
        puVar7[3] = puVar7[3] + (uint)(0xfffffffe < uVar3);
      }
      if (uVar9 == 0) {
        if (0x7f < param_3) {
          do {
            uVar5 = 0;
            do {
              iVar2 = FUN_0ca8f0d8(puVar7,(byte *)((int)param_2 + uVar5));
              uVar3 = uVar5 + 0x80;
              if (iVar2 != 0) {
                return -1;
              }
              bVar12 = uVar5 != (param_3 - 0x80 & 0xffffff80);
              uVar5 = uVar3;
            } while (bVar12);
            param_3 = param_3 - uVar3;
            param_2 = (uint *)((int)param_2 + uVar3);
joined_r0x0ca8feca:
          } while (0x7f < param_3);
          if (param_3 == 0) {
            return 0;
          }
        }
        uVar9 = 0;
      }
      else {
        uVar3 = 0x80 - uVar9;
        if (uVar3 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 0x14) + uVar9,param_2,uVar3,uVar5,unaff_r4,unaff_r5,
                          unaff_r6,unaff_r7);
          iVar2 = FUN_0ca8f0d8(puVar7,puVar7 + 0x14);
          if (iVar2 == 0) {
            param_3 = (param_3 - 0x80) + uVar9;
            param_2 = (uint *)((int)param_2 + uVar3);
            goto joined_r0x0ca8feca;
          }
          return iVar2;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar9 + 0x50,param_2,param_3);
      return 0;
    case 9:
      puVar7 = *(uint **)(iVar2 + 0x270);
      if (param_3 == 0) {
        return 0;
      }
      uVar5 = *puVar7;
      uVar3 = uVar5 & 0x3f;
      *puVar7 = uVar5 + param_3;
      if (CARRY4(uVar5,param_3)) {
        uVar5 = puVar7[1] + 1;
        puVar7[1] = uVar5;
      }
      if (uVar3 == 0) {
        if (0x3f < param_3) {
          do {
            iVar2 = FUN_0ca88374(puVar7,param_2);
            param_2 = param_2 + 0x10;
            if (iVar2 != 0) {
              return iVar2;
            }
joined_r0x0ca89b9e:
            param_3 = param_3 - 0x40;
          } while (0x3f < param_3);
          if (param_3 == 0) {
            return 0;
          }
          uVar3 = 0;
        }
      }
      else {
        uVar6 = 0x40 - uVar3;
        if (uVar6 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 7) + uVar3,param_2,uVar6,uVar5,unaff_r4,unaff_r5,unaff_r6,
                          unaff_r7);
          iVar2 = FUN_0ca88374(puVar7,puVar7 + 7);
          if (iVar2 != 0) {
            return iVar2;
          }
          param_3 = param_3 + uVar3;
          param_2 = (uint *)((int)param_2 + uVar6);
          goto joined_r0x0ca89b9e;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar3 + 0x1c,param_2,param_3);
      return 0;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      iVar2 = *(int *)(iVar2 + 0x270);
      if (7 < param_3) {
        uVar6 = *(uint *)(iVar2 + 200);
        bVar1 = (byte)*param_2;
        iVar4 = (uVar6 & 7) * 8;
        iVar10 = (uVar6 & 0xfffffff8) + iVar2;
        uVar9 = *(uint *)(iVar10 + 4);
        uVar3 = uVar6 & 7;
        *(uint *)(iVar2 + (uVar6 >> 3) * 8) =
             (uint)bVar1 << iVar4 ^ *(uint *)(iVar2 + (uVar6 >> 3) * 8);
        uVar5 = uVar6 + 1;
        *(uint *)(iVar10 + 4) =
             ((uint)bVar1 << (iVar4 - 0x20U & 0xff) |
             (uint)(bVar1 >> ((uVar6 & 7) * -8 + 0x20 & 0xff))) ^ uVar9;
        *(uint *)(iVar2 + 200) = uVar5;
        if (uVar3 != 7) {
          bVar1 = *(byte *)((int)param_2 + 1);
          uVar9 = uVar5 * 8 & 0x38;
          iVar4 = (uVar5 & 0xfffffff8) + iVar2;
          uVar11 = *(uint *)(iVar4 + 4);
          *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
               (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
          uVar5 = uVar6 + 2;
          *(uint *)(iVar4 + 4) =
               ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^
               uVar11;
          *(uint *)(iVar2 + 200) = uVar5;
          if (uVar3 != 6) {
            bVar1 = *(byte *)((int)param_2 + 2);
            uVar9 = uVar5 * 8 & 0x38;
            iVar4 = (uVar5 & 0xfffffff8) + iVar2;
            uVar11 = *(uint *)(iVar4 + 4);
            *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                 (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
            uVar5 = uVar6 + 3;
            *(uint *)(iVar4 + 4) =
                 ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^
                 uVar11;
            *(uint *)(iVar2 + 200) = uVar5;
            if (uVar3 != 5) {
              bVar1 = *(byte *)((int)param_2 + 3);
              uVar9 = uVar5 * 8 & 0x38;
              iVar4 = (uVar5 & 0xfffffff8) + iVar2;
              uVar11 = *(uint *)(iVar4 + 4);
              *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                   (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
              uVar5 = uVar6 + 4;
              *(uint *)(iVar4 + 4) =
                   ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^
                   uVar11;
              *(uint *)(iVar2 + 200) = uVar5;
              if (uVar3 != 4) {
                bVar1 = (byte)param_2[1];
                uVar9 = uVar5 * 8 & 0x38;
                iVar4 = (uVar5 & 0xfffffff8) + iVar2;
                uVar11 = *(uint *)(iVar4 + 4);
                *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                     (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
                uVar5 = uVar6 + 5;
                *(uint *)(iVar4 + 4) =
                     ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff)))
                     ^ uVar11;
                *(uint *)(iVar2 + 200) = uVar5;
                if (uVar3 != 3) {
                  bVar1 = *(byte *)((int)param_2 + 5);
                  uVar9 = uVar5 * 8 & 0x38;
                  iVar4 = (uVar5 & 0xfffffff8) + iVar2;
                  uVar11 = *(uint *)(iVar4 + 4);
                  *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                       (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
                  uVar5 = uVar6 + 6;
                  *(uint *)(iVar4 + 4) =
                       ((uint)bVar1 << (uVar9 - 0x20 & 0xff) |
                       (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^ uVar11;
                  *(uint *)(iVar2 + 200) = uVar5;
                  if (uVar3 != 2) {
                    bVar1 = *(byte *)((int)param_2 + 6);
                    uVar9 = uVar5 * 8 & 0x38;
                    iVar4 = (uVar5 & 0xfffffff8) + iVar2;
                    uVar11 = *(uint *)(iVar4 + 4);
                    *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                         (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
                    uVar5 = uVar6 + 7;
                    *(uint *)(iVar4 + 4) =
                         ((uint)bVar1 << (uVar9 - 0x20 & 0xff) |
                         (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^ uVar11;
                    *(uint *)(iVar2 + 200) = uVar5;
                    if (uVar3 != 1) {
                      bVar1 = *(byte *)((int)param_2 + 7);
                      uVar9 = uVar5 * 8 & 0x38;
                      iVar4 = (uVar5 & 0xfffffff8) + iVar2;
                      uVar11 = *(uint *)(iVar4 + 4);
                      *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                           (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
                      *(uint *)(iVar4 + 4) =
                           ((uint)bVar1 << (uVar9 - 0x20 & 0xff) |
                           (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^ uVar11;
                    }
                  }
                }
              }
            }
          }
        }
        param_3 = param_3 + (uVar3 - 8);
        uVar6 = uVar6 + (8 - uVar3);
        iVar4 = uVar6 - (uint)*(ushort *)(iVar2 + 0xce) * (uVar6 / *(ushort *)(iVar2 + 0xce));
        param_2 = (uint *)((8 - uVar3) + (int)param_2);
        *(int *)(iVar2 + 200) = iVar4;
        if (iVar4 == 0) {
          FUN_0ca8e050(iVar2);
        }
        if (7 < param_3) {
          puVar7 = (uint *)((param_3 - 8 & 0xfffffff8) + 8 + (int)param_2);
          do {
            while( true ) {
              uVar9 = *(uint *)(iVar2 + 200);
              uVar6 = *param_2;
              uVar3 = param_2[1];
              iVar4 = (uVar9 & 7) * 8;
              iVar10 = (uVar9 & 0xfffffff8) + iVar2;
              uVar5 = *(uint *)(iVar10 + 4);
              *(uint *)(iVar2 + (uVar9 >> 3) * 8) =
                   uVar6 << iVar4 ^ *(uint *)(iVar2 + (uVar9 >> 3) * 8);
              *(uint *)(iVar10 + 4) =
                   (uVar3 << iVar4 | uVar6 << (iVar4 - 0x20U & 0xff) |
                   uVar6 >> ((uVar9 & 7) * -8 + 0x20 & 0xff)) ^ uVar5;
              iVar4 = (uVar9 + 8) -
                      (uint)*(ushort *)(iVar2 + 0xce) *
                      ((uVar9 + 8) / (uint)*(ushort *)(iVar2 + 0xce));
              param_2 = param_2 + 2;
              *(int *)(iVar2 + 200) = iVar4;
              if (iVar4 != 0) break;
              FUN_0ca8e050(iVar2);
              if (param_2 == puVar7) goto LAB_0ca8ed38;
            }
          } while (param_2 != puVar7);
LAB_0ca8ed38:
          param_3 = param_3 & 7;
          param_2 = puVar7;
        }
      }
      if (param_3 != 0) {
        puVar7 = param_2;
        do {
          while( true ) {
            uVar3 = *(uint *)(iVar2 + 200);
            puVar8 = (uint *)((int)puVar7 + 1);
            bVar1 = (byte)*puVar7;
            iVar4 = (uVar3 & 7) * 8;
            iVar10 = (uVar3 & 0xfffffff8) + iVar2;
            uVar5 = *(uint *)(iVar10 + 4);
            *(uint *)(iVar2 + (uVar3 >> 3) * 8) =
                 (uint)bVar1 << iVar4 ^ *(uint *)(iVar2 + (uVar3 >> 3) * 8);
            *(uint *)(iVar10 + 4) =
                 ((uint)bVar1 << (iVar4 - 0x20U & 0xff) |
                 (uint)(bVar1 >> ((uVar3 & 7) * -8 + 0x20 & 0xff))) ^ uVar5;
            iVar4 = (uVar3 + 1) -
                    (uint)*(ushort *)(iVar2 + 0xce) *
                    ((uVar3 + 1) / (uint)*(ushort *)(iVar2 + 0xce));
            *(int *)(iVar2 + 200) = iVar4;
            puVar7 = puVar8;
            if (iVar4 != 0) break;
            FUN_0ca8e050(iVar2);
            if (puVar8 == (uint *)(param_3 + (int)param_2)) {
              return 0;
            }
          }
        } while (puVar8 != (uint *)(param_3 + (int)param_2));
      }
      return 0;
    }
  }
  return -0x5100;
}


