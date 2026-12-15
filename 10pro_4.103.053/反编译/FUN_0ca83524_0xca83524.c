// FUN_0ca83524 @ 0xca83524  (thumb)

int FUN_0ca83524(int *param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return -0x5100;
  }
  if (param_1[2] != 0) {
    switch(*(undefined1 *)(*param_1 + 4)) {
    case 3:
      puVar6 = (uint *)param_1[1];
      if (param_3 == 0) {
        return 0;
      }
      uVar3 = *puVar6;
      uVar4 = uVar3 & 0x3f;
      *puVar6 = uVar3 + param_3;
      if (CARRY4(uVar3,param_3)) {
        puVar6[1] = puVar6[1] + 1;
      }
      if (uVar4 == 0) {
        if (0x3f < param_3) {
          do {
            iVar2 = FUN_0ca8392c(puVar6,param_2);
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
          uVar4 = 0;
        }
      }
      else {
        uVar3 = 0x40 - uVar4;
        if (uVar3 <= param_3) {
          func_0x0cbbb388((int)(puVar6 + 6) + uVar4,param_2,uVar3);
          iVar2 = FUN_0ca8392c(puVar6,puVar6 + 6);
          if (iVar2 != 0) {
            return iVar2;
          }
          param_3 = param_3 + uVar4;
          param_2 = (uint *)((int)param_2 + uVar3);
          goto joined_r0x0ca84132;
        }
      }
      func_0x0cbbb388((int)puVar6 + uVar4 + 0x18,param_2,param_3);
      return 0;
    case 4:
      puVar6 = (uint *)param_1[1];
      if (param_3 == 0) {
        return 0;
      }
      uVar3 = *puVar6;
      uVar4 = uVar3 & 0x3f;
      *puVar6 = uVar3 + param_3;
      if (CARRY4(uVar3,param_3)) {
        puVar6[1] = puVar6[1] + 1;
      }
      if (uVar4 == 0) {
        if (0x3f < param_3) {
          do {
            iVar2 = FUN_0ca8c098(puVar6,param_2);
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
          uVar4 = 0;
        }
      }
      else {
        uVar3 = 0x40 - uVar4;
        if (uVar3 <= param_3) {
          func_0x0cbbb388((int)(puVar6 + 7) + uVar4,param_2,uVar3);
          iVar2 = FUN_0ca8c098(puVar6,puVar6 + 7);
          if (iVar2 != 0) {
            return iVar2;
          }
          param_3 = param_3 + uVar4;
          param_2 = (uint *)((int)param_2 + uVar3);
          goto joined_r0x0ca8d23e;
        }
      }
      func_0x0cbbb388((int)puVar6 + uVar4 + 0x1c,param_2,param_3);
      return 0;
    case 5:
    case 6:
      puVar6 = (uint *)param_1[1];
      if (param_3 == 0) {
        return 0;
      }
      uVar3 = *puVar6;
      uVar4 = uVar3 & 0x3f;
      *puVar6 = uVar3 + param_3;
      if (CARRY4(uVar3,param_3)) {
        puVar6[1] = puVar6[1] + 1;
      }
      if (uVar4 == 0) {
        if (0x3f < param_3) {
          do {
            uVar3 = 0;
            do {
              iVar2 = FUN_0ca8d514(puVar6,(byte *)((int)param_2 + uVar3));
              uVar4 = uVar3 + 0x40;
              if (iVar2 != 0) {
                return -1;
              }
              bVar12 = (param_3 - 0x40 & 0xffffffc0) != uVar3;
              uVar3 = uVar4;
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
        uVar3 = 0x40 - uVar4;
        if (uVar3 <= param_3) {
          func_0x0cbbb388((int)(puVar6 + 10) + uVar4,param_2,uVar3);
          iVar2 = FUN_0ca8d514(puVar6,puVar6 + 10);
          if (iVar2 != 0) {
            return iVar2;
          }
          param_3 = (param_3 + uVar4) - 0x40;
          param_2 = (uint *)((int)param_2 + uVar3);
          goto joined_r0x0ca8dd8e;
        }
      }
      func_0x0cbbb388((int)puVar6 + uVar4 + 0x28,param_2,param_3);
      return 0;
    case 7:
    case 8:
      puVar6 = (uint *)param_1[1];
      if (param_3 == 0) {
        return 0;
      }
      uVar4 = *puVar6;
      uVar3 = puVar6[1];
      uVar5 = uVar4 & 0x7f;
      *puVar6 = uVar4 + param_3;
      puVar6[1] = uVar3 + CARRY4(uVar4,param_3);
      if (CARRY4(uVar3,(uint)CARRY4(uVar4,param_3))) {
        uVar3 = puVar6[2];
        puVar6[2] = uVar3 + 1;
        puVar6[3] = puVar6[3] + (uint)(0xfffffffe < uVar3);
      }
      if (uVar5 == 0) {
        if (0x7f < param_3) {
          do {
            uVar3 = 0;
            do {
              iVar2 = FUN_0ca8f0d8(puVar6,(byte *)((int)param_2 + uVar3));
              uVar4 = uVar3 + 0x80;
              if (iVar2 != 0) {
                return -1;
              }
              bVar12 = uVar3 != (param_3 - 0x80 & 0xffffff80);
              uVar3 = uVar4;
            } while (bVar12);
            param_3 = param_3 - uVar4;
            param_2 = (uint *)((int)param_2 + uVar4);
joined_r0x0ca8feca:
          } while (0x7f < param_3);
          if (param_3 == 0) {
            return 0;
          }
        }
        uVar5 = 0;
      }
      else {
        uVar3 = 0x80 - uVar5;
        if (uVar3 <= param_3) {
          func_0x0cbbb388((int)(puVar6 + 0x14) + uVar5,param_2,uVar3);
          iVar2 = FUN_0ca8f0d8(puVar6,puVar6 + 0x14);
          if (iVar2 == 0) {
            param_3 = (param_3 - 0x80) + uVar5;
            param_2 = (uint *)((int)param_2 + uVar3);
            goto joined_r0x0ca8feca;
          }
          return iVar2;
        }
      }
      func_0x0cbbb388((int)puVar6 + uVar5 + 0x50,param_2,param_3);
      return 0;
    case 9:
      puVar6 = (uint *)param_1[1];
      if (param_3 == 0) {
        return 0;
      }
      uVar3 = *puVar6;
      uVar4 = uVar3 & 0x3f;
      *puVar6 = uVar3 + param_3;
      if (CARRY4(uVar3,param_3)) {
        puVar6[1] = puVar6[1] + 1;
      }
      if (uVar4 == 0) {
        if (0x3f < param_3) {
          do {
            iVar2 = FUN_0ca88374(puVar6,param_2);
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
          uVar4 = 0;
        }
      }
      else {
        uVar3 = 0x40 - uVar4;
        if (uVar3 <= param_3) {
          func_0x0cbbb388((int)(puVar6 + 7) + uVar4,param_2,uVar3);
          iVar2 = FUN_0ca88374(puVar6,puVar6 + 7);
          if (iVar2 != 0) {
            return iVar2;
          }
          param_3 = param_3 + uVar4;
          param_2 = (uint *)((int)param_2 + uVar3);
          goto joined_r0x0ca89b9e;
        }
      }
      func_0x0cbbb388((int)puVar6 + uVar4 + 0x1c,param_2,param_3);
      return 0;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      iVar2 = param_1[1];
      if (7 < param_3) {
        uVar5 = *(uint *)(iVar2 + 200);
        bVar1 = (byte)*param_2;
        iVar8 = (uVar5 & 7) * 8;
        iVar10 = (uVar5 & 0xfffffff8) + iVar2;
        uVar9 = *(uint *)(iVar10 + 4);
        uVar4 = uVar5 & 7;
        *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
             (uint)bVar1 << iVar8 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
        uVar3 = uVar5 + 1;
        *(uint *)(iVar10 + 4) =
             ((uint)bVar1 << (iVar8 - 0x20U & 0xff) |
             (uint)(bVar1 >> ((uVar5 & 7) * -8 + 0x20 & 0xff))) ^ uVar9;
        *(uint *)(iVar2 + 200) = uVar3;
        if (uVar4 != 7) {
          bVar1 = *(byte *)((int)param_2 + 1);
          uVar9 = uVar3 * 8 & 0x38;
          iVar8 = (uVar3 & 0xfffffff8) + iVar2;
          uVar11 = *(uint *)(iVar8 + 4);
          *(uint *)(iVar2 + (uVar3 >> 3) * 8) =
               (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar3 >> 3) * 8);
          uVar3 = uVar5 + 2;
          *(uint *)(iVar8 + 4) =
               ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^
               uVar11;
          *(uint *)(iVar2 + 200) = uVar3;
          if (uVar4 != 6) {
            bVar1 = *(byte *)((int)param_2 + 2);
            uVar9 = uVar3 * 8 & 0x38;
            iVar8 = (uVar3 & 0xfffffff8) + iVar2;
            uVar11 = *(uint *)(iVar8 + 4);
            *(uint *)(iVar2 + (uVar3 >> 3) * 8) =
                 (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar3 >> 3) * 8);
            uVar3 = uVar5 + 3;
            *(uint *)(iVar8 + 4) =
                 ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^
                 uVar11;
            *(uint *)(iVar2 + 200) = uVar3;
            if (uVar4 != 5) {
              bVar1 = *(byte *)((int)param_2 + 3);
              uVar9 = uVar3 * 8 & 0x38;
              iVar8 = (uVar3 & 0xfffffff8) + iVar2;
              uVar11 = *(uint *)(iVar8 + 4);
              *(uint *)(iVar2 + (uVar3 >> 3) * 8) =
                   (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar3 >> 3) * 8);
              uVar3 = uVar5 + 4;
              *(uint *)(iVar8 + 4) =
                   ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^
                   uVar11;
              *(uint *)(iVar2 + 200) = uVar3;
              if (uVar4 != 4) {
                bVar1 = (byte)param_2[1];
                uVar9 = uVar3 * 8 & 0x38;
                iVar8 = (uVar3 & 0xfffffff8) + iVar2;
                uVar11 = *(uint *)(iVar8 + 4);
                *(uint *)(iVar2 + (uVar3 >> 3) * 8) =
                     (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar3 >> 3) * 8);
                uVar3 = uVar5 + 5;
                *(uint *)(iVar8 + 4) =
                     ((uint)bVar1 << (uVar9 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar9 & 0xff)))
                     ^ uVar11;
                *(uint *)(iVar2 + 200) = uVar3;
                if (uVar4 != 3) {
                  bVar1 = *(byte *)((int)param_2 + 5);
                  uVar9 = uVar3 * 8 & 0x38;
                  iVar8 = (uVar3 & 0xfffffff8) + iVar2;
                  uVar11 = *(uint *)(iVar8 + 4);
                  *(uint *)(iVar2 + (uVar3 >> 3) * 8) =
                       (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar3 >> 3) * 8);
                  uVar3 = uVar5 + 6;
                  *(uint *)(iVar8 + 4) =
                       ((uint)bVar1 << (uVar9 - 0x20 & 0xff) |
                       (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^ uVar11;
                  *(uint *)(iVar2 + 200) = uVar3;
                  if (uVar4 != 2) {
                    bVar1 = *(byte *)((int)param_2 + 6);
                    uVar9 = uVar3 * 8 & 0x38;
                    iVar8 = (uVar3 & 0xfffffff8) + iVar2;
                    uVar11 = *(uint *)(iVar8 + 4);
                    *(uint *)(iVar2 + (uVar3 >> 3) * 8) =
                         (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar3 >> 3) * 8);
                    uVar3 = uVar5 + 7;
                    *(uint *)(iVar8 + 4) =
                         ((uint)bVar1 << (uVar9 - 0x20 & 0xff) |
                         (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) ^ uVar11;
                    *(uint *)(iVar2 + 200) = uVar3;
                    if (uVar4 != 1) {
                      bVar1 = *(byte *)((int)param_2 + 7);
                      uVar9 = uVar3 * 8 & 0x38;
                      iVar8 = (uVar3 & 0xfffffff8) + iVar2;
                      uVar11 = *(uint *)(iVar8 + 4);
                      *(uint *)(iVar2 + (uVar3 >> 3) * 8) =
                           (uint)bVar1 << uVar9 ^ *(uint *)(iVar2 + (uVar3 >> 3) * 8);
                      *(uint *)(iVar8 + 4) =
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
        uVar5 = uVar5 + (8 - uVar4);
        iVar8 = uVar5 - (uint)*(ushort *)(iVar2 + 0xce) * (uVar5 / *(ushort *)(iVar2 + 0xce));
        param_2 = (uint *)((8 - uVar4) + (int)param_2);
        *(int *)(iVar2 + 200) = iVar8;
        if (iVar8 == 0) {
          FUN_0ca8e050(iVar2);
        }
        if (7 < param_3) {
          puVar6 = (uint *)((param_3 - 8 & 0xfffffff8) + 8 + (int)param_2);
          do {
            while( true ) {
              uVar9 = *(uint *)(iVar2 + 200);
              uVar5 = *param_2;
              uVar4 = param_2[1];
              iVar8 = (uVar9 & 7) * 8;
              iVar10 = (uVar9 & 0xfffffff8) + iVar2;
              uVar3 = *(uint *)(iVar10 + 4);
              *(uint *)(iVar2 + (uVar9 >> 3) * 8) =
                   uVar5 << iVar8 ^ *(uint *)(iVar2 + (uVar9 >> 3) * 8);
              *(uint *)(iVar10 + 4) =
                   (uVar4 << iVar8 | uVar5 << (iVar8 - 0x20U & 0xff) |
                   uVar5 >> ((uVar9 & 7) * -8 + 0x20 & 0xff)) ^ uVar3;
              iVar8 = (uVar9 + 8) -
                      (uint)*(ushort *)(iVar2 + 0xce) *
                      ((uVar9 + 8) / (uint)*(ushort *)(iVar2 + 0xce));
              param_2 = param_2 + 2;
              *(int *)(iVar2 + 200) = iVar8;
              if (iVar8 != 0) break;
              FUN_0ca8e050(iVar2);
              if (param_2 == puVar6) goto LAB_0ca8ed38;
            }
          } while (param_2 != puVar6);
LAB_0ca8ed38:
          param_3 = param_3 & 7;
          param_2 = puVar6;
        }
      }
      if (param_3 != 0) {
        puVar6 = param_2;
        do {
          while( true ) {
            uVar4 = *(uint *)(iVar2 + 200);
            puVar7 = (uint *)((int)puVar6 + 1);
            bVar1 = (byte)*puVar6;
            iVar8 = (uVar4 & 7) * 8;
            iVar10 = (uVar4 & 0xfffffff8) + iVar2;
            uVar3 = *(uint *)(iVar10 + 4);
            *(uint *)(iVar2 + (uVar4 >> 3) * 8) =
                 (uint)bVar1 << iVar8 ^ *(uint *)(iVar2 + (uVar4 >> 3) * 8);
            *(uint *)(iVar10 + 4) =
                 ((uint)bVar1 << (iVar8 - 0x20U & 0xff) |
                 (uint)(bVar1 >> ((uVar4 & 7) * -8 + 0x20 & 0xff))) ^ uVar3;
            iVar8 = (uVar4 + 1) -
                    (uint)*(ushort *)(iVar2 + 0xce) *
                    ((uVar4 + 1) / (uint)*(ushort *)(iVar2 + 0xce));
            *(int *)(iVar2 + 200) = iVar8;
            puVar6 = puVar7;
            if (iVar8 != 0) break;
            FUN_0ca8e050(iVar2);
            if (puVar7 == (uint *)(param_3 + (int)param_2)) {
              return 0;
            }
          }
        } while (puVar7 != (uint *)(param_3 + (int)param_2));
      }
      return 0;
    }
  }
  return -0x5100;
}


