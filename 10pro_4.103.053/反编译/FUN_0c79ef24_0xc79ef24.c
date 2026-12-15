// FUN_0c79ef24 @ 0xc79ef24  (thumb)

uint FUN_0c79ef24(uint *param_1,uint param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_1 == (uint *)0x0) {
    uVar10 = 0x2cde3144;
code_r0x0c79efdc:
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,uVar10);
  }
  else {
    switch(param_2) {
    case 6:
      iVar2 = FUN_0c798348();
      uVar6 = FUN_0c79837c();
      if (uVar6 != 0) {
        uVar12 = 0;
        uVar13 = 0;
        do {
          iVar3 = FUN_0c79e3e0(param_1,*(undefined4 *)(iVar2 + uVar13 * 4));
          uVar13 = uVar13 + 1 & 0xff;
          if (iVar3 != 0) {
            uVar12 = uVar12 + 1 & 0xffff;
          }
        } while (uVar13 < uVar6);
        return uVar12;
      }
      break;
    case 0xb:
    case 0x4c:
    case 0x50:
      if (param_1 == (uint *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde3178);
      }
      else {
        puVar7 = param_1 + 2;
        uVar6 = *param_1;
        iVar2 = uVar6 << 3;
        if (uVar6 * 0x12 != 0) {
          uVar12 = 0;
          puVar9 = puVar7;
          if (param_2 == 0xb) {
            do {
              iVar2 = FUN_0c7984a8(3,*puVar9);
              puVar9 = (uint *)((int)puVar9 + 0x12);
              if (iVar2 != 0) {
                uVar12 = uVar12 + 1 & 0xffff;
              }
            } while (puVar9 != (uint *)((int)puVar7 + *param_1 * 0x12));
            return uVar12;
          }
          if (param_2 == 0x1c) {
            do {
              iVar2 = FUN_0c7984a8(6,*puVar9);
              puVar9 = (uint *)((int)puVar9 + 0x12);
              if (iVar2 != 0) {
                uVar12 = uVar12 + 1 & 0xffff;
              }
            } while (puVar9 != (uint *)((int)puVar7 + *param_1 * 0x12));
            return uVar12;
          }
          if (param_2 == 0x4c) {
            do {
              iVar2 = FUN_0c7984a8(1,*puVar9);
              puVar9 = (uint *)((int)puVar9 + 0x12);
              if (iVar2 != 0) {
                uVar12 = uVar12 + 1 & 0xffff;
              }
            } while (puVar9 != (uint *)((int)puVar7 + *param_1 * 0x12));
            return uVar12;
          }
          do {
            while (param_2 != 0x4f) {
              if (param_2 == 0x50) {
                iVar2 = FUN_0c7984a8(5);
                goto LAB_0c79e4b8;
              }
              if (param_2 == 0x4d) {
                iVar2 = FUN_0c7984a8(2);
                goto LAB_0c79e4b8;
              }
              if (param_2 == *puVar9) {
                uVar12 = uVar12 + 1 & 0xffff;
              }
LAB_0c79e42a:
              puVar9 = (uint *)((int)puVar9 + 0x12);
              if (puVar9 == (uint *)((int)puVar7 + (iVar2 + uVar6) * 2)) {
                return uVar12;
              }
            }
            iVar2 = FUN_0c7984a8(4);
LAB_0c79e4b8:
            uVar6 = *param_1;
            if (iVar2 != 0) {
              iVar2 = uVar6 << 3;
              uVar12 = uVar12 + 1 & 0xffff;
              goto LAB_0c79e42a;
            }
            iVar2 = uVar6 * 8;
            puVar9 = (uint *)((int)puVar9 + 0x12);
            if (puVar9 == (uint *)((int)puVar7 + uVar6 * 0x12)) {
              return uVar12;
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
        iVar2 = FUN_0c79e7d8(param_1,0x12);
        return iVar2 + 1U & 0xffff;
      case 0x13:
        return 2;
      default:
        goto FUN_0c79efea;
      case 0x16:
        iVar2 = FUN_0c79e7d8(param_1,0x16);
        if (iVar2 != 0) {
          return 5;
        }
        break;
      case 0x1c:
        if ((iRam20111538 != 0) && (*(int *)(iRam20111538 + 8) == 0xd0)) {
          return 3;
        }
        puVar9 = param_1 + 2;
        puVar7 = (uint *)((int)puVar9 + *param_1 * 0x12);
        if ((*param_1 * 9 & 0x7fffffff) != 0) {
          do {
            uVar6 = *puVar9;
            puVar9 = (uint *)((int)puVar9 + 0x12);
            if (uVar6 == 0x1e) {
              return 2;
            }
          } while (puVar9 != puVar7);
        }
      }
      return 1;
    case 0x28:
      puVar9 = param_1 + 2;
      puVar7 = (uint *)((int)puVar9 + *param_1 * 0x12);
      if (*param_1 * 0x12 != 0) {
        do {
          if (*puVar9 == 0x27) {
            iVar2 = FUN_0c7981ec();
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              uVar6 = 0;
            }
            else {
              uVar6 = *(uint *)(iVar2 + 0xc);
            }
            uVar12 = *(uint *)((int)puVar9 + 6);
            if (((*(uint *)((int)puVar9 + 6) == 0) && (uVar12 = uVar6, *puVar9 == 10)) &&
               (uVar6 = FUN_0c5f480c(), uVar6 != 0)) {
              uVar12 = uVar6;
            }
            puVar4 = (ushort *)FUN_0c79822c(0);
            if (puVar4 == (ushort *)0x0) {
              return 0;
            }
            uVar6 = 0;
            iVar2 = 0;
            while( true ) {
              while( true ) {
                iVar2 = iVar2 + 1;
                puVar5 = (ushort *)FUN_0c79822c(iVar2);
                if (*puVar4 == uVar12) break;
                puVar4 = puVar5;
                if (puVar5 == (ushort *)0x0) {
                  return uVar6;
                }
              }
              if (puVar5 == (ushort *)0x0) break;
              puVar1 = puVar4 + 1;
              puVar4 = puVar5;
              if (*puVar1 != puVar5[1]) {
                uVar6 = uVar6 + 1 & 0xffff;
              }
            }
            return uVar6 + 1 & 0xffff;
          }
          puVar9 = (uint *)((int)puVar9 + 0x12);
        } while (puVar9 != puVar7);
      }
      uVar10 = 0x2cde3128;
      goto code_r0x0c79efdc;
    case 0x32:
      puVar9 = param_1 + 2;
      puVar7 = (uint *)((int)puVar9 + *param_1 * 0x12);
      if (*param_1 * 0x12 != 0) {
        do {
          uVar6 = *puVar9;
          puVar9 = (uint *)((int)puVar9 + 0x12);
          if (uVar6 == 0x32) {
            iVar2 = FUN_0c7981ec();
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              uVar6 = 0;
            }
            else {
              uVar6 = *(uint *)(iVar2 + 8);
            }
            puVar7 = (uint *)FUN_0c7981ec(0x32);
            if (puVar7 == (uint *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              uVar12 = 0;
              uVar13 = 0;
            }
            else {
              uVar12 = *puVar7;
              uVar13 = uVar12 & 0xffff;
            }
            iVar2 = FUN_0c7981ec(0x32);
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              uVar8 = 0;
              uVar11 = 0;
            }
            else {
              uVar8 = *(uint *)(iVar2 + 4);
              uVar11 = uVar8 & 0xffff;
            }
            if (uVar11 < uVar13) {
              return 0;
            }
            return (int)((uVar8 & 0xffff) - (uVar12 & 0xffff)) / (int)(uVar6 & 0xffff) + 1U & 0xffff
            ;
          }
        } while (puVar9 != puVar7);
      }
      break;
    case 0x4d:
      puVar7 = param_1 + 2;
      if (*param_1 * 0x12 == 0) {
        return 0;
      }
      uVar6 = 0;
      puVar9 = puVar7;
      do {
        iVar2 = FUN_0c7984a8(2,*puVar9);
        puVar9 = (uint *)((int)puVar9 + 0x12);
        if (iVar2 != 0) {
          uVar6 = uVar6 + 1 & 0xffff;
        }
      } while (puVar9 != (uint *)((int)puVar7 + *param_1 * 0x12));
      if (*param_1 * 0x12 != 0) {
        uVar12 = 0;
        puVar9 = puVar7;
        do {
          iVar2 = FUN_0c7984a8(3,*puVar9);
          puVar9 = (uint *)((int)puVar9 + 0x12);
          if (iVar2 != 0) {
            uVar12 = uVar12 + 1 & 0xffff;
          }
        } while (puVar9 != (uint *)((int)puVar7 + *param_1 * 0x12));
        if (1 < uVar12) {
          return (uVar6 + 1) - uVar12 & 0xffff;
        }
        return uVar6;
      }
      return uVar6;
    case 0x4f:
      return 6;
    case 0x54:
      return *param_1 & 0xffff;
    }
  }
FUN_0c79efea:
  return 0;
}


