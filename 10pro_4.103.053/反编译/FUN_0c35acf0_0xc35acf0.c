// FUN_0c35acf0 @ 0xc35acf0  (thumb)

void FUN_0c35acf0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar15;
  uint unaff_r6;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uStack_34;
  uint uVar21;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  
  if (*(char *)(param_2 + 10) != '\0') {
    *(undefined1 *)(param_2 + 10) = 0;
  }
  iVar10 = FUN_0c367338(7);
  puVar15 = (undefined4 *)(param_2 + 4);
  if (iVar10 != 0) {
    uStack_28 = FUN_0c347c5c(puVar15);
    uStack_20 = (uint)*(byte *)(param_2 + 0xb);
    uStack_24 = (uint)*(ushort *)(param_2 + 0xc);
    FUN_0ca4ef40(7,0,0x2cbfd588,0x2cda01c4);
  }
  uVar13 = (uint)*(ushort *)(param_2 + 0xc);
  iVar10 = 2;
  uStack_24 = unaff_r4;
  uStack_20 = unaff_r5;
  uStack_1c = unaff_r6;
  iVar7 = FUN_0c35769c(puVar15,1);
  if (iVar7 == 0) {
    iVar10 = FUN_0c367338(3);
    if (iVar10 != 0) {
      uVar9 = FUN_0c347c5c(puVar15);
      FUN_0ca4ef40(3,0,0x2cbfd3c8,0x2cda022c,uVar9);
    }
    if ((bRam20101e3e != 0) && (iVar10 = FUN_0c347bf4(0x20101e38,puVar15), iVar10 == 0)) {
      bRam20101e3e = 0;
      FUN_0c353264(iRam20101e34);
      iRam20101e34 = 0;
    }
    if ((cRam20101e4e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e48,puVar15), iVar10 == 0)) {
      cRam20101e4e = '\0';
      FUN_0c353264(uRam20101e44);
      uRam20101e44 = 0;
    }
    if ((cRam20101e5e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e58,puVar15), iVar10 == 0)) {
      cRam20101e5e = '\0';
      FUN_0c353264(uRam20101e54);
      uRam20101e54 = 0;
    }
    if ((cRam20101e6e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e68,puVar15), iVar10 == 0)) {
      cRam20101e6e = '\0';
      FUN_0c353264(uRam20101e64);
      uRam20101e64 = 0;
    }
    if ((cRam20101e7e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e78,puVar15), iVar10 == 0)) {
      cRam20101e7e = '\0';
      FUN_0c353264(uRam20101e74);
      uRam20101e74 = 0;
    }
    if ((cRam20101e8e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e88,puVar15), iVar10 == 0)) {
      cRam20101e8e = '\0';
      FUN_0c353264(uRam20101e84);
      uRam20101e84 = 0;
    }
    if ((cRam20101e9e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e98,puVar15), iVar10 == 0)) {
      cRam20101e9e = '\0';
      FUN_0c353264(uRam20101e94);
      uRam20101e94 = 0;
    }
    if ((cRam20101eae != '\0') && (iVar10 = FUN_0c347bf4(0x20101ea8,puVar15), iVar10 == 0)) {
      cRam20101eae = '\0';
      FUN_0c353264(uRam20101ea4);
      uRam20101ea4 = 0;
    }
    if ((cRam20101ebe != '\0') && (iVar10 = FUN_0c347bf4(0x20101eb8,puVar15), iVar10 == 0)) {
      cRam20101ebe = '\0';
      FUN_0c353264(uRam20101eb4);
      uRam20101eb4 = 0;
    }
    if ((cRam20101ece != '\0') && (iVar10 = FUN_0c347bf4(0x20101ec8,puVar15), iVar10 == 0)) {
      cRam20101ece = '\0';
      FUN_0c353264(uRam20101ec4);
      uRam20101ec4 = 0;
    }
    if ((cRam20101ede != '\0') && (iVar10 = FUN_0c347bf4(0x20101ed8,puVar15), iVar10 == 0)) {
      cRam20101ede = '\0';
      FUN_0c353264(uRam20101ed4);
      uRam20101ed4 = 0;
    }
    if ((cRam20101eee != '\0') && (iVar10 = FUN_0c347bf4(0x20101ee8,puVar15), iVar10 == 0)) {
      cRam20101eee = '\0';
      FUN_0c353264(uRam20101ee4);
      uRam20101ee4 = 0;
    }
    if ((cRam20101efe != '\0') && (iVar10 = FUN_0c347bf4(0x20101ef8,puVar15), iVar10 == 0)) {
      cRam20101efe = '\0';
      FUN_0c353264(uRam20101ef4);
      uRam20101ef4 = 0;
    }
    if ((cRam20101f0e != '\0') && (iVar10 = FUN_0c347bf4(0x20101f08,puVar15), iVar10 == 0)) {
      cRam20101f0e = '\0';
      FUN_0c353264(uRam20101f04);
      uRam20101f04 = 0;
    }
    if ((cRam20101f1e != '\0') && (iVar10 = FUN_0c347bf4(0x20101f18,puVar15), iVar10 == 0)) {
      cRam20101f1e = '\0';
      FUN_0c353264(uRam20101f14);
      uRam20101f14 = 0;
    }
    if (cRam20101f2e == '\0') {
      return;
    }
    iVar10 = FUN_0c347bf4(0x20101f28,puVar15);
    if (iVar10 != 0) {
      return;
    }
    cRam20101f2e = 0;
    FUN_0c353264(uRam20101f24);
    uRam20101f24 = 0;
    return;
  }
  if (puRam20101e20 != (undefined4 *)0x20101e20) {
    uVar16 = 0;
    uStack_34 = 0;
    uVar21 = 0;
    iVar14 = 0;
    uStack_2c = (int *)0x0;
    puVar17 = puRam20101e20;
    puVar19 = (undefined4 *)*puRam20101e20;
    do {
      iVar8 = FUN_0c347bf4((int)puVar17 + 10,puVar15);
      if (iVar8 == 0) {
        uVar11 = (uint)*(byte *)(puVar17 + 2);
        uVar20 = uVar11;
        if ((uVar11 == 4) || (uVar11 == 5)) {
          iVar8 = 0;
        }
        else if (((uVar11 == 0) || (uVar11 == 2)) || (uVar11 == 3)) {
          iVar8 = 1;
        }
        else if ((uVar11 == 6) || (uVar11 == 0x17)) {
          iVar8 = 2;
        }
        else if (uVar11 == 8) {
          iVar8 = 3;
        }
        else {
          if (uVar11 != 7) goto LAB_0c35a240;
          iVar8 = 4;
          uVar20 = 7;
        }
        uVar18 = (uint)*(byte *)(iVar8 * 0x22 + (uint)*(byte *)((int)puVar17 + 9) * 4 + 0x2cda026e);
        if ((uVar18 <= uVar16) && ((uVar16 != uVar18 || (uVar11 != uVar13)))) goto LAB_0c35a1f8;
        uVar21 = (uint)*(ushort *)
                        ((uint)*(byte *)((int)puVar17 + 9) * 4 + iVar8 * 0x22 + 0x2cda0270);
        uRam20101e32 = (undefined2)uVar20;
        puVar12 = (undefined4 *)*puVar19;
        uStack_2c = (int *)0x10;
        iVar14 = iVar7;
        uVar16 = uVar18;
        uStack_34 = uVar20;
      }
      else {
LAB_0c35a1f8:
        puVar12 = (undefined4 *)*puVar19;
      }
      bVar3 = puVar19 != (undefined4 *)0x20101e20;
      puVar17 = puVar19;
      puVar19 = puVar12;
    } while (bVar3);
    if (iVar14 != 0) {
      piVar6 = (int *)*piRam20101e28;
      piVar5 = piRam20101e28;
      do {
        piVar4 = piVar6;
        if (piVar5 == (int *)0x20101e28) {
LAB_0c35a2e4:
          if (uStack_2c == (int *)0x0) {
            iVar10 = FUN_0c367338(3);
            if (iVar10 == 0) {
              return;
            }
            FUN_0ca4ef40(3,0,0x2cbfd430,0x2cda022c,uStack_2c);
            return;
          }
          if (iVar10 == 0) {
            if ((uVar16 & 0x20) == 0) {
              if (uVar21 == 0) {
                return;
              }
              if ((bRam20101e3e != 0) && (iVar7 = FUN_0c347bf4(0x20101e38,puVar15), iVar7 == 0)) {
                bRam20101e3e = (byte)iVar10;
                FUN_0c353264(iRam20101e34);
                iRam20101e34 = iVar10;
              }
              if ((cRam20101e4e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e48,puVar15), iVar10 == 0)
                 ) {
                cRam20101e4e = '\0';
                FUN_0c353264(uRam20101e44);
                uRam20101e44 = 0;
              }
              if ((cRam20101e5e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e58,puVar15), iVar10 == 0)
                 ) {
                cRam20101e5e = '\0';
                FUN_0c353264(uRam20101e54);
                uRam20101e54 = 0;
              }
              if ((cRam20101e6e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e68,puVar15), iVar10 == 0)
                 ) {
                cRam20101e6e = '\0';
                FUN_0c353264(uRam20101e64);
                uRam20101e64 = 0;
              }
              if ((cRam20101e7e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e78,puVar15), iVar10 == 0)
                 ) {
                cRam20101e7e = '\0';
                FUN_0c353264(uRam20101e74);
                uRam20101e74 = 0;
              }
              if ((cRam20101e8e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e88,puVar15), iVar10 == 0)
                 ) {
                cRam20101e8e = '\0';
                FUN_0c353264(uRam20101e84);
                uRam20101e84 = 0;
              }
              if ((cRam20101e9e != '\0') && (iVar10 = FUN_0c347bf4(0x20101e98,puVar15), iVar10 == 0)
                 ) {
                cRam20101e9e = '\0';
                FUN_0c353264(uRam20101e94);
                uRam20101e94 = 0;
              }
              if ((cRam20101eae != '\0') && (iVar10 = FUN_0c347bf4(0x20101ea8,puVar15), iVar10 == 0)
                 ) {
                cRam20101eae = '\0';
                FUN_0c353264(uRam20101ea4);
                uRam20101ea4 = 0;
              }
              if ((cRam20101ebe != '\0') && (iVar10 = FUN_0c347bf4(0x20101eb8,puVar15), iVar10 == 0)
                 ) {
                cRam20101ebe = '\0';
                FUN_0c353264(uRam20101eb4);
                uRam20101eb4 = 0;
              }
              if ((cRam20101ece != '\0') && (iVar10 = FUN_0c347bf4(0x20101ec8,puVar15), iVar10 == 0)
                 ) {
                cRam20101ece = '\0';
                FUN_0c353264(uRam20101ec4);
                uRam20101ec4 = 0;
              }
              if ((cRam20101ede != '\0') && (iVar10 = FUN_0c347bf4(0x20101ed8,puVar15), iVar10 == 0)
                 ) {
                cRam20101ede = '\0';
                FUN_0c353264(uRam20101ed4);
                uRam20101ed4 = 0;
              }
              if ((cRam20101eee != '\0') && (iVar10 = FUN_0c347bf4(0x20101ee8,puVar15), iVar10 == 0)
                 ) {
                cRam20101eee = '\0';
                FUN_0c353264(uRam20101ee4);
                uRam20101ee4 = 0;
              }
              if ((cRam20101efe != '\0') && (iVar10 = FUN_0c347bf4(0x20101ef8,puVar15), iVar10 == 0)
                 ) {
                cRam20101efe = '\0';
                FUN_0c353264(uRam20101ef4);
                uRam20101ef4 = 0;
              }
              if ((cRam20101f0e != '\0') && (iVar10 = FUN_0c347bf4(0x20101f08,puVar15), iVar10 == 0)
                 ) {
                cRam20101f0e = '\0';
                FUN_0c353264(uRam20101f04);
                uRam20101f04 = 0;
              }
              if ((cRam20101f1e != '\0') && (iVar10 = FUN_0c347bf4(0x20101f18,puVar15), iVar10 == 0)
                 ) {
                cRam20101f1e = '\0';
                FUN_0c353264(uRam20101f14);
                uRam20101f14 = 0;
              }
              if ((cRam20101f2e != '\0') && (iVar10 = FUN_0c347bf4(0x20101f28,puVar15), iVar10 == 0)
                 ) {
                cRam20101f2e = '\0';
                FUN_0c353264(uRam20101f24);
                uRam20101f24 = 0;
              }
              uVar13 = (uint)bRam20101e3e;
              if (uVar13 != 0) {
                if (cRam20101e4e == '\0') {
                  uVar13 = 1;
                }
                else if (cRam20101e5e == '\0') {
                  uVar13 = 2;
                }
                else if (cRam20101e6e == '\0') {
                  uVar13 = 3;
                }
                else if (cRam20101e7e == '\0') {
                  uVar13 = 4;
                }
                else if (cRam20101e8e == '\0') {
                  uVar13 = 5;
                }
                else if (cRam20101e9e == '\0') {
                  uVar13 = 6;
                }
                else if (cRam20101eae == '\0') {
                  uVar13 = 7;
                }
                else if (cRam20101ebe == '\0') {
                  uVar13 = 8;
                }
                else if (cRam20101ece == '\0') {
                  uVar13 = 9;
                }
                else if (cRam20101ede == '\0') {
                  uVar13 = 10;
                }
                else if (cRam20101eee == '\0') {
                  uVar13 = 0xb;
                }
                else if (cRam20101efe == '\0') {
                  uVar13 = 0xc;
                }
                else if (cRam20101f0e == '\0') {
                  uVar13 = 0xd;
                }
                else if (cRam20101f1e == '\0') {
                  uVar13 = 0xe;
                }
                else {
                  if (cRam20101f2e != '\0') {
                    iVar10 = FUN_0c367338(3);
                    if (iVar10 == 0) {
                      return;
                    }
                    FUN_0ca4ef40(3,0,0x2cbfd45c,0x2cda01d8,0x10,0x10);
                    return;
                  }
                  uVar13 = 0xf;
                }
              }
              iVar10 = uVar13 * 0x10;
              *(char *)(iVar10 + 0x20101e3f) = (char)uVar16;
              *(short *)(iVar10 + 0x20101e40) = (short)uStack_34;
              *(undefined1 *)(iVar10 + 0x20101e3e) = 1;
              iVar10 = uVar13 * 0x10;
              *(undefined4 *)(iVar10 + 0x20101e38) = *puVar15;
              *(undefined2 *)(iVar10 + 0x20101e3c) = *(undefined2 *)(param_2 + 8);
              if (*(int *)((uVar13 + 1) * 0x10 + 0x20101e24) != 0) {
                FUN_0c353264();
              }
              uVar9 = FUN_0c353188(uVar21,0,0,0,0xc35acf1,iVar10 + 0x20101e34);
              *(undefined4 *)((uVar13 + 1) * 0x10 + 0x20101e24) = uVar9;
              return;
            }
          }
          else if ((uVar16 & 0x20) == 0) {
            if ((uVar16 & 0x10) == 0) {
              return;
            }
            uVar16 = uVar16 & 0xf;
            uStack_18 = uStack_20;
            uStack_1c = uStack_24;
            if (uVar16 < 7) {
              piVar6 = (int *)*piRam20101e28;
              piVar5 = piRam20101e28;
              while (piVar4 = piVar6, piVar5 != (int *)0x20101e28) {
                iVar10 = FUN_0c347bf4(piVar5 + 2,puVar15);
                if (iVar10 == 0) {
                  if ((short)piVar5[7] == 0) {
                    uVar13 = *(uint *)(uVar16 * 10 + 0x2cda032c);
                    uStack_28 = *(uint *)(uVar16 * 10 + 0x2cda0330);
                    uVar2 = *(undefined2 *)(uVar16 * 10 + 0x2cda0334);
                    cVar1 = *(char *)((int)piVar5 + 0xe);
                  }
                  else {
                    uVar13 = *(uint *)((int)piVar5 + 0x1a);
                    uStack_28 = *(uint *)((int)piVar5 + 0x1e);
                    uVar2 = *(undefined2 *)((int)piVar5 + 0x22);
                    cVar1 = *(char *)((int)piVar5 + 0xe);
                  }
                  uStack_24 = CONCAT22(uStack_24._2_2_,uVar2);
                  uStack_2c = (int *)uVar13;
                  if (cVar1 == '\x01') {
                    uStack_2c._0_2_ = (ushort)uVar13;
                    if ((*(ushort *)(piVar5 + 4) <= (ushort)uStack_2c) &&
                       (uStack_2c._2_2_ = (ushort)(uVar13 >> 0x10),
                       uStack_2c._2_2_ <= *(ushort *)(piVar5 + 4))) {
                      return;
                    }
                    FUN_0c359f1c(puVar15);
                    return;
                  }
                  iVar10 = FUN_0c367338(7);
                  if (iVar10 != 0) {
                    uVar9 = FUN_0c347c5c(puVar15);
                    FUN_0ca4ef40(7,0,0x2cbfd348,0x2cda0218,uVar9,(uint)uStack_2c & 0xffff,
                                 (uint)uStack_2c >> 0x10,uStack_28 & 0xffff,uStack_28 >> 0x10);
                  }
                  iVar10 = FUN_0c35f520(0,puVar15,&uStack_2c);
                  if (iVar10 == 0) {
                    if (piVar5[5] != 0) {
                      FUN_0c353264();
                    }
                    iVar10 = FUN_0ca48458();
                    iVar10 = iVar10 % 500 + 0x9c4;
                    iVar10 = FUN_0c353188(iVar10,iVar10 >> 0x1f,0,0,0xc35ac4d,piVar5);
                    piVar5[5] = iVar10;
                    return;
                  }
                  iVar7 = FUN_0c367338(3);
                  if (iVar7 == 0) {
                    return;
                  }
                  FUN_0ca4ef40(3,0,0x2cbfd394,0x2cda0218,iVar10);
                  return;
                }
                piVar6 = (int *)*piVar4;
                piVar5 = piVar4;
              }
              iVar10 = FUN_0c367338(3);
              if (iVar10 != 0) {
                uVar9 = FUN_0c347c5c(puVar15);
                FUN_0ca4ef40(3,0,0x2cbfd31c,0x2cda0218,uVar9);
              }
            }
            else {
              iVar10 = FUN_0c367338(3);
              if (iVar10 != 0) {
                FUN_0ca4ef40(3,0,0x2cbfd2f0,0x2cda0218,uVar16,6);
              }
            }
            return;
          }
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = uStack_1c & 0xffff0000;
          piVar6 = (int *)*piRam20101e28;
          piVar5 = piRam20101e28;
          while( true ) {
            piVar4 = piVar6;
            if (piVar5 == (int *)0x20101e28) {
              iVar10 = FUN_0c367338(3);
              if (iVar10 != 0) {
                uVar9 = FUN_0c347c5c(puVar15);
                FUN_0ca4ef40(3,0,0x2cbfd264,0x2cda01e8,uVar9);
              }
              return;
            }
            iVar10 = FUN_0c347bf4(piVar5 + 2,puVar15);
            if (iVar10 == 0) break;
            piVar6 = (int *)*piVar4;
            piVar5 = piVar4;
          }
          if (*(char *)((int)piVar5 + 0xe) == '\0') {
            return;
          }
          if (*(char *)((int)piVar5 + 0xf) == '\x01') {
            return;
          }
          iVar10 = FUN_0c367338(7);
          if (iVar10 != 0) {
            uVar9 = FUN_0c347c5c(puVar15);
            FUN_0ca4ef40(7,0,0x2cbfd298,0x2cda01e8,uVar9);
          }
          iVar10 = FUN_0c35f520(0,puVar15,&uStack_24);
          if (iVar10 == 0) {
            *(undefined1 *)((int)piVar5 + 0xf) = 1;
            if (piVar5[5] != 0) {
              FUN_0c353264();
            }
            iVar10 = FUN_0ca48458();
            iVar10 = iVar10 % 500 + 0x9c4;
            uStack_2c = piVar5;
            iVar10 = FUN_0c353188(iVar10,iVar10 >> 0x1f,0,0,0xc35ac4d);
            piVar5[5] = iVar10;
            return;
          }
          iVar7 = FUN_0c367338(3);
          if (iVar7 == 0) {
            return;
          }
          FUN_0ca4ef40(3,0,0x2cbfd2bc,0x2cda01e8,iVar10);
          return;
        }
        iVar7 = FUN_0c347bf4(piVar5 + 2,puVar15);
        if (iVar7 == 0) {
          if ((*(short *)(piVar5 + 7) != 0) && (*(ushort *)(piVar5 + 9) != 0)) {
            uVar21 = (uint)*(ushort *)(piVar5 + 9);
          }
          goto LAB_0c35a2e4;
        }
        piVar6 = (int *)*piVar4;
        piVar5 = piVar4;
      } while( true );
    }
  }
LAB_0c35a240:
  iVar10 = FUN_0c367338(3);
  if (iVar10 != 0) {
    uVar9 = FUN_0c347c5c(puVar15);
    FUN_0ca4ef40(3,0,0x2cbfd3f4,0x2cda022c,uVar9,0);
  }
  return;
}


