// FUN_0c6feac4 @ 0xc6feac4  (thumb)

void FUN_0c6feac4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  iVar3 = func_0x0c596998();
  iVar4 = func_0x0c597408(param_1);
  bVar1 = *(byte *)(iVar4 + 0x6c);
  if ((int)((uint)bVar1 << 0x1c) < 0) {
    if (iVar3 != 0x27) {
      return;
    }
FUN_0c6feaf8:
    *(undefined4 *)(iVar4 + 0x38) = 0;
    return;
  }
  switch(iVar3) {
  case 0xb:
    iVar3 = func_0x0c5973f0(param_1);
    if (iVar3 != 0) {
      iVar4 = func_0x0c5964b0(param_1);
      if (iVar4 == 0) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = (float)(longlong)*(int *)(iVar4 + 4);
      }
      *(undefined **)(iVar3 + 0x20) = &UNK_0c38ee7d;
      *(float *)(iVar3 + 0x54) = fVar15;
      *(undefined4 *)(iVar3 + 0x58) = 0x3fc00000;
      *(undefined4 *)(iVar3 + 0x4c) = 0x43a122ed;
      *(undefined4 *)(iVar3 + 0x50) = 0x424a7f83;
      *(undefined4 *)(iVar3 + 0x60) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
      *(undefined **)(iVar3 + 0x24) = &UNK_0c38ed8d;
      return;
    }
    break;
  case 0xe:
    iVar3 = func_0x0c597318(*(undefined4 *)(iVar4 + 0x38));
    func_0x0c596060(*(undefined4 *)(iVar4 + 0x38));
    func_0x0c596ae8(*(undefined4 *)(iVar4 + 0x38));
    iVar7 = func_0x0c597770();
    if ((iVar7 != 0) && (iVar8 = func_0x0c5970d8(), *(int *)(iVar4 + 0x38) == iVar8)) {
      func_0x0c5973f8(iVar7,&uStack_3c);
      if ((iVar3 < 1) && (0 < (int)uStack_38)) {
        func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x38),0x300);
      }
      else {
        func_0x0c596cf0();
      }
    }
    bVar1 = *(byte *)(iVar4 + 0x6c);
    goto joined_r0x0c6fed0a;
  case 0x27:
    goto FUN_0c6feaf8;
  case 0x31:
joined_r0x0c6fed0a:
    if ((bVar1 & 9) != 0) {
      return;
    }
    iVar3 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x38),1);
    if (iVar3 == 0) goto LAB_0c6fe5fc;
    uVar5 = func_0x0c596828(*(int *)(iVar3 + 0x20) - *(int *)(*(int *)(iVar4 + 0x38) + 0x20),0x77,
                            0x17d,*(undefined4 *)(iVar4 + 0x84),0);
    *(undefined4 *)(iVar4 + 0x88) = uVar5;
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x8c) << 0x1f)) goto LAB_0c6fe5fc;
    switch(*(undefined1 *)(iVar4 + 0x8d)) {
    case 1:
      uVar5 = 0x22;
      break;
    case 2:
      uVar5 = 0xffffffde;
      break;
    case 3:
      uVar5 = 0x22;
      goto code_r0x0c6fea7c;
    case 4:
      uVar5 = 0xffffffde;
code_r0x0c6fea7c:
      iVar3 = func_0x0c596828(*(undefined4 *)(iVar4 + 0x94),0,0x106,uVar5,0);
      *(int *)(iVar4 + 0x88) = *(int *)(iVar4 + 0x88) + iVar3;
    default:
      goto LAB_0c6fe5fc;
    }
    iVar3 = func_0x0c596828(*(undefined4 *)(iVar4 + 0x94),0,0x106,0,uVar5);
    *(int *)(iVar4 + 0x88) = *(int *)(iVar4 + 0x88) + iVar3;
LAB_0c6fe5fc:
    iVar3 = func_0x0c596478(*(undefined4 *)(iVar4 + 0x38));
    if (0 < iVar3) {
      iVar7 = iVar3 + -1;
      if (0 < iVar7) {
        iVar7 = 1;
      }
      iVar8 = 0;
      uStack_34 = iVar3;
      do {
        iVar3 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x38),iVar8);
        iVar3 = *(int *)(iVar3 + 0x20) - *(int *)(*(int *)(iVar4 + 0x38) + 0x20);
        if (((int)((uint)*(byte *)(iVar4 + 0x8c) << 0x1f) < 0) && (1 < *(int *)(iVar4 + 0x90))) {
          iVar3 = iVar3 - *(int *)(iVar4 + 0x94);
        }
        iVar11 = func_0x0c597210(*(int *)(iVar4 + 0x38),iVar8);
        iVar16 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x34),iVar8);
        if (iVar3 + 0x29bU < 0x51e) {
          for (iVar16 = func_0x0c596478(*(undefined4 *)(iVar4 + 0x34));
              (iVar16 <= iVar8 && (iVar16 < *(int *)(iVar4 + 0x68))); iVar16 = iVar16 + 1) {
            FUN_0c6fe218(iVar4,iVar16);
          }
          iVar16 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x34),iVar8);
          if (iVar16 != 0) {
            iVar2 = FUN_0c7001b0();
            if (iVar2 != 0) {
              if (*(code **)(iVar4 + 0x4c) != (code *)0x0) {
                (**(code **)(iVar4 + 0x4c))(iVar4,iVar16,iVar8,*(undefined4 *)(iVar4 + 0x60));
                FUN_0c700580(iVar16);
              }
              FUN_0c7001a0(iVar16,0);
            }
            iVar2 = FUN_0c7005b4(iVar16);
            if (iVar2 == 0) {
              iVar9 = *(int *)(*(int *)(iVar4 + 0x38) + 0x1c);
              iVar10 = *(int *)(iVar11 + 0x1c);
              iVar2 = func_0x0c595f78(iVar11);
              if ((-1 < (int)((uint)*(byte *)(iVar4 + 0x8c) << 0x1f)) &&
                 (iVar14 = FUN_0c700190(iVar16), iVar14 == 2)) {
                iVar14 = func_0x0c596fa0(iVar4);
                iVar11 = func_0x0c596fa0(iVar11);
                if (iVar3 < iVar14 - iVar11) {
                  iVar3 = iVar14 - iVar11;
                }
              }
              *(uint *)(iVar16 + 0x2c) = *(uint *)(iVar16 + 0x2c) & 0xfffffffe;
              FUN_0c70054c(iVar16,0);
              iVar11 = FUN_0c7005d4(iVar16);
              if ((iVar11 == 0) &&
                 (uStack_2c = func_0x0c596100(iVar16,0,0x5f), (uStack_2c & 0xff) != 0xff)) {
                func_0x0c597338(0);
                func_0x0c596708(iVar16,0xff,0);
                func_0x0c597338(1);
              }
              uStack_2c = func_0x0c596100(iVar16,0,0x6c);
              if (uStack_2c != 0x100) {
                func_0x0c597338(0);
                func_0x0c596960(0);
                func_0x0c596340(iVar16,0x100,0);
                func_0x0c596a80(iVar16,0x100,0);
                func_0x0c596960(0,1);
                func_0x0c597338(1);
                func_0x0c5976e0(iVar16);
              }
              iVar14 = *(int *)(iVar16 + 4);
              uStack_38 = *(int *)(iVar14 + 0x1c);
              iVar11 = func_0x0c595f78(iVar14);
              iVar9 = ((iVar10 - iVar9) - iVar2) + (uStack_38 - iVar11);
              iVar2 = *(int *)(iVar14 + 0x20);
              iVar11 = func_0x0c597318(iVar14);
              iVar3 = (iVar2 - iVar11) + iVar3;
              iVar11 = iVar9 - *(int *)(iVar16 + 0x1c);
              iVar2 = iVar3 - *(int *)(iVar16 + 0x20);
              if (iVar11 != 0 || iVar2 != 0) {
                *(int *)(iVar16 + 0x1c) = iVar9;
                *(int *)(iVar16 + 0x20) = iVar3;
                *(int *)(iVar16 + 0x24) = *(int *)(iVar16 + 0x24) + iVar11;
                *(int *)(iVar16 + 0x28) = *(int *)(iVar16 + 0x28) + iVar2;
                func_0x0c5976c8(iVar16,iVar11,iVar2,0);
              }
            }
          }
        }
        else if (iVar16 != 0) {
          *(uint *)(iVar16 + 0x2c) = *(uint *)(iVar16 + 0x2c) | 1;
        }
        uVar13 = uStack_34;
        iVar3 = iVar8 + 1;
        iVar8 = 1;
      } while (iVar3 <= iVar7);
      if (iVar3 < (int)uStack_34) {
        do {
          iVar7 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x38),iVar3);
          iVar7 = *(int *)(iVar7 + 0x20) - *(int *)(*(int *)(iVar4 + 0x38) + 0x20);
          if ((int)((uint)*(byte *)(iVar4 + 0x8c) << 0x1f) < 0) {
            iVar8 = *(int *)(iVar4 + 0x90);
            if (iVar8 == 1) {
              iVar7 = iVar7 + *(int *)(iVar4 + 0x94);
            }
            else if ((1 < iVar8) && (iVar3 < iVar8)) {
              iVar7 = iVar7 - *(int *)(iVar4 + 0x94);
            }
          }
          iVar8 = func_0x0c597210(*(int *)(iVar4 + 0x38),iVar3);
          iVar11 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x34),iVar3);
          if (iVar7 + 0x29bU < 0x51e) {
            for (iVar11 = func_0x0c596478(*(undefined4 *)(iVar4 + 0x34));
                (iVar11 <= iVar3 && (iVar11 < *(int *)(iVar4 + 0x68))); iVar11 = iVar11 + 1) {
              FUN_0c6fe218(iVar4,iVar11);
            }
            iVar11 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x34),iVar3);
            if (iVar11 != 0) {
              iVar16 = FUN_0c7001b0();
              if (iVar16 != 0) {
                if (*(code **)(iVar4 + 0x4c) != (code *)0x0) {
                  (**(code **)(iVar4 + 0x4c))(iVar4,iVar11,iVar3,*(undefined4 *)(iVar4 + 0x60));
                  FUN_0c700580(iVar11);
                }
                FUN_0c7001a0(iVar11,0);
              }
              iVar16 = FUN_0c7005b4(iVar11);
              if (iVar16 == 0) {
                iVar2 = *(int *)(*(int *)(iVar4 + 0x38) + 0x1c);
                iVar9 = *(int *)(iVar8 + 0x1c);
                iVar16 = func_0x0c595f78(iVar8);
                if ((-1 < (int)((uint)*(byte *)(iVar4 + 0x8c) << 0x1f)) &&
                   (iVar10 = FUN_0c700190(iVar11), iVar10 == 2)) {
                  iVar10 = func_0x0c596fa0(iVar4);
                  iVar8 = func_0x0c596fa0(iVar8);
                  if (iVar7 < iVar10 - iVar8) {
                    iVar7 = iVar10 - iVar8;
                  }
                }
                *(uint *)(iVar11 + 0x2c) = *(uint *)(iVar11 + 0x2c) & 0xfffffffe;
                FUN_0c70054c(iVar11,0);
                iVar8 = FUN_0c7005d4(iVar11);
                if ((iVar8 == 0) &&
                   (uStack_2c = func_0x0c596100(iVar11,0,0x5f), (uStack_2c & 0xff) != 0xff)) {
                  func_0x0c597338(0);
                  func_0x0c596708(iVar11,0xff,0);
                  func_0x0c597338(1);
                }
                uStack_2c = func_0x0c596100(iVar11,0,0x6c);
                if (uStack_2c != 0x100) {
                  func_0x0c597338(0);
                  func_0x0c596960(0);
                  func_0x0c596340(iVar11,0x100,0);
                  func_0x0c596a80(iVar11,0x100,0);
                  func_0x0c596960(0,1);
                  func_0x0c597338(1);
                  func_0x0c5976e0(iVar11);
                }
                uStack_34 = *(int *)(iVar11 + 4);
                iVar10 = *(int *)(uStack_34 + 0x1c);
                iVar8 = func_0x0c595f78(uStack_34);
                iVar2 = ((iVar9 - iVar2) - iVar16) + (iVar10 - iVar8);
                iVar16 = *(int *)(uStack_34 + 0x20);
                iVar8 = func_0x0c597318(uStack_34);
                iVar7 = (iVar16 - iVar8) + iVar7;
                iVar8 = iVar2 - *(int *)(iVar11 + 0x1c);
                iVar16 = iVar7 - *(int *)(iVar11 + 0x20);
                if (iVar8 != 0 || iVar16 != 0) {
                  *(int *)(iVar11 + 0x1c) = iVar2;
                  *(int *)(iVar11 + 0x20) = iVar7;
                  *(int *)(iVar11 + 0x24) = *(int *)(iVar11 + 0x24) + iVar8;
                  *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + iVar16;
                  func_0x0c5976c8(iVar11,iVar8,iVar16,0);
                }
              }
            }
          }
          else if (iVar11 != 0) {
            *(uint *)(iVar11 + 0x2c) = *(uint *)(iVar11 + 0x2c) | 1;
          }
          iVar3 = iVar3 + 1;
        } while (uVar13 != iVar3);
      }
    }
    if ((*(byte *)(iVar4 + 0x6c) & 4) != 0) {
      return;
    }
    *(byte *)(iVar4 + 0x6c) = *(byte *)(iVar4 + 0x6c) | 4;
    FUN_0c6fe184(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38));
    *(byte *)(iVar4 + 0x6c) = *(byte *)(iVar4 + 0x6c) & 0xfb;
    return;
  case 0x41:
    uVar5 = FUN_0c6fddc4();
    *(undefined4 *)(iVar4 + 0xa0) = uVar5;
  case 0x46:
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    return;
  case 0x42:
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd5264,0x2cc69ba4);
      return;
    }
    iVar7 = func_0x0c597408(param_1);
    uVar13 = *(uint *)(iVar3 + 0x5c);
    uVar12 = *(uint *)(iVar3 + 0x54);
    iVar4 = func_0x0c597318(*(undefined4 *)(iVar7 + 0x38));
    if (((int)(uVar13 ^ uVar12) < 0) || (uVar12 * uVar13 == 0)) {
      uVar13 = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
    }
    else {
      uVar12 = uVar12 + uVar13;
    }
    if (*(int *)(iVar7 + 0x9c) == 0) {
      fVar15 = (float)(longlong)-iVar4;
    }
    else {
      fVar15 = *(float *)(*(int *)(iVar7 + 0x9c) + 0x30);
    }
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    iVar8 = func_0x0c596ae8(*(undefined4 *)(iVar7 + 0x38));
    iVar16 = (int)((float)(longlong)(int)uVar12 + fVar15);
    iVar11 = *(int *)(iVar7 + 0x9c);
    if ((iVar8 < 0x14) && ((int)(uVar13 + 0x3c) < 0 != SCARRY4(uVar13,0x3c))) {
      if (iVar11 == 0) {
        uVar13 = *(byte *)(iVar7 + 0x98) & 1;
        if ((*(byte *)(iVar7 + 0x98) & 1) == 0) {
          FUN_0c6f4390(1);
          *(byte *)(iVar7 + 0x98) = *(byte *)(iVar7 + 0x98) | 1;
          *(uint *)(iVar3 + 0x58) = uVar13;
          *(uint *)(iVar3 + 0x5c) = uVar13;
          uStack_30 = 0x2cc784bc;
          uStack_3c = uVar13;
          uStack_38 = uVar13;
          uStack_34 = uVar13;
          uStack_2c = uVar13;
          FUN_0c8fb0e8(&uStack_3c);
          return;
        }
      }
      else {
code_r0x0c6fecb4:
        fVar15 = (float)(longlong)iVar16 - *(float *)(iVar11 + 0x30);
        if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
          if (-1 < (int)((uint)(fVar15 < -10.0) << 0x1f)) {
            return;
          }
        }
        else if (fVar15 == 10.0 || fVar15 < 10.0 != NAN(fVar15)) {
          return;
        }
      }
    }
    else if (iVar11 != 0) goto code_r0x0c6fecb4;
    iVar4 = iVar4 + iVar16;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (10 < iVar4) {
      FUN_0c6fdd10(iVar7,iVar16);
      *(undefined4 *)(iVar3 + 0x58) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
    }
    break;
  case 0x44:
    iVar3 = func_0x0c596908(param_1);
    *(undefined1 *)(iVar3 + 4) = 2;
    break;
  case 0x45:
    puVar6 = (undefined1 *)func_0x0c596908(param_1);
    *puVar6 = 1;
  }
  return;
}


