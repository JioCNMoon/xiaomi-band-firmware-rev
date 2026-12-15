// FUN_0c35a1b6 @ 0xc35a1b6  (thumb)

void FUN_0c35a1b6(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uStack_34;
  uint uVar17;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar6 = FUN_0c35769c(param_1,1);
  if (iVar6 == 0) {
    iVar6 = FUN_0c367338(3);
    if (iVar6 != 0) {
      uVar8 = FUN_0c347c5c(param_1);
      FUN_0ca4ef40(3,0,0x2cbfd3c8,0x2cda022c,uVar8);
    }
    if ((bRam20101e3e != 0) && (iVar6 = FUN_0c347bf4(0x20101e38,param_1), iVar6 == 0)) {
      bRam20101e3e = 0;
      FUN_0c353264(iRam20101e34);
      iRam20101e34 = 0;
    }
    if ((cRam20101e4e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e48,param_1), iVar6 == 0)) {
      cRam20101e4e = '\0';
      FUN_0c353264(uRam20101e44);
      uRam20101e44 = 0;
    }
    if ((cRam20101e5e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e58,param_1), iVar6 == 0)) {
      cRam20101e5e = '\0';
      FUN_0c353264(uRam20101e54);
      uRam20101e54 = 0;
    }
    if ((cRam20101e6e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e68,param_1), iVar6 == 0)) {
      cRam20101e6e = '\0';
      FUN_0c353264(uRam20101e64);
      uRam20101e64 = 0;
    }
    if ((cRam20101e7e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e78,param_1), iVar6 == 0)) {
      cRam20101e7e = '\0';
      FUN_0c353264(uRam20101e74);
      uRam20101e74 = 0;
    }
    if ((cRam20101e8e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e88,param_1), iVar6 == 0)) {
      cRam20101e8e = '\0';
      FUN_0c353264(uRam20101e84);
      uRam20101e84 = 0;
    }
    if ((cRam20101e9e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e98,param_1), iVar6 == 0)) {
      cRam20101e9e = '\0';
      FUN_0c353264(uRam20101e94);
      uRam20101e94 = 0;
    }
    if ((cRam20101eae != '\0') && (iVar6 = FUN_0c347bf4(0x20101ea8,param_1), iVar6 == 0)) {
      cRam20101eae = '\0';
      FUN_0c353264(uRam20101ea4);
      uRam20101ea4 = 0;
    }
    if ((cRam20101ebe != '\0') && (iVar6 = FUN_0c347bf4(0x20101eb8,param_1), iVar6 == 0)) {
      cRam20101ebe = '\0';
      FUN_0c353264(uRam20101eb4);
      uRam20101eb4 = 0;
    }
    if ((cRam20101ece != '\0') && (iVar6 = FUN_0c347bf4(0x20101ec8,param_1), iVar6 == 0)) {
      cRam20101ece = '\0';
      FUN_0c353264(uRam20101ec4);
      uRam20101ec4 = 0;
    }
    if ((cRam20101ede != '\0') && (iVar6 = FUN_0c347bf4(0x20101ed8,param_1), iVar6 == 0)) {
      cRam20101ede = '\0';
      FUN_0c353264(uRam20101ed4);
      uRam20101ed4 = 0;
    }
    if ((cRam20101eee != '\0') && (iVar6 = FUN_0c347bf4(0x20101ee8,param_1), iVar6 == 0)) {
      cRam20101eee = '\0';
      FUN_0c353264(uRam20101ee4);
      uRam20101ee4 = 0;
    }
    if ((cRam20101efe != '\0') && (iVar6 = FUN_0c347bf4(0x20101ef8,param_1), iVar6 == 0)) {
      cRam20101efe = '\0';
      FUN_0c353264(uRam20101ef4);
      uRam20101ef4 = 0;
    }
    if ((cRam20101f0e != '\0') && (iVar6 = FUN_0c347bf4(0x20101f08,param_1), iVar6 == 0)) {
      cRam20101f0e = '\0';
      FUN_0c353264(uRam20101f04);
      uRam20101f04 = 0;
    }
    if ((cRam20101f1e != '\0') && (iVar6 = FUN_0c347bf4(0x20101f18,param_1), iVar6 == 0)) {
      cRam20101f1e = '\0';
      FUN_0c353264(uRam20101f14);
      uRam20101f14 = 0;
    }
    if (cRam20101f2e == '\0') {
      return;
    }
    iVar6 = FUN_0c347bf4(0x20101f28,param_1);
    if (iVar6 != 0) {
      return;
    }
    cRam20101f2e = 0;
    FUN_0c353264(uRam20101f24);
    uRam20101f24 = 0;
    return;
  }
  if (puRam20101e20 != (undefined4 *)0x20101e20) {
    uVar13 = 0;
    uStack_34 = 0;
    uVar17 = 0;
    iVar12 = 0;
    uStack_2c = (int *)0x0;
    puVar14 = puRam20101e20;
    puVar16 = (undefined4 *)*puRam20101e20;
    do {
      iVar7 = FUN_0c347bf4((int)puVar14 + 10,param_1);
      if (iVar7 == 0) {
        uVar9 = (uint)*(byte *)(puVar14 + 2);
        uVar11 = uVar9;
        if ((uVar9 == 4) || (uVar9 == 5)) {
          iVar7 = 0;
        }
        else if (((uVar9 == 0) || (uVar9 == 2)) || (uVar9 == 3)) {
          iVar7 = 1;
        }
        else if ((uVar9 == 6) || (uVar9 == 0x17)) {
          iVar7 = 2;
        }
        else if (uVar9 == 8) {
          iVar7 = 3;
        }
        else {
          if (uVar9 != 7) goto LAB_0c35a240;
          iVar7 = 4;
          uVar11 = 7;
        }
        uVar15 = (uint)*(byte *)(iVar7 * 0x22 + (uint)*(byte *)((int)puVar14 + 9) * 4 + 0x2cda026e);
        if ((uVar15 <= uVar13) && ((uVar13 != uVar15 || (uVar9 != param_3)))) goto LAB_0c35a1f8;
        uVar17 = (uint)*(ushort *)
                        ((uint)*(byte *)((int)puVar14 + 9) * 4 + iVar7 * 0x22 + 0x2cda0270);
        uRam20101e32 = (undefined2)uVar11;
        puVar10 = (undefined4 *)*puVar16;
        uStack_2c = (int *)0x10;
        iVar12 = iVar6;
        uVar13 = uVar15;
        uStack_34 = uVar11;
      }
      else {
LAB_0c35a1f8:
        puVar10 = (undefined4 *)*puVar16;
      }
      bVar2 = puVar16 != (undefined4 *)0x20101e20;
      puVar14 = puVar16;
      puVar16 = puVar10;
    } while (bVar2);
    if (iVar12 != 0) {
      piVar5 = (int *)*piRam20101e28;
      piVar4 = piRam20101e28;
      do {
        piVar3 = piVar5;
        if (piVar4 == (int *)0x20101e28) {
LAB_0c35a2e4:
          if (uStack_2c == (int *)0x0) {
            iVar6 = FUN_0c367338(3);
            if (iVar6 == 0) {
              return;
            }
            FUN_0ca4ef40(3,0,0x2cbfd430,0x2cda022c,uStack_2c);
            return;
          }
          if (param_4 == 0) {
            if ((uVar13 & 0x20) == 0) {
              if (uVar17 == 0) {
                return;
              }
              if ((bRam20101e3e != 0) && (iVar6 = FUN_0c347bf4(0x20101e38,param_1), iVar6 == 0)) {
                bRam20101e3e = (byte)param_4;
                FUN_0c353264(iRam20101e34);
                iRam20101e34 = param_4;
              }
              if ((cRam20101e4e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e48,param_1), iVar6 == 0))
              {
                cRam20101e4e = '\0';
                FUN_0c353264(uRam20101e44);
                uRam20101e44 = 0;
              }
              if ((cRam20101e5e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e58,param_1), iVar6 == 0))
              {
                cRam20101e5e = '\0';
                FUN_0c353264(uRam20101e54);
                uRam20101e54 = 0;
              }
              if ((cRam20101e6e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e68,param_1), iVar6 == 0))
              {
                cRam20101e6e = '\0';
                FUN_0c353264(uRam20101e64);
                uRam20101e64 = 0;
              }
              if ((cRam20101e7e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e78,param_1), iVar6 == 0))
              {
                cRam20101e7e = '\0';
                FUN_0c353264(uRam20101e74);
                uRam20101e74 = 0;
              }
              if ((cRam20101e8e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e88,param_1), iVar6 == 0))
              {
                cRam20101e8e = '\0';
                FUN_0c353264(uRam20101e84);
                uRam20101e84 = 0;
              }
              if ((cRam20101e9e != '\0') && (iVar6 = FUN_0c347bf4(0x20101e98,param_1), iVar6 == 0))
              {
                cRam20101e9e = '\0';
                FUN_0c353264(uRam20101e94);
                uRam20101e94 = 0;
              }
              if ((cRam20101eae != '\0') && (iVar6 = FUN_0c347bf4(0x20101ea8,param_1), iVar6 == 0))
              {
                cRam20101eae = '\0';
                FUN_0c353264(uRam20101ea4);
                uRam20101ea4 = 0;
              }
              if ((cRam20101ebe != '\0') && (iVar6 = FUN_0c347bf4(0x20101eb8,param_1), iVar6 == 0))
              {
                cRam20101ebe = '\0';
                FUN_0c353264(uRam20101eb4);
                uRam20101eb4 = 0;
              }
              if ((cRam20101ece != '\0') && (iVar6 = FUN_0c347bf4(0x20101ec8,param_1), iVar6 == 0))
              {
                cRam20101ece = '\0';
                FUN_0c353264(uRam20101ec4);
                uRam20101ec4 = 0;
              }
              if ((cRam20101ede != '\0') && (iVar6 = FUN_0c347bf4(0x20101ed8,param_1), iVar6 == 0))
              {
                cRam20101ede = '\0';
                FUN_0c353264(uRam20101ed4);
                uRam20101ed4 = 0;
              }
              if ((cRam20101eee != '\0') && (iVar6 = FUN_0c347bf4(0x20101ee8,param_1), iVar6 == 0))
              {
                cRam20101eee = '\0';
                FUN_0c353264(uRam20101ee4);
                uRam20101ee4 = 0;
              }
              if ((cRam20101efe != '\0') && (iVar6 = FUN_0c347bf4(0x20101ef8,param_1), iVar6 == 0))
              {
                cRam20101efe = '\0';
                FUN_0c353264(uRam20101ef4);
                uRam20101ef4 = 0;
              }
              if ((cRam20101f0e != '\0') && (iVar6 = FUN_0c347bf4(0x20101f08,param_1), iVar6 == 0))
              {
                cRam20101f0e = '\0';
                FUN_0c353264(uRam20101f04);
                uRam20101f04 = 0;
              }
              if ((cRam20101f1e != '\0') && (iVar6 = FUN_0c347bf4(0x20101f18,param_1), iVar6 == 0))
              {
                cRam20101f1e = '\0';
                FUN_0c353264(uRam20101f14);
                uRam20101f14 = 0;
              }
              if ((cRam20101f2e != '\0') && (iVar6 = FUN_0c347bf4(0x20101f28,param_1), iVar6 == 0))
              {
                cRam20101f2e = '\0';
                FUN_0c353264(uRam20101f24);
                uRam20101f24 = 0;
              }
              uVar11 = (uint)bRam20101e3e;
              if (uVar11 != 0) {
                if (cRam20101e4e == '\0') {
                  uVar11 = 1;
                }
                else if (cRam20101e5e == '\0') {
                  uVar11 = 2;
                }
                else if (cRam20101e6e == '\0') {
                  uVar11 = 3;
                }
                else if (cRam20101e7e == '\0') {
                  uVar11 = 4;
                }
                else if (cRam20101e8e == '\0') {
                  uVar11 = 5;
                }
                else if (cRam20101e9e == '\0') {
                  uVar11 = 6;
                }
                else if (cRam20101eae == '\0') {
                  uVar11 = 7;
                }
                else if (cRam20101ebe == '\0') {
                  uVar11 = 8;
                }
                else if (cRam20101ece == '\0') {
                  uVar11 = 9;
                }
                else if (cRam20101ede == '\0') {
                  uVar11 = 10;
                }
                else if (cRam20101eee == '\0') {
                  uVar11 = 0xb;
                }
                else if (cRam20101efe == '\0') {
                  uVar11 = 0xc;
                }
                else if (cRam20101f0e == '\0') {
                  uVar11 = 0xd;
                }
                else if (cRam20101f1e == '\0') {
                  uVar11 = 0xe;
                }
                else {
                  if (cRam20101f2e != '\0') {
                    iVar6 = FUN_0c367338(3);
                    if (iVar6 == 0) {
                      return;
                    }
                    FUN_0ca4ef40(3,0,0x2cbfd45c,0x2cda01d8,0x10,0x10);
                    return;
                  }
                  uVar11 = 0xf;
                }
              }
              iVar6 = uVar11 * 0x10;
              *(char *)(iVar6 + 0x20101e3f) = (char)uVar13;
              *(short *)(iVar6 + 0x20101e40) = (short)uStack_34;
              *(undefined1 *)(iVar6 + 0x20101e3e) = 1;
              iVar6 = uVar11 * 0x10;
              *(undefined4 *)(iVar6 + 0x20101e38) = *param_1;
              *(undefined2 *)(iVar6 + 0x20101e3c) = *(undefined2 *)(param_1 + 1);
              if (*(int *)((uVar11 + 1) * 0x10 + 0x20101e24) != 0) {
                FUN_0c353264();
              }
              uVar8 = FUN_0c353188(uVar17,0,0,0,&UNK_0c35acf1,iVar6 + 0x20101e34);
              *(undefined4 *)((uVar11 + 1) * 0x10 + 0x20101e24) = uVar8;
              return;
            }
          }
          else if ((uVar13 & 0x20) == 0) {
            if ((uVar13 & 0x10) == 0) {
              return;
            }
            uVar13 = uVar13 & 0xf;
            if (uVar13 < 7) {
              piVar5 = (int *)*piRam20101e28;
              piVar4 = piRam20101e28;
              while (piVar3 = piVar5, piVar4 != (int *)0x20101e28) {
                iVar6 = FUN_0c347bf4(piVar4 + 2,param_1);
                if (iVar6 == 0) {
                  if ((short)piVar4[7] == 0) {
                    uVar17 = *(uint *)(uVar13 * 10 + 0x2cda032c);
                    uStack_28 = *(uint *)(uVar13 * 10 + 0x2cda0330);
                    cVar1 = *(char *)((int)piVar4 + 0xe);
                  }
                  else {
                    uVar17 = *(uint *)((int)piVar4 + 0x1a);
                    uStack_28 = *(uint *)((int)piVar4 + 0x1e);
                    cVar1 = *(char *)((int)piVar4 + 0xe);
                  }
                  uStack_2c = (int *)uVar17;
                  if (cVar1 == '\x01') {
                    uStack_2c._0_2_ = (ushort)uVar17;
                    if ((*(ushort *)(piVar4 + 4) <= (ushort)uStack_2c) &&
                       (uStack_2c._2_2_ = (ushort)(uVar17 >> 0x10),
                       uStack_2c._2_2_ <= *(ushort *)(piVar4 + 4))) {
                      return;
                    }
                    FUN_0c359f1c(param_1);
                    return;
                  }
                  iVar6 = FUN_0c367338(7);
                  if (iVar6 != 0) {
                    uVar8 = FUN_0c347c5c(param_1);
                    FUN_0ca4ef40(7,0,0x2cbfd348,0x2cda0218,uVar8,(uint)uStack_2c & 0xffff,
                                 (uint)uStack_2c >> 0x10,uStack_28 & 0xffff,uStack_28 >> 0x10);
                  }
                  iVar6 = FUN_0c35f520(0,param_1,&uStack_2c);
                  if (iVar6 == 0) {
                    if (piVar4[5] != 0) {
                      FUN_0c353264();
                    }
                    iVar6 = FUN_0ca48458();
                    iVar6 = iVar6 % 500 + 0x9c4;
                    iVar6 = FUN_0c353188(iVar6,iVar6 >> 0x1f,0,0,&UNK_0c35ac4d,piVar4);
                    piVar4[5] = iVar6;
                    return;
                  }
                  iVar12 = FUN_0c367338(3);
                  if (iVar12 == 0) {
                    return;
                  }
                  FUN_0ca4ef40(3,0,0x2cbfd394,0x2cda0218,iVar6);
                  return;
                }
                piVar5 = (int *)*piVar3;
                piVar4 = piVar3;
              }
              iVar6 = FUN_0c367338(3);
              if (iVar6 != 0) {
                uVar8 = FUN_0c347c5c(param_1);
                FUN_0ca4ef40(3,0,0x2cbfd31c,0x2cda0218,uVar8);
              }
            }
            else {
              iVar6 = FUN_0c367338(3);
              if (iVar6 != 0) {
                FUN_0ca4ef40(3,0,0x2cbfd2f0,0x2cda0218,uVar13,6);
              }
            }
            return;
          }
          piVar5 = (int *)*piRam20101e28;
          piVar4 = piRam20101e28;
          while( true ) {
            piVar3 = piVar5;
            if (piVar4 == (int *)0x20101e28) {
              iVar6 = FUN_0c367338(3);
              if (iVar6 != 0) {
                uVar8 = FUN_0c347c5c(param_1);
                FUN_0ca4ef40(3,0,0x2cbfd264,0x2cda01e8,uVar8);
              }
              return;
            }
            iVar6 = FUN_0c347bf4(piVar4 + 2,param_1);
            if (iVar6 == 0) break;
            piVar5 = (int *)*piVar3;
            piVar4 = piVar3;
          }
          if (*(char *)((int)piVar4 + 0xe) == '\0') {
            return;
          }
          if (*(char *)((int)piVar4 + 0xf) == '\x01') {
            return;
          }
          iVar6 = FUN_0c367338(7);
          if (iVar6 != 0) {
            uVar8 = FUN_0c347c5c(param_1);
            FUN_0ca4ef40(7,0,0x2cbfd298,0x2cda01e8,uVar8);
          }
          iVar6 = FUN_0c35f520(0,param_1,&stack0xffffffdc);
          if (iVar6 == 0) {
            *(undefined1 *)((int)piVar4 + 0xf) = 1;
            if (piVar4[5] != 0) {
              FUN_0c353264();
            }
            iVar6 = FUN_0ca48458();
            iVar6 = iVar6 % 500 + 0x9c4;
            uStack_2c = piVar4;
            iVar6 = FUN_0c353188(iVar6,iVar6 >> 0x1f,0,0,&UNK_0c35ac4d);
            piVar4[5] = iVar6;
            return;
          }
          iVar12 = FUN_0c367338(3);
          if (iVar12 == 0) {
            return;
          }
          FUN_0ca4ef40(3,0,0x2cbfd2bc,0x2cda01e8,iVar6);
          return;
        }
        iVar6 = FUN_0c347bf4(piVar4 + 2,param_1);
        if (iVar6 == 0) {
          if ((*(short *)(piVar4 + 7) != 0) && (*(ushort *)(piVar4 + 9) != 0)) {
            uVar17 = (uint)*(ushort *)(piVar4 + 9);
          }
          goto LAB_0c35a2e4;
        }
        piVar5 = (int *)*piVar3;
        piVar4 = piVar3;
      } while( true );
    }
  }
LAB_0c35a240:
  iVar6 = FUN_0c367338(3);
  if (iVar6 != 0) {
    uVar8 = FUN_0c347c5c(param_1);
    FUN_0ca4ef40(3,0,0x2cbfd3f4,0x2cda022c,uVar8,0);
  }
  return;
}


