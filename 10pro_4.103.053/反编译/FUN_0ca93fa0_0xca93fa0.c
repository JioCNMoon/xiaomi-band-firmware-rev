// FUN_0ca93fa0 @ 0xca93fa0  (thumb)

int FUN_0ca93fa0(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  iVar3 = *(int *)(param_1 + 0x40);
  if (((int *)(iVar3 + 0x260) != (int *)0x0) && (iVar5 = *(int *)(iVar3 + 0x260), iVar5 != 0)) {
    switch(*(undefined1 *)(iVar5 + 4)) {
    case 3:
      puVar7 = *(uint **)(iVar3 + 0x264);
      if (param_3 == 0) {
        return 0;
      }
      uVar2 = *puVar7;
      uVar4 = uVar2 & 0x3f;
      *puVar7 = uVar2 + param_3;
      if (CARRY4(uVar2,param_3)) {
        puVar7[1] = puVar7[1] + 1;
      }
      if (uVar4 == 0) {
        if (0x3f < param_3) {
          do {
            iVar3 = FUN_0ca8392c(puVar7,param_2);
            param_2 = param_2 + 0x10;
            if (iVar3 != 0) {
              return iVar3;
            }
joined_r0x0ca84132:
            param_3 = param_3 - 0x40;
          } while (0x3f < param_3);
          if (param_3 == 0) {
            return 0;
          }
          uVar4 = 0;
        }
      }
      else {
        uVar2 = 0x40 - uVar4;
        if (uVar2 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 6) + uVar4,param_2,uVar2);
          iVar3 = FUN_0ca8392c(puVar7,puVar7 + 6);
          if (iVar3 != 0) {
            return iVar3;
          }
          param_3 = param_3 + uVar4;
          param_2 = (uint *)((int)param_2 + uVar2);
          goto joined_r0x0ca84132;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar4 + 0x18,param_2,param_3);
      return 0;
    case 4:
      puVar7 = *(uint **)(iVar3 + 0x264);
      if (param_3 == 0) {
        return 0;
      }
      uVar2 = *puVar7;
      uVar4 = uVar2 & 0x3f;
      *puVar7 = uVar2 + param_3;
      if (CARRY4(uVar2,param_3)) {
        puVar7[1] = puVar7[1] + 1;
      }
      if (uVar4 == 0) {
        if (0x3f < param_3) {
          do {
            iVar3 = FUN_0ca8c098(puVar7,param_2);
            param_2 = param_2 + 0x10;
            if (iVar3 != 0) {
              return iVar3;
            }
joined_r0x0ca8d23e:
            param_3 = param_3 - 0x40;
          } while (0x3f < param_3);
          if (param_3 == 0) {
            return 0;
          }
          uVar4 = 0;
        }
      }
      else {
        uVar2 = 0x40 - uVar4;
        if (uVar2 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 7) + uVar4,param_2,uVar2);
          iVar3 = FUN_0ca8c098(puVar7,puVar7 + 7);
          if (iVar3 != 0) {
            return iVar3;
          }
          param_3 = param_3 + uVar4;
          param_2 = (uint *)((int)param_2 + uVar2);
          goto joined_r0x0ca8d23e;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar4 + 0x1c,param_2,param_3);
      return 0;
    case 5:
    case 6:
      puVar7 = *(uint **)(iVar3 + 0x264);
      if (param_3 == 0) {
        return 0;
      }
      uVar2 = *puVar7;
      uVar4 = uVar2 & 0x3f;
      *puVar7 = uVar2 + param_3;
      if (CARRY4(uVar2,param_3)) {
        puVar7[1] = puVar7[1] + 1;
      }
      if (uVar4 == 0) {
        if (0x3f < param_3) {
          do {
            uVar2 = 0;
            do {
              iVar3 = FUN_0ca8d514(puVar7,(byte *)((int)param_2 + uVar2));
              uVar4 = uVar2 + 0x40;
              if (iVar3 != 0) {
                return -1;
              }
              bVar12 = (param_3 - 0x40 & 0xffffffc0) != uVar2;
              uVar2 = uVar4;
            } while (bVar12);
            param_3 = param_3 - uVar4;
            param_2 = (uint *)((int)param_2 + uVar4);
joined_r0x0ca8dd8e:
          } while (0x3f < param_3);
          if (param_3 == 0) {
            return 0;
          }
          uVar4 = 0;
        }
      }
      else {
        uVar2 = 0x40 - uVar4;
        if (uVar2 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 10) + uVar4,param_2,uVar2);
          iVar3 = FUN_0ca8d514(puVar7,puVar7 + 10);
          if (iVar3 != 0) {
            return iVar3;
          }
          param_3 = (param_3 + uVar4) - 0x40;
          param_2 = (uint *)((int)param_2 + uVar2);
          goto joined_r0x0ca8dd8e;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar4 + 0x28,param_2,param_3);
      return 0;
    case 7:
    case 8:
      puVar7 = *(uint **)(iVar3 + 0x264);
      if (param_3 == 0) {
        return 0;
      }
      uVar4 = *puVar7;
      uVar2 = puVar7[1];
      uVar6 = uVar4 & 0x7f;
      *puVar7 = uVar4 + param_3;
      puVar7[1] = uVar2 + CARRY4(uVar4,param_3);
      if (CARRY4(uVar2,(uint)CARRY4(uVar4,param_3))) {
        uVar2 = puVar7[2];
        puVar7[2] = uVar2 + 1;
        puVar7[3] = puVar7[3] + (uint)(0xfffffffe < uVar2);
      }
      if (uVar6 == 0) {
        if (0x7f < param_3) {
          do {
            uVar2 = 0;
            do {
              iVar3 = FUN_0ca8f0d8(puVar7,(byte *)((int)param_2 + uVar2));
              uVar4 = uVar2 + 0x80;
              if (iVar3 != 0) {
                return -1;
              }
              bVar12 = uVar2 != (param_3 - 0x80 & 0xffffff80);
              uVar2 = uVar4;
            } while (bVar12);
            param_3 = param_3 - uVar4;
            param_2 = (uint *)((int)param_2 + uVar4);
joined_r0x0ca8feca:
          } while (0x7f < param_3);
          if (param_3 == 0) {
            return 0;
          }
        }
        uVar6 = 0;
      }
      else {
        uVar2 = 0x80 - uVar6;
        if (uVar2 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 0x14) + uVar6,param_2,uVar2);
          iVar3 = FUN_0ca8f0d8(puVar7,puVar7 + 0x14);
          if (iVar3 == 0) {
            param_3 = (param_3 - 0x80) + uVar6;
            param_2 = (uint *)((int)param_2 + uVar2);
            goto joined_r0x0ca8feca;
          }
          return iVar3;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar6 + 0x50,param_2,param_3);
      return 0;
    case 9:
      puVar7 = *(uint **)(iVar3 + 0x264);
      if (param_3 == 0) {
        return 0;
      }
      uVar2 = *puVar7;
      uVar4 = uVar2 & 0x3f;
      *puVar7 = uVar2 + param_3;
      if (CARRY4(uVar2,param_3)) {
        puVar7[1] = puVar7[1] + 1;
      }
      if (uVar4 == 0) {
        if (0x3f < param_3) {
          do {
            iVar3 = FUN_0ca88374(puVar7,param_2);
            param_2 = param_2 + 0x10;
            if (iVar3 != 0) {
              return iVar3;
            }
joined_r0x0ca89b9e:
            param_3 = param_3 - 0x40;
          } while (0x3f < param_3);
          if (param_3 == 0) {
            return 0;
          }
          uVar4 = 0;
        }
      }
      else {
        uVar2 = 0x40 - uVar4;
        if (uVar2 <= param_3) {
          func_0x0cbbb388((int)(puVar7 + 7) + uVar4,param_2,uVar2);
          iVar3 = FUN_0ca88374(puVar7,puVar7 + 7);
          if (iVar3 != 0) {
            return iVar3;
          }
          param_3 = param_3 + uVar4;
          param_2 = (uint *)((int)param_2 + uVar2);
          goto joined_r0x0ca89b9e;
        }
      }
      func_0x0cbbb388((int)puVar7 + uVar4 + 0x1c,param_2,param_3);
      return 0;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      iVar3 = *(int *)(iVar3 + 0x264);
      if (7 < param_3) {
        uVar6 = *(uint *)(iVar3 + 200);
        bVar1 = (byte)*param_2;
        iVar5 = (uVar6 & 7) * 8;
        iVar10 = (uVar6 & 0xfffffff8) + iVar3;
        uVar9 = *(uint *)(iVar10 + 4);
        uVar4 = uVar6 & 7;
        *(uint *)(iVar3 + (uVar6 >> 3) * 8) =
             (uint)bVar1 << iVar5 ^ *(uint *)(iVar3 + (uVar6 >> 3) * 8);
        uVar2 = uVar6 + 1;
        *(uint *)(iVar10 + 4) =
             ((uint)bVar1 << (iVar5 - 0x20U & 0xff) |
             (uint)(bVar1 >> ((uVar6 & 7) * -8 + 0x20 & 0xff))) ^ uVar9;
        *(uint *)(iVar3 + 200) = uVar2;
        if (uVar4 != 7) {
          bVar1 = *(byte *)((int)param_2 + 1);
          uVar9 = uVar2 * 8 & 0x38;
          iVar5 = (uVar2 & 0xfffffff8) + iVar3;
          uVar11 = *(uint *)(iVar5 + 4);
          *(uint *)(iVar3 + (uVar2 >> 3) * 8) =
               (uint)bVar1 << uVar9 ^ *(uint *)(iVar3 + (uVar2 >> 3) * 8);
          uVar2 = uVar6 + 2;
          *(uint *)(iVar5 + 4) =
               ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^
               uVar11;
          *(uint *)(iVar3 + 200) = uVar2;
          if (uVar4 != 6) {
            bVar1 = *(byte *)((int)param_2 + 2);
            uVar9 = uVar2 * 8 & 0x38;
            iVar5 = (uVar2 & 0xfffffff8) + iVar3;
            uVar11 = *(uint *)(iVar5 + 4);
            *(uint *)(iVar3 + (uVar2 >> 3) * 8) =
                 (uint)bVar1 << uVar9 ^ *(uint *)(iVar3 + (uVar2 >> 3) * 8);
            uVar2 = uVar6 + 3;
            *(uint *)(iVar5 + 4) =
                 ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^
                 uVar11;
            *(uint *)(iVar3 + 200) = uVar2;
            if (uVar4 != 5) {
              bVar1 = *(byte *)((int)param_2 + 3);
              uVar9 = uVar2 * 8 & 0x38;
              iVar5 = (uVar2 & 0xfffffff8) + iVar3;
              uVar11 = *(uint *)(iVar5 + 4);
              *(uint *)(iVar3 + (uVar2 >> 3) * 8) =
                   (uint)bVar1 << uVar9 ^ *(uint *)(iVar3 + (uVar2 >> 3) * 8);
              uVar2 = uVar6 + 4;
              *(uint *)(iVar5 + 4) =
                   ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^
                   uVar11;
              *(uint *)(iVar3 + 200) = uVar2;
              if (uVar4 != 4) {
                bVar1 = (byte)param_2[1];
                uVar9 = uVar2 * 8 & 0x38;
                iVar5 = (uVar2 & 0xfffffff8) + iVar3;
                uVar11 = *(uint *)(iVar5 + 4);
                *(uint *)(iVar3 + (uVar2 >> 3) * 8) =
                     (uint)bVar1 << uVar9 ^ *(uint *)(iVar3 + (uVar2 >> 3) * 8);
                uVar2 = uVar6 + 5;
                *(uint *)(iVar5 + 4) =
                     ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff)))
                     ^ uVar11;
                *(uint *)(iVar3 + 200) = uVar2;
                if (uVar4 != 3) {
                  bVar1 = *(byte *)((int)param_2 + 5);
                  uVar9 = uVar2 * 8 & 0x38;
                  iVar5 = (uVar2 & 0xfffffff8) + iVar3;
                  uVar11 = *(uint *)(iVar5 + 4);
                  *(uint *)(iVar3 + (uVar2 >> 3) * 8) =
                       (uint)bVar1 << uVar9 ^ *(uint *)(iVar3 + (uVar2 >> 3) * 8);
                  uVar2 = uVar6 + 6;
                  *(uint *)(iVar5 + 4) =
                       ((uint)bVar1 << (uVar9 - 0x20 & 0xff) |
                       (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^ uVar11;
                  *(uint *)(iVar3 + 200) = uVar2;
                  if (uVar4 != 2) {
                    bVar1 = *(byte *)((int)param_2 + 6);
                    uVar9 = uVar2 * 8 & 0x38;
                    iVar5 = (uVar2 & 0xfffffff8) + iVar3;
                    uVar11 = *(uint *)(iVar5 + 4);
                    *(uint *)(iVar3 + (uVar2 >> 3) * 8) =
                         (uint)bVar1 << uVar9 ^ *(uint *)(iVar3 + (uVar2 >> 3) * 8);
                    uVar2 = uVar6 + 7;
                    *(uint *)(iVar5 + 4) =
                         ((uint)bVar1 << (uVar9 - 0x20 & 0xff) |
                         (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^ uVar11;
                    *(uint *)(iVar3 + 200) = uVar2;
                    if (uVar4 != 1) {
                      bVar1 = *(byte *)((int)param_2 + 7);
                      uVar9 = uVar2 * 8 & 0x38;
                      iVar5 = (uVar2 & 0xfffffff8) + iVar3;
                      uVar11 = *(uint *)(iVar5 + 4);
                      *(uint *)(iVar3 + (uVar2 >> 3) * 8) =
                           (uint)bVar1 << uVar9 ^ *(uint *)(iVar3 + (uVar2 >> 3) * 8);
                      *(uint *)(iVar5 + 4) =
                           ((uint)bVar1 << (uVar9 - 0x20 & 0xff) |
                           (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^ uVar11;
                    }
                  }
                }
              }
            }
          }
        }
        param_3 = param_3 + (uVar4 - 8);
        uVar6 = uVar6 + (8 - uVar4);
        iVar5 = uVar6 - (uint)*(ushort *)(iVar3 + 0xce) * (uVar6 / *(ushort *)(iVar3 + 0xce));
        param_2 = (uint *)((8 - uVar4) + (int)param_2);
        *(int *)(iVar3 + 200) = iVar5;
        if (iVar5 == 0) {
          FUN_0ca8e050(iVar3);
        }
        if (7 < param_3) {
          puVar7 = (uint *)((param_3 - 8 & 0xfffffff8) + 8 + (int)param_2);
          do {
            while( true ) {
              uVar9 = *(uint *)(iVar3 + 200);
              uVar6 = *param_2;
              uVar4 = param_2[1];
              iVar5 = (uVar9 & 7) * 8;
              iVar10 = (uVar9 & 0xfffffff8) + iVar3;
              uVar2 = *(uint *)(iVar10 + 4);
              *(uint *)(iVar3 + (uVar9 >> 3) * 8) =
                   uVar6 << iVar5 ^ *(uint *)(iVar3 + (uVar9 >> 3) * 8);
              *(uint *)(iVar10 + 4) =
                   (uVar4 << iVar5 | uVar6 << (iVar5 - 0x20U & 0xff) |
                   uVar6 >> ((uVar9 & 7) * -8 + 0x20 & 0xff)) ^ uVar2;
              iVar5 = (uVar9 + 8) -
                      (uint)*(ushort *)(iVar3 + 0xce) *
                      ((uVar9 + 8) / (uint)*(ushort *)(iVar3 + 0xce));
              param_2 = param_2 + 2;
              *(int *)(iVar3 + 200) = iVar5;
              if (iVar5 != 0) break;
              FUN_0ca8e050(iVar3);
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
            uVar4 = *(uint *)(iVar3 + 200);
            puVar8 = (uint *)((int)puVar7 + 1);
            bVar1 = (byte)*puVar7;
            iVar5 = (uVar4 & 7) * 8;
            iVar10 = (uVar4 & 0xfffffff8) + iVar3;
            uVar2 = *(uint *)(iVar10 + 4);
            *(uint *)(iVar3 + (uVar4 >> 3) * 8) =
                 (uint)bVar1 << iVar5 ^ *(uint *)(iVar3 + (uVar4 >> 3) * 8);
            *(uint *)(iVar10 + 4) =
                 ((uint)bVar1 << (iVar5 - 0x20U & 0xff) |
                 (uint)(bVar1 >> ((uVar4 & 7) * -8 + 0x20 & 0xff))) ^ uVar2;
            iVar5 = (uVar4 + 1) -
                    (uint)*(ushort *)(iVar3 + 0xce) *
                    ((uVar4 + 1) / (uint)*(ushort *)(iVar3 + 0xce));
            *(int *)(iVar3 + 200) = iVar5;
            puVar7 = puVar8;
            if (iVar5 != 0) break;
            FUN_0ca8e050(iVar3);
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


