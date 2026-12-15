// FUN_0c79f2ac @ 0xc79f2ac  (thumb)

uint FUN_0c79f2ac(uint *param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  
  if (param_2 == 0x54) {
    if (param_1 == (uint *)0x0) {
      uVar10 = 0x2cde3194;
      goto LAB_0c79f3f2;
    }
    if (iRam20111538 == 0) {
      return 0;
    }
    if (*(char *)(iRam20111538 + 4) == '\0') {
      iVar5 = FUN_0c7982d8();
      uVar12 = FUN_0c798300();
      uVar7 = 0;
      uVar4 = 0;
      if (uVar12 == 0) goto LAB_0c79f500;
      do {
        iVar6 = FUN_0c79e3e0(param_1,*(undefined4 *)(iVar5 + uVar4 * 4));
        uVar4 = uVar4 + 1 & 0xff;
        if (iVar6 != 0) {
          uVar7 = uVar7 + 1 & 0xffff;
        }
      } while (uVar4 < uVar12);
    }
    else {
      iVar5 = FUN_0c7982ec();
      uVar4 = FUN_0c798310();
      if (uVar4 == 0) {
LAB_0c79f500:
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        uVar12 = 0;
        do {
          iVar6 = FUN_0c79e3e0(param_1,*(undefined4 *)(iVar5 + uVar12 * 4));
          uVar12 = uVar12 + 1 & 0xff;
          if (iVar6 != 0) {
            uVar7 = uVar7 + 1 & 0xffff;
          }
        } while (uVar12 < uVar4);
      }
    }
    if ((char)param_1[1] == '\0') {
      return uVar7;
    }
    goto LAB_0c79f3a4;
  }
  if (param_1 == (uint *)0x0) {
    uVar10 = 0x2cde315c;
LAB_0c79f3f2:
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,uVar10);
    return 0;
  }
  switch(param_2) {
  case 9:
    uVar7 = 7;
    break;
  default:
    iVar5 = FUN_0c79e7d8(param_1,0x24);
    iVar6 = FUN_0c79e7d8(param_1,0x22);
    if ((param_2 == 0x22) || (param_2 - 0x24 < 3)) {
      if (iVar5 == 0) {
        uVar7 = FUN_0c79839c();
      }
      else {
        uVar7 = FUN_0c79838c();
      }
    }
    else {
      uVar7 = 0;
    }
    if (iVar6 == 0) {
      if (2 < uVar7) {
        uVar7 = 3;
      }
      uVar7 = uVar7 & 0xffff;
    }
    break;
  case 0xb:
    if (*param_1 * 0x12 == 0) {
      return 0;
    }
    uVar7 = 0;
    puVar13 = param_1 + 2;
    do {
      iVar5 = FUN_0c7984a8(3,*puVar13);
      puVar13 = (uint *)((int)puVar13 + 0x12);
      if (iVar5 != 0) {
        uVar7 = uVar7 + 1 & 0xffff;
      }
    } while (puVar13 != (uint *)((int)(param_1 + 2) + *param_1 * 0x12));
    if (1 < uVar7) {
      return uVar7 - 1 & 0xffff;
    }
    return uVar7;
  case 0x12:
  case 0x13:
  case 0x16:
  case 0x1c:
  case 0x32:
  case 0x4f:
  case 0x50:
    goto code_r0x0c79f3e2;
  case 0x19:
    uVar7 = 3;
    break;
  case 0x1a:
  case 0x21:
    uVar7 = 2;
    break;
  case 0x20:
    uVar7 = 4;
    break;
  case 0x27:
    uVar7 = 0x19;
    break;
  case 0x28:
    param_2 = 0x28;
code_r0x0c79f3e2:
    if (param_1 == (uint *)0x0) {
      uVar10 = 0x2cde3144;
LAB_0c79efdc:
      FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,uVar10);
    }
    else {
      switch(param_2) {
      case 6:
        iVar5 = FUN_0c798348();
        uVar7 = FUN_0c79837c();
        if (uVar7 != 0) {
          uVar4 = 0;
          uVar12 = 0;
          do {
            iVar6 = FUN_0c79e3e0(param_1,*(undefined4 *)(iVar5 + uVar12 * 4));
            uVar12 = uVar12 + 1 & 0xff;
            if (iVar6 != 0) {
              uVar4 = uVar4 + 1 & 0xffff;
            }
          } while (uVar12 < uVar7);
          return uVar4;
        }
        break;
      case 0xb:
      case 0x4c:
      case 0x50:
        if (param_1 == (uint *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde3178);
        }
        else {
          puVar13 = param_1 + 2;
          uVar7 = *param_1;
          iVar5 = uVar7 << 3;
          if (uVar7 * 0x12 != 0) {
            uVar4 = 0;
            puVar9 = puVar13;
            if (param_2 == 0xb) {
              do {
                iVar5 = FUN_0c7984a8(3,*puVar9);
                puVar9 = (uint *)((int)puVar9 + 0x12);
                if (iVar5 != 0) {
                  uVar4 = uVar4 + 1 & 0xffff;
                }
              } while (puVar9 != (uint *)((int)puVar13 + *param_1 * 0x12));
              return uVar4;
            }
            if (param_2 == 0x1c) {
              do {
                iVar5 = FUN_0c7984a8(6,*puVar9);
                puVar9 = (uint *)((int)puVar9 + 0x12);
                if (iVar5 != 0) {
                  uVar4 = uVar4 + 1 & 0xffff;
                }
              } while (puVar9 != (uint *)((int)puVar13 + *param_1 * 0x12));
              return uVar4;
            }
            if (param_2 == 0x4c) {
              do {
                iVar5 = FUN_0c7984a8(1,*puVar9);
                puVar9 = (uint *)((int)puVar9 + 0x12);
                if (iVar5 != 0) {
                  uVar4 = uVar4 + 1 & 0xffff;
                }
              } while (puVar9 != (uint *)((int)puVar13 + *param_1 * 0x12));
              return uVar4;
            }
            do {
              while (param_2 != 0x4f) {
                if (param_2 == 0x50) {
                  iVar5 = FUN_0c7984a8(5);
                  goto LAB_0c79e4b8;
                }
                if (param_2 == 0x4d) {
                  iVar5 = FUN_0c7984a8(2);
                  goto LAB_0c79e4b8;
                }
                if (param_2 == *puVar9) {
                  uVar4 = uVar4 + 1 & 0xffff;
                }
LAB_0c79e42a:
                puVar9 = (uint *)((int)puVar9 + 0x12);
                if (puVar9 == (uint *)((int)puVar13 + (iVar5 + uVar7) * 2)) {
                  return uVar4;
                }
              }
              iVar5 = FUN_0c7984a8(4);
LAB_0c79e4b8:
              uVar7 = *param_1;
              if (iVar5 != 0) {
                iVar5 = uVar7 << 3;
                uVar4 = uVar4 + 1 & 0xffff;
                goto LAB_0c79e42a;
              }
              iVar5 = uVar7 * 8;
              puVar9 = (uint *)((int)puVar9 + 0x12);
              if (puVar9 == (uint *)((int)puVar13 + uVar7 * 0x12)) {
                return uVar4;
              }
            } while( true );
          }
        }
        return 0;
      case 0x12:
      case 0x13:
      case 0x16:
      case 0x1c:
        switch(param_2) {
        case 0x12:
          iVar5 = FUN_0c79e7d8(param_1,0x12);
          return iVar5 + 1U & 0xffff;
        case 0x13:
          return 2;
        default:
          goto FUN_0c79efea;
        case 0x16:
          iVar5 = FUN_0c79e7d8(param_1,0x16);
          if (iVar5 != 0) {
            return 5;
          }
          break;
        case 0x1c:
          if ((iRam20111538 != 0) && (*(int *)(iRam20111538 + 8) == 0xd0)) {
            return 3;
          }
          puVar9 = param_1 + 2;
          puVar13 = (uint *)((int)puVar9 + *param_1 * 0x12);
          if ((*param_1 * 9 & 0x7fffffff) != 0) {
            do {
              uVar7 = *puVar9;
              puVar9 = (uint *)((int)puVar9 + 0x12);
              if (uVar7 == 0x1e) {
                return 2;
              }
            } while (puVar9 != puVar13);
          }
        }
        return 1;
      case 0x28:
        puVar9 = param_1 + 2;
        puVar13 = (uint *)((int)puVar9 + *param_1 * 0x12);
        if (*param_1 * 0x12 != 0) {
          do {
            if (*puVar9 == 0x27) {
              iVar5 = FUN_0c7981ec();
              if (iVar5 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                uVar7 = 0;
              }
              else {
                uVar7 = *(uint *)(iVar5 + 0xc);
              }
              uVar4 = *(uint *)((int)puVar9 + 6);
              if (((*(uint *)((int)puVar9 + 6) == 0) && (uVar4 = uVar7, *puVar9 == 10)) &&
                 (uVar7 = FUN_0c5f480c(), uVar7 != 0)) {
                uVar4 = uVar7;
              }
              puVar2 = (ushort *)FUN_0c79822c(0);
              if (puVar2 == (ushort *)0x0) {
                return 0;
              }
              uVar7 = 0;
              iVar5 = 0;
              while( true ) {
                while( true ) {
                  iVar5 = iVar5 + 1;
                  puVar3 = (ushort *)FUN_0c79822c(iVar5);
                  if (*puVar2 == uVar4) break;
                  puVar2 = puVar3;
                  if (puVar3 == (ushort *)0x0) {
                    return uVar7;
                  }
                }
                if (puVar3 == (ushort *)0x0) break;
                puVar1 = puVar2 + 1;
                puVar2 = puVar3;
                if (*puVar1 != puVar3[1]) {
                  uVar7 = uVar7 + 1 & 0xffff;
                }
              }
              return uVar7 + 1 & 0xffff;
            }
            puVar9 = (uint *)((int)puVar9 + 0x12);
          } while (puVar9 != puVar13);
        }
        uVar10 = 0x2cde3128;
        goto LAB_0c79efdc;
      case 0x32:
        puVar9 = param_1 + 2;
        puVar13 = (uint *)((int)puVar9 + *param_1 * 0x12);
        if (*param_1 * 0x12 != 0) {
          do {
            uVar7 = *puVar9;
            puVar9 = (uint *)((int)puVar9 + 0x12);
            if (uVar7 == 0x32) {
              iVar5 = FUN_0c7981ec();
              if (iVar5 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                uVar7 = 0;
              }
              else {
                uVar7 = *(uint *)(iVar5 + 8);
              }
              puVar13 = (uint *)FUN_0c7981ec(0x32);
              if (puVar13 == (uint *)0x0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                uVar4 = 0;
                uVar12 = 0;
              }
              else {
                uVar4 = *puVar13;
                uVar12 = uVar4 & 0xffff;
              }
              iVar5 = FUN_0c7981ec(0x32);
              if (iVar5 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                uVar8 = 0;
                uVar11 = 0;
              }
              else {
                uVar8 = *(uint *)(iVar5 + 4);
                uVar11 = uVar8 & 0xffff;
              }
              if (uVar11 < uVar12) {
                return 0;
              }
              return (int)((uVar8 & 0xffff) - (uVar4 & 0xffff)) / (int)(uVar7 & 0xffff) + 1U &
                     0xffff;
            }
          } while (puVar9 != puVar13);
        }
        break;
      case 0x4d:
        puVar13 = param_1 + 2;
        if (*param_1 * 0x12 == 0) {
          return 0;
        }
        uVar7 = 0;
        puVar9 = puVar13;
        do {
          iVar5 = FUN_0c7984a8(2,*puVar9);
          puVar9 = (uint *)((int)puVar9 + 0x12);
          if (iVar5 != 0) {
            uVar7 = uVar7 + 1 & 0xffff;
          }
        } while (puVar9 != (uint *)((int)puVar13 + *param_1 * 0x12));
        if (*param_1 * 0x12 != 0) {
          uVar4 = 0;
          puVar9 = puVar13;
          do {
            iVar5 = FUN_0c7984a8(3,*puVar9);
            puVar9 = (uint *)((int)puVar9 + 0x12);
            if (iVar5 != 0) {
              uVar4 = uVar4 + 1 & 0xffff;
            }
          } while (puVar9 != (uint *)((int)puVar13 + *param_1 * 0x12));
          if (1 < uVar4) {
            return (uVar7 + 1) - uVar4 & 0xffff;
          }
          return uVar7;
        }
        return uVar7;
      case 0x4f:
        return 6;
      case 0x54:
        return *param_1 & 0xffff;
      }
    }
FUN_0c79efea:
    return 0;
  case 0x45:
    uVar7 = 9;
    break;
  case 0x4c:
    if (*param_1 * 0x12 == 0) {
      return 1;
    }
    uVar7 = 0;
    puVar13 = param_1 + 2;
    do {
      iVar5 = FUN_0c7984a8(1,*puVar13);
      puVar13 = (uint *)((int)puVar13 + 0x12);
      if (iVar5 != 0) {
        uVar7 = uVar7 + 1 & 0xffff;
      }
    } while (puVar13 != (uint *)((int)(param_1 + 2) + *param_1 * 0x12));
    goto LAB_0c79f3a4;
  case 0x4d:
    iVar5 = FUN_0c798320();
    uVar4 = FUN_0c79835c();
    if (uVar4 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      uVar12 = 0;
      do {
        iVar6 = FUN_0c79e3e0(param_1,*(undefined4 *)(iVar5 + uVar12 * 4));
        uVar12 = uVar12 + 1 & 0xff;
        if (iVar6 != 0) {
          uVar7 = uVar7 + 1 & 0xffff;
        }
      } while (uVar12 < uVar4);
    }
    iVar5 = FUN_0c79e7d8(param_1,0x4d);
    if (iVar5 == 0) {
      return uVar7;
    }
LAB_0c79f3a4:
    uVar7 = uVar7 + 1 & 0xffff;
  }
  return uVar7;
}


