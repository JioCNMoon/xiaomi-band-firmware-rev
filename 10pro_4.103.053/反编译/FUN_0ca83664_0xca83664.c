// FUN_0ca83664 @ 0xca83664  (thumb)

int FUN_0ca83664(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  
  if ((*param_1 != 0) && (puVar7 = (uint *)param_1[2], puVar7 != (uint *)0x0)) {
    switch(*(undefined1 *)(*param_1 + 4)) {
    case 3:
      iVar2 = FUN_0ca838f8(param_1[1]);
      break;
    case 4:
      iVar2 = FUN_0ca8c05c(param_1[1]);
      break;
    case 5:
      iVar2 = FUN_0ca8d460(param_1[1],1);
      break;
    case 6:
      iVar2 = FUN_0ca8d460(param_1[1],0);
      break;
    case 7:
      iVar2 = FUN_0ca8efc0(param_1[1],1);
      break;
    case 8:
      iVar2 = FUN_0ca8efc0(param_1[1],0);
      break;
    case 9:
      iVar2 = FUN_0ca88338(param_1[1]);
      break;
    case 10:
      iVar2 = FUN_0ca8e9b4(param_1[1],1);
      break;
    case 0xb:
      iVar2 = FUN_0ca8e9b4(param_1[1],2);
      break;
    case 0xc:
      iVar2 = FUN_0ca8e9b4(param_1[1],3);
      break;
    case 0xd:
      iVar2 = FUN_0ca8e9b4(param_1[1],4);
      break;
    default:
      goto LAB_0ca8370c;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = (uint)*(byte *)(*param_1 + 6);
    if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
      bVar1 = *(byte *)(*param_1 + 4);
      uVar5 = bVar1 - 3;
      switch(bVar1) {
      case 3:
        puVar8 = (uint *)param_1[1];
        if (uVar3 == 0) {
          return 0;
        }
        uVar5 = *puVar8;
        uVar4 = uVar5 & 0x3f;
        *puVar8 = uVar5 + uVar3;
        if (CARRY4(uVar5,uVar3)) {
          uVar5 = puVar8[1] + 1;
          puVar8[1] = uVar5;
        }
        if (uVar4 == 0) {
          if (0x3f < uVar3) {
            do {
              iVar2 = FUN_0ca8392c(puVar8,puVar7);
              puVar7 = puVar7 + 0x10;
              if (iVar2 != 0) {
                return iVar2;
              }
joined_r0x0ca84132:
              uVar3 = uVar3 - 0x40;
            } while (0x3f < uVar3);
            if (uVar3 == 0) {
              return 0;
            }
            uVar4 = 0;
          }
        }
        else {
          uVar6 = 0x40 - uVar4;
          if (uVar6 <= uVar3) {
            func_0x0cbbb388((int)(puVar8 + 6) + uVar4,puVar7,uVar6,uVar5,unaff_r4,unaff_r5);
            iVar2 = FUN_0ca8392c(puVar8,puVar8 + 6);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar3 = uVar3 + uVar4;
            puVar7 = (uint *)((int)puVar7 + uVar6);
            goto joined_r0x0ca84132;
          }
        }
        func_0x0cbbb388((int)puVar8 + uVar4 + 0x18,puVar7,uVar3);
        return 0;
      case 4:
        puVar8 = (uint *)param_1[1];
        if (uVar3 == 0) {
          return 0;
        }
        uVar5 = *puVar8;
        uVar4 = uVar5 & 0x3f;
        *puVar8 = uVar5 + uVar3;
        if (CARRY4(uVar5,uVar3)) {
          uVar5 = puVar8[1] + 1;
          puVar8[1] = uVar5;
        }
        if (uVar4 == 0) {
          if (0x3f < uVar3) {
            do {
              iVar2 = FUN_0ca8c098(puVar8,puVar7);
              puVar7 = puVar7 + 0x10;
              if (iVar2 != 0) {
                return iVar2;
              }
joined_r0x0ca8d23e:
              uVar3 = uVar3 - 0x40;
            } while (0x3f < uVar3);
            if (uVar3 == 0) {
              return 0;
            }
            uVar4 = 0;
          }
        }
        else {
          uVar6 = 0x40 - uVar4;
          if (uVar6 <= uVar3) {
            func_0x0cbbb388((int)(puVar8 + 7) + uVar4,puVar7,uVar6,uVar5,unaff_r4,unaff_r5);
            iVar2 = FUN_0ca8c098(puVar8,puVar8 + 7);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar3 = uVar3 + uVar4;
            puVar7 = (uint *)((int)puVar7 + uVar6);
            goto joined_r0x0ca8d23e;
          }
        }
        func_0x0cbbb388((int)puVar8 + uVar4 + 0x1c,puVar7,uVar3);
        return 0;
      case 5:
      case 6:
        puVar8 = (uint *)param_1[1];
        if (uVar3 == 0) {
          return 0;
        }
        uVar4 = *puVar8;
        uVar6 = uVar4 & 0x3f;
        *puVar8 = uVar4 + uVar3;
        if (CARRY4(uVar4,uVar3)) {
          uVar5 = puVar8[1] + 1;
          puVar8[1] = uVar5;
        }
        if (uVar6 == 0) {
          if (0x3f < uVar3) {
            do {
              uVar4 = 0;
              do {
                iVar2 = FUN_0ca8d514(puVar8,(byte *)((int)puVar7 + uVar4));
                uVar5 = uVar4 + 0x40;
                if (iVar2 != 0) {
                  return -1;
                }
                bVar14 = (uVar3 - 0x40 & 0xffffffc0) != uVar4;
                uVar4 = uVar5;
              } while (bVar14);
              uVar3 = uVar3 - uVar5;
              puVar7 = (uint *)((int)puVar7 + uVar5);
joined_r0x0ca8dd8e:
            } while (0x3f < uVar3);
            if (uVar3 == 0) {
              return 0;
            }
            uVar6 = 0;
          }
        }
        else {
          uVar4 = 0x40 - uVar6;
          if (uVar4 <= uVar3) {
            func_0x0cbbb388((int)(puVar8 + 10) + uVar6,puVar7,uVar4,uVar5,unaff_r4,unaff_r5);
            iVar2 = FUN_0ca8d514(puVar8,puVar8 + 10);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = uVar3 + uVar6;
            uVar3 = uVar5 - 0x40;
            puVar7 = (uint *)((int)puVar7 + uVar4);
            goto joined_r0x0ca8dd8e;
          }
        }
        func_0x0cbbb388((int)puVar8 + uVar6 + 0x28,puVar7,uVar3,uVar5,unaff_r4,unaff_r5);
        return 0;
      case 7:
      case 8:
        puVar8 = (uint *)param_1[1];
        if (uVar3 == 0) {
          return 0;
        }
        uVar6 = *puVar8;
        uVar4 = puVar8[1];
        uVar11 = uVar6 & 0x7f;
        uVar5 = uVar6 + uVar3;
        *puVar8 = uVar5;
        puVar8[1] = uVar4 + CARRY4(uVar6,uVar3);
        if (CARRY4(uVar4,(uint)CARRY4(uVar6,uVar3))) {
          uVar4 = puVar8[2];
          uVar5 = uVar4 + 1;
          puVar8[2] = uVar5;
          puVar8[3] = puVar8[3] + (uint)(0xfffffffe < uVar4);
        }
        if (uVar11 == 0) {
          if (0x7f < uVar3) {
            do {
              uVar5 = 0;
              do {
                iVar2 = FUN_0ca8f0d8(puVar8,(byte *)((int)puVar7 + uVar5));
                uVar4 = uVar5 + 0x80;
                if (iVar2 != 0) {
                  return -1;
                }
                bVar14 = uVar5 != (uVar3 - 0x80 & 0xffffff80);
                uVar5 = uVar4;
              } while (bVar14);
              uVar3 = uVar3 - uVar4;
              puVar7 = (uint *)((int)puVar7 + uVar4);
joined_r0x0ca8feca:
            } while (0x7f < uVar3);
            if (uVar3 == 0) {
              return 0;
            }
          }
          uVar11 = 0;
        }
        else {
          uVar4 = 0x80 - uVar11;
          if (uVar4 <= uVar3) {
            func_0x0cbbb388((int)(puVar8 + 0x14) + uVar11,puVar7,uVar4,uVar5,unaff_r4,unaff_r5);
            iVar2 = FUN_0ca8f0d8(puVar8,puVar8 + 0x14);
            if (iVar2 == 0) {
              uVar3 = (uVar3 - 0x80) + uVar11;
              puVar7 = (uint *)((int)puVar7 + uVar4);
              goto joined_r0x0ca8feca;
            }
            return iVar2;
          }
        }
        func_0x0cbbb388((int)puVar8 + uVar11 + 0x50,puVar7,uVar3);
        return 0;
      case 9:
        puVar8 = (uint *)param_1[1];
        if (uVar3 == 0) {
          return 0;
        }
        uVar5 = *puVar8;
        uVar4 = uVar5 & 0x3f;
        *puVar8 = uVar5 + uVar3;
        if (CARRY4(uVar5,uVar3)) {
          uVar5 = puVar8[1] + 1;
          puVar8[1] = uVar5;
        }
        if (uVar4 == 0) {
          if (0x3f < uVar3) {
            do {
              iVar2 = FUN_0ca88374(puVar8,puVar7);
              puVar7 = puVar7 + 0x10;
              if (iVar2 != 0) {
                return iVar2;
              }
joined_r0x0ca89b9e:
              uVar3 = uVar3 - 0x40;
            } while (0x3f < uVar3);
            if (uVar3 == 0) {
              return 0;
            }
            uVar4 = 0;
          }
        }
        else {
          uVar6 = 0x40 - uVar4;
          if (uVar6 <= uVar3) {
            func_0x0cbbb388((int)(puVar8 + 7) + uVar4,puVar7,uVar6,uVar5,unaff_r4,unaff_r5);
            iVar2 = FUN_0ca88374(puVar8,puVar8 + 7);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar3 = uVar3 + uVar4;
            puVar7 = (uint *)((int)puVar7 + uVar6);
            goto joined_r0x0ca89b9e;
          }
        }
        func_0x0cbbb388((int)puVar8 + uVar4 + 0x1c,puVar7,uVar3);
        return 0;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
        iVar2 = param_1[1];
        if (7 < uVar3) {
          uVar6 = *(uint *)(iVar2 + 200);
          bVar1 = (byte)*puVar7;
          iVar10 = (uVar6 & 7) * 8;
          iVar12 = (uVar6 & 0xfffffff8) + iVar2;
          uVar11 = *(uint *)(iVar12 + 4);
          uVar4 = uVar6 & 7;
          *(uint *)(iVar2 + (uVar6 >> 3) * 8) =
               (uint)bVar1 << iVar10 ^ *(uint *)(iVar2 + (uVar6 >> 3) * 8);
          uVar5 = uVar6 + 1;
          *(uint *)(iVar12 + 4) =
               ((uint)bVar1 << (iVar10 - 0x20U & 0xff) |
               (uint)(bVar1 >> ((uVar6 & 7) * -8 + 0x20 & 0xff))) ^ uVar11;
          *(uint *)(iVar2 + 200) = uVar5;
          if (uVar4 != 7) {
            bVar1 = *(byte *)((int)puVar7 + 1);
            uVar11 = uVar5 * 8 & 0x38;
            iVar10 = (uVar5 & 0xfffffff8) + iVar2;
            uVar13 = *(uint *)(iVar10 + 4);
            *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                 (uint)bVar1 << uVar11 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
            uVar5 = uVar6 + 2;
            *(uint *)(iVar10 + 4) =
                 ((uint)bVar1 << (uVar11 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar11 & 0xff))) ^
                 uVar13;
            *(uint *)(iVar2 + 200) = uVar5;
            if (uVar4 != 6) {
              bVar1 = *(byte *)((int)puVar7 + 2);
              uVar11 = uVar5 * 8 & 0x38;
              iVar10 = (uVar5 & 0xfffffff8) + iVar2;
              uVar13 = *(uint *)(iVar10 + 4);
              *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                   (uint)bVar1 << uVar11 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
              uVar5 = uVar6 + 3;
              *(uint *)(iVar10 + 4) =
                   ((uint)bVar1 << (uVar11 - 0x20 & 0xff) | (uint)(bVar1 >> (0x20 - uVar11 & 0xff)))
                   ^ uVar13;
              *(uint *)(iVar2 + 200) = uVar5;
              if (uVar4 != 5) {
                bVar1 = *(byte *)((int)puVar7 + 3);
                uVar11 = uVar5 * 8 & 0x38;
                iVar10 = (uVar5 & 0xfffffff8) + iVar2;
                uVar13 = *(uint *)(iVar10 + 4);
                *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                     (uint)bVar1 << uVar11 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
                uVar5 = uVar6 + 4;
                *(uint *)(iVar10 + 4) =
                     ((uint)bVar1 << (uVar11 - 0x20 & 0xff) |
                     (uint)(bVar1 >> (0x20 - uVar11 & 0xff))) ^ uVar13;
                *(uint *)(iVar2 + 200) = uVar5;
                if (uVar4 != 4) {
                  bVar1 = (byte)puVar7[1];
                  uVar11 = uVar5 * 8 & 0x38;
                  iVar10 = (uVar5 & 0xfffffff8) + iVar2;
                  uVar13 = *(uint *)(iVar10 + 4);
                  *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                       (uint)bVar1 << uVar11 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
                  uVar5 = uVar6 + 5;
                  *(uint *)(iVar10 + 4) =
                       ((uint)bVar1 << (uVar11 - 0x20 & 0xff) |
                       (uint)(bVar1 >> (0x20 - uVar11 & 0xff))) ^ uVar13;
                  *(uint *)(iVar2 + 200) = uVar5;
                  if (uVar4 != 3) {
                    bVar1 = *(byte *)((int)puVar7 + 5);
                    uVar11 = uVar5 * 8 & 0x38;
                    iVar10 = (uVar5 & 0xfffffff8) + iVar2;
                    uVar13 = *(uint *)(iVar10 + 4);
                    *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                         (uint)bVar1 << uVar11 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
                    uVar5 = uVar6 + 6;
                    *(uint *)(iVar10 + 4) =
                         ((uint)bVar1 << (uVar11 - 0x20 & 0xff) |
                         (uint)(bVar1 >> (0x20 - uVar11 & 0xff))) ^ uVar13;
                    *(uint *)(iVar2 + 200) = uVar5;
                    if (uVar4 != 2) {
                      bVar1 = *(byte *)((int)puVar7 + 6);
                      uVar11 = uVar5 * 8 & 0x38;
                      iVar10 = (uVar5 & 0xfffffff8) + iVar2;
                      uVar13 = *(uint *)(iVar10 + 4);
                      *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                           (uint)bVar1 << uVar11 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
                      uVar5 = uVar6 + 7;
                      *(uint *)(iVar10 + 4) =
                           ((uint)bVar1 << (uVar11 - 0x20 & 0xff) |
                           (uint)(bVar1 >> (0x20 - uVar11 & 0xff))) ^ uVar13;
                      *(uint *)(iVar2 + 200) = uVar5;
                      if (uVar4 != 1) {
                        bVar1 = *(byte *)((int)puVar7 + 7);
                        uVar11 = uVar5 * 8 & 0x38;
                        iVar10 = (uVar5 & 0xfffffff8) + iVar2;
                        uVar13 = *(uint *)(iVar10 + 4);
                        *(uint *)(iVar2 + (uVar5 >> 3) * 8) =
                             (uint)bVar1 << uVar11 ^ *(uint *)(iVar2 + (uVar5 >> 3) * 8);
                        *(uint *)(iVar10 + 4) =
                             ((uint)bVar1 << (uVar11 - 0x20 & 0xff) |
                             (uint)(bVar1 >> (0x20 - uVar11 & 0xff))) ^ uVar13;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar3 = uVar3 + (uVar4 - 8);
          uVar6 = uVar6 + (8 - uVar4);
          iVar10 = uVar6 - (uint)*(ushort *)(iVar2 + 0xce) * (uVar6 / *(ushort *)(iVar2 + 0xce));
          puVar7 = (uint *)((8 - uVar4) + (int)puVar7);
          *(int *)(iVar2 + 200) = iVar10;
          if (iVar10 == 0) {
            FUN_0ca8e050(iVar2);
          }
          if (7 < uVar3) {
            puVar8 = (uint *)((uVar3 - 8 & 0xfffffff8) + 8 + (int)puVar7);
            do {
              while( true ) {
                uVar11 = *(uint *)(iVar2 + 200);
                uVar6 = *puVar7;
                uVar4 = puVar7[1];
                iVar10 = (uVar11 & 7) * 8;
                iVar12 = (uVar11 & 0xfffffff8) + iVar2;
                uVar5 = *(uint *)(iVar12 + 4);
                *(uint *)(iVar2 + (uVar11 >> 3) * 8) =
                     uVar6 << iVar10 ^ *(uint *)(iVar2 + (uVar11 >> 3) * 8);
                *(uint *)(iVar12 + 4) =
                     (uVar4 << iVar10 | uVar6 << (iVar10 - 0x20U & 0xff) |
                     uVar6 >> ((uVar11 & 7) * -8 + 0x20 & 0xff)) ^ uVar5;
                iVar10 = (uVar11 + 8) -
                         (uint)*(ushort *)(iVar2 + 0xce) *
                         ((uVar11 + 8) / (uint)*(ushort *)(iVar2 + 0xce));
                puVar7 = puVar7 + 2;
                *(int *)(iVar2 + 200) = iVar10;
                if (iVar10 != 0) break;
                FUN_0ca8e050(iVar2);
                if (puVar7 == puVar8) goto LAB_0ca8ed38;
              }
            } while (puVar7 != puVar8);
LAB_0ca8ed38:
            uVar3 = uVar3 & 7;
            puVar7 = puVar8;
          }
        }
        if (uVar3 != 0) {
          puVar8 = puVar7;
          do {
            while( true ) {
              uVar4 = *(uint *)(iVar2 + 200);
              puVar9 = (uint *)((int)puVar8 + 1);
              bVar1 = (byte)*puVar8;
              iVar10 = (uVar4 & 7) * 8;
              iVar12 = (uVar4 & 0xfffffff8) + iVar2;
              uVar5 = *(uint *)(iVar12 + 4);
              *(uint *)(iVar2 + (uVar4 >> 3) * 8) =
                   (uint)bVar1 << iVar10 ^ *(uint *)(iVar2 + (uVar4 >> 3) * 8);
              *(uint *)(iVar12 + 4) =
                   ((uint)bVar1 << (iVar10 - 0x20U & 0xff) |
                   (uint)(bVar1 >> ((uVar4 & 7) * -8 + 0x20 & 0xff))) ^ uVar5;
              iVar10 = (uVar4 + 1) -
                       (uint)*(ushort *)(iVar2 + 0xce) *
                       ((uVar4 + 1) / (uint)*(ushort *)(iVar2 + 0xce));
              *(int *)(iVar2 + 200) = iVar10;
              puVar8 = puVar9;
              if (iVar10 != 0) break;
              FUN_0ca8e050(iVar2);
              if (puVar9 == (uint *)(uVar3 + (int)puVar7)) {
                return 0;
              }
            }
          } while (puVar9 != (uint *)(uVar3 + (int)puVar7));
        }
        return 0;
      }
    }
    return -0x5100;
  }
LAB_0ca8370c:
  return -0x5100;
}


