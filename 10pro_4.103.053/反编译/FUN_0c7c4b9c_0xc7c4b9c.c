// FUN_0c7c4b9c @ 0xc7c4b9c  (thumb)

void FUN_0c7c4b9c(ushort *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_34;
  
  if (param_1 == (ushort *)0x0) {
    return;
  }
  if ((int)((uint)(byte)param_1[0xea] << 0x1e) < 0) {
    return;
  }
  iVar4 = FUN_0c77e1fc();
  if (iVar4 == 0) {
    return;
  }
  uVar13 = (uint)*param_1;
  switch(uVar13) {
  case 0:
  case 1:
    uVar13 = FUN_0c76ba24(8);
    if (uVar13 < 7) {
      if (uVar13 != 0) {
        switch(uVar13) {
        case 1:
        case 3:
          goto FUN_0c7c4d56;
        case 2:
FUN_0c7c5008:
          uVar5 = 2;
          break;
        default:
          goto FUN_0c7c4c08;
        case 6:
          uVar5 = 6;
        }
code_r0x0c7c4d58:
        if (*param_1 == 0) {
          uVar13 = *(uint *)(param_1 + 0xc);
          fVar16 = (float)FUN_0c795b2c(uVar13);
          uVar8 = FUN_0c795b4c();
          if (uVar13 < 1000) {
            fVar16 = (float)(longlong)(int)uVar13;
            uVar6 = 3;
            uVar8 = 0;
          }
          else {
            uVar6 = 1;
          }
          FUN_0ca9d35c(fVar16);
          FUN_0ca4ef40(6,0,0x2cc9deb4,0x2cca1904,0x2cde5f38);
          uVar5 = FUN_0c76a8b0(2,uVar6,uVar5);
          FUN_0c76a8c4(uVar5,2,uVar8);
          return;
        }
        uVar13 = *(uint *)(param_1 + 10);
        if (0xe0f < uVar13) {
          uVar5 = FUN_0c76a8b0(2,5,uVar5);
          FUN_0c76a8c4(uVar5,3,uVar13 / 0xe10 & 0xff,(uVar13 % 0xe10) / 0x3c,uVar13 % 0x3c);
          return;
        }
        if (uVar13 % 0x3c == 0) {
          uVar13 = FUN_0c76a8b0(2,2,uVar5);
          goto code_r0x0c7c4eec;
        }
        uVar13 = FUN_0c76a8b0(2,4,uVar5);
        goto code_r0x0c7c4f58;
      }
    }
    else {
      if (uVar13 == 0xd0) {
FUN_0c7c4d56:
        uVar5 = 1;
        goto code_r0x0c7c4d58;
      }
      if (uVar13 == 0x14d) goto FUN_0c7c5008;
    }
FUN_0c7c4c08:
    FUN_0ca4ef40(4,0,0x2cc9de8c,0x2cca1904,0x2cde5f18,uVar13);
    uVar13 = (uint)*param_1;
FUN_0c7c4c1c:
    FUN_0ca4ef40(4,0,0x2cc9ded4,0x2cca1904,0x2cde5f50,uVar13);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    switch(uVar13) {
    case 3:
      uVar13 = FUN_0c76a8b0(4,3);
      break;
    case 4:
      if ((char)param_1[0x13] == '\0') {
        uVar8 = 1;
      }
      else if ((char)param_1[0x13] == '\x01') {
        uVar8 = 2;
      }
      else {
        uVar8 = 3;
      }
      uVar5 = FUN_0c795c14(*(undefined4 *)(param_1 + 0x10));
      uVar8 = FUN_0c76a8b0(4,4,uVar8);
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      goto code_r0x0c7c4fba;
    case 5:
      uVar13 = FUN_0c76a8b0(4,5);
      goto code_r0x0c7c4eec;
    case 6:
      uVar8 = 1;
      uVar5 = 4;
      goto code_r0x0c7c4d30;
    case 7:
      if (*(uint *)(param_1 + 10) < 0xe10) {
        uVar13 = FUN_0c76a8b0(4,6,1);
        goto code_r0x0c7c4eec;
      }
      uVar13 = FUN_0c76a8b0(4,6,3);
      break;
    case 8:
      uVar6 = FUN_0c795b2c(*(undefined4 *)(param_1 + 0xc));
      uVar5 = FUN_0c795b4c();
      uVar8 = FUN_0c76a8b0(4,6,2);
code_r0x0c7c4fba:
      FUN_0ca9d35c(uVar6);
      FUN_0c76a8c4(uVar8,2,uVar5);
      return;
    case 9:
      uVar13 = *(uint *)(param_1 + 0xc);
      fVar16 = (float)FUN_0c795b2c(uVar13);
      uVar5 = FUN_0c795c14();
      if (uVar13 < 1000) {
        fVar16 = (float)(longlong)(int)uVar13;
        uVar5 = 0;
        uVar8 = 2;
      }
      else {
        uVar8 = 1;
      }
      uVar8 = FUN_0c76a8b0(4,9,uVar8);
      uVar6 = *(undefined4 *)(param_1 + 0x16);
      uVar7 = *(undefined4 *)(param_1 + 0x14);
      FUN_0c795c14(uVar6);
      FUN_0c795c14(uVar7);
      FUN_0ca9d35c(uVar7);
      FUN_0ca9d35c(uVar6);
      FUN_0ca9d35c(fVar16);
      FUN_0c76a8c4(uVar8,8,uVar5);
      return;
    default:
      if (*(uint *)(param_1 + 8) < 0xe10) {
        uVar5 = FUN_0c76a8b0(4,2,1);
        uVar6 = FUN_0c795b2c(*(undefined4 *)(param_1 + 0xc));
        uVar8 = FUN_0c795b4c();
        uVar13 = *(uint *)(param_1 + 8) / 0x3c;
        cVar2 = (char)param_1[0x12];
        uVar10 = *(uint *)(param_1 + 8) % 0x3c;
        if (*(uint *)(param_1 + 0xc) < 0x5dc) {
          if (cVar2 == '\0') {
            uVar5 = FUN_0c76a8b0(4,2);
          }
          FUN_0ca9d35c(uVar6);
          FUN_0c76a8c4(uVar5,5,uVar8);
          return;
        }
        FUN_0c76ba24(8);
        iVar4 = FUN_0c7785ac();
        if (iVar4 == 0) {
          if (cVar2 == '\0') {
            uVar5 = FUN_0c76a8b0(4,2,5);
          }
          else {
            uVar5 = FUN_0c76a8b0(4,2);
          }
          FUN_0ca9d35c(uVar6);
          FUN_0c76a8c4(uVar5,7,uVar8);
          return;
        }
        uVar5 = FUN_0c795c14(*(undefined4 *)(param_1 + 0x10));
        if (cVar2 == '\0') {
          uVar7 = FUN_0c76a8b0(4,2,6);
        }
        else {
          uVar7 = FUN_0c76a8b0(4,2,3);
        }
        FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x10));
        uVar17 = FUN_0ca9d35c(uVar6);
        FUN_0c76a8c4(uVar7,7,uVar8,uVar7,uVar17,uVar13,uVar10,uVar5);
        return;
      }
      uStack_34 = FUN_0c76a8b0(4,10,1);
      uVar8 = FUN_0c795b2c(*(undefined4 *)(param_1 + 0xc));
      uVar5 = FUN_0c795b4c();
      uVar13 = *(uint *)(param_1 + 8);
      uVar15 = (uint)(byte)param_1[0x12];
      uVar12 = (uVar13 % 0xe10) / 0x3c;
      uVar10 = uVar13 % 0x3c;
      if (*(uint *)(param_1 + 0xc) < 0x5dc) {
        if (uVar15 == 0) {
          uStack_34 = FUN_0c76a8b0(4,10);
        }
        FUN_0ca9d35c(uVar8);
        FUN_0c76a8c4(uStack_34,6,uVar5);
        return;
      }
      FUN_0c76ba24(8);
      iVar4 = FUN_0c7785ac();
      if (iVar4 == 0) {
        if (uVar15 == 0) {
          uVar6 = FUN_0c76a8b0(4,10,5);
        }
        else {
          uVar6 = FUN_0c76a8b0(4,10,2);
        }
        uVar9 = *(uint *)(param_1 + 0xe) / 0x3c;
        uVar11 = *(uint *)(param_1 + 0xe) % 0x3c;
        uVar13 = uVar13 / 0xe10 & 0xff;
        uVar17 = FUN_0ca9d35c(uVar8);
        FUN_0c76a8c4(uVar6,8,uVar5,uVar6,uVar17,uVar13,uVar12,uVar10,uVar9,uVar11,uVar15);
        return;
      }
      uVar6 = FUN_0c795c14(*(undefined4 *)(param_1 + 0x10));
      if (uVar15 == 0) {
        uVar7 = FUN_0c76a8b0(4,10,6);
      }
      else {
        uVar7 = FUN_0c76a8b0(4,10,3);
      }
      uVar17 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x10));
      uVar13 = uVar13 / 0xe10 & 0xff;
      uVar18 = FUN_0ca9d35c(uVar8);
      FUN_0c76a8c4(uVar7,8,uVar5,uVar7,uVar18,uVar13,uVar12,uVar10,uVar6,uVar17,uVar15);
      return;
    }
code_r0x0c7c4f58:
    iVar4 = 2;
    goto code_r0x0c76a8c4;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uVar13 = *(uint *)(param_1 + 0xc);
    if (uVar13 < 0x96) {
      if (uVar13 < 100) {
        if (uVar13 < 0x5a) {
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
      }
      else {
        iVar4 = 3;
      }
    }
    else {
      iVar4 = 4;
    }
    iVar14 = FUN_0c76ba24(8);
    if (iVar14 - 0x2c4U < 2) {
      uVar10 = *(uint *)(param_1 + 8);
    }
    else {
      uVar10 = *(uint *)(param_1 + 10);
    }
    if (uVar10 < 0xe10) {
      uVar13 = (uint)*param_1;
      uVar12 = uVar13 - 10;
      switch(uVar12) {
      case 0:
        goto FUN_0c7c5030;
      case 1:
FUN_0c7c50d0:
        uVar13 = FUN_0c76a8b0(3,2);
        if ((iVar4 == 1) || (iVar4 == 2)) goto code_r0x0c7c4f58;
        break;
      case 2:
        goto FUN_0c7c5010;
      default:
        goto FUN_0c7c4c1c;
      case 4:
      case 5:
        goto FUN_0c7c4dc0;
      }
      goto code_r0x0c7c4e32;
    }
    uVar13 = (uint)*param_1;
    uVar12 = uVar13 - 10;
    uVar15 = (uint)((int)((ulonglong)uVar10 * 0x91a2b3c5 >> 0x20) << 0xd) >> 0x18;
    switch(uVar12) {
    case 0:
FUN_0c7c5030:
      uVar8 = FUN_0c795b2c(*(undefined4 *)(param_1 + 8));
      uVar5 = FUN_0c795b4c();
      uVar13 = FUN_0c76a8b0(3,1);
      if (iVar4 == 1) {
        FUN_0ca9d35c(uVar8);
        FUN_0c76a8c4(uVar13,2,uVar5);
        return;
      }
      if (iVar4 == 2) {
        FUN_0ca9d35c(uVar8);
        FUN_0c76a8c4(uVar13,2,uVar5);
        return;
      }
      break;
    case 1:
      if (uVar15 == 0) goto FUN_0c7c50d0;
      if (iVar14 - 0x2c4U < 2) {
        uVar5 = 8;
      }
      else {
        uVar5 = 7;
      }
      uVar13 = FUN_0c76a8b0(3,uVar5);
      if ((iVar4 == 1) || (iVar4 == 2)) {
        FUN_0c76a8c4(uVar13,3,uVar15,(uVar10 % 0xe10) / 0x3c,uVar10 % 0x3c);
        return;
      }
      break;
    case 2:
FUN_0c7c5010:
      uVar13 = FUN_0c76a8b0(3);
      goto joined_r0x0c7c4e26;
    default:
      goto FUN_0c7c4c1c;
    case 4:
    case 5:
FUN_0c7c4dc0:
      uVar13 = FUN_0c76a8b0(3,uVar12 & 0xff);
joined_r0x0c7c4e26:
      if ((iVar4 == 1) || (iVar4 == 2)) {
code_r0x0c7c4eec:
        iVar4 = 1;
        goto code_r0x0c76a8c4;
      }
    }
code_r0x0c7c4e32:
    if (iVar4 != 3) {
      return;
    }
    goto code_r0x0c7c4d34;
  default:
    goto FUN_0c7c4c1c;
  case 0x18:
    uVar8 = 1;
    uVar5 = 5;
    break;
  case 0x23:
    cVar2 = FUN_0c76ba24(2);
    if (cVar2 == '\x14') {
      uVar13 = (uint)*param_1;
      goto FUN_0c7c4c1c;
    }
    uVar8 = 4;
    uVar5 = 1;
  }
code_r0x0c7c4d30:
  uVar13 = FUN_0c76a8b0(uVar5,uVar8);
code_r0x0c7c4d34:
  iVar4 = 0;
code_r0x0c76a8c4:
  FUN_0c79d984();
  if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
    uVar10 = 0;
    do {
      iVar3 = iRam2010e0bc + 8 + uVar10 * 8;
      iVar14 = uVar10 * 8;
      uVar10 = uVar10 + 1 & 0xff;
      if (uVar13 == ((uint)*(byte *)(iVar3 + 1) << 8 |
                     (uint)*(byte *)(iRam2010e0bc + 8 + iVar14) << 0x10 | (uint)*(byte *)(iVar3 + 2)
                    )) {
        iVar14 = *(int *)(iVar3 + 4);
        if (iVar14 != 0) {
          iVar3 = func_0x0c5975d8(iVar14);
          iVar3 = iVar4 * 5 + 1 + iVar3;
          puVar1 = &stack0xffffffd8 + -(iVar3 + 7U & 0xfffffff8);
          func_0x0c596e18(puVar1,0,iVar3);
          FUN_0ca46ac0(puVar1,iVar3,iVar14);
          FUN_0c793d9c(0x2cc8c294,0x2cc8c294,puVar1,0);
          return;
        }
        break;
      }
    } while (uVar10 < *(uint *)(iRam2010e0bc + 4));
  }
  FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904,0x2cddc1e8,uVar13);
  return;
}


