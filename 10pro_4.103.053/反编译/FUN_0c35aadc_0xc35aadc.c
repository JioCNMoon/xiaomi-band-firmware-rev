// FUN_0c35aadc @ 0xc35aadc  (thumb)

void FUN_0c35aadc(int param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 unaff_r4;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint uStack_34;
  uint uVar16;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  piVar6 = piRam20101e20;
  piVar10 = (int *)*piRam20101e20;
  if (piRam20101e20 != (int *)0x20101e20) {
    do {
      if ((*(byte *)(piVar6 + 2) == param_2) &&
         (iVar5 = FUN_0c347bf4((int)piVar6 + 10,param_3), iVar5 == 0)) {
        *(char *)((int)piVar6 + 9) = (char)param_1;
        goto LAB_0c35ab1a;
      }
      bVar15 = piVar10 != (int *)0x20101e20;
      piVar6 = piVar10;
      piVar10 = (int *)*piVar10;
    } while (bVar15);
  }
  piVar6 = (int *)ps_record_2(1,0x10);
  if (piVar6 == (int *)0x0) {
    iVar5 = FUN_0c367338(3);
    if (iVar5 != 0) {
      uStack_28 = FUN_0c347c5c(param_3);
      uStack_24 = param_2;
      FUN_0ca4ef40(3,0,0x2cbfd488,0x2cda0254);
    }
    return;
  }
  uVar11 = *param_3;
  *(char *)(piVar6 + 2) = (char)param_2;
  *(undefined4 *)((int)piVar6 + 10) = uVar11;
  uVar2 = *(undefined2 *)(param_3 + 1);
  *(char *)((int)piVar6 + 9) = (char)param_1;
  *(undefined2 *)((int)piVar6 + 0xe) = uVar2;
  *piVar6 = 0x20101e20;
  piVar6[1] = (int)piRam20101e24;
  *piRam20101e24 = (int)piVar6;
  piRam20101e24 = piVar6;
LAB_0c35ab1a:
  if (param_2 == 4) {
    iVar5 = 0;
LAB_0c35ab9e:
    if (*(char *)((uint)*(byte *)(iVar5 * 2 + 0x2cda0319) * 0x22 + param_1 * 4 + 0x2cda026e) !=
        '\x01') goto LAB_0c35a1b4;
    iVar5 = FUN_0c367338(7);
    if (iVar5 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfd4f8,0x2cda023c);
    }
  }
  else {
    if (param_2 == 5) {
      iVar5 = 1;
      goto LAB_0c35ab9e;
    }
    if (param_2 == 0) {
      iVar5 = 2;
      goto LAB_0c35ab9e;
    }
    if (param_2 == 2) {
      iVar5 = 3;
      goto LAB_0c35ab9e;
    }
    if (param_2 == 3) {
      iVar5 = 4;
      goto LAB_0c35ab9e;
    }
    if (param_2 == 6) {
      iVar5 = 5;
      goto LAB_0c35ab9e;
    }
    if (param_2 == 0x17) {
      iVar5 = 6;
      goto LAB_0c35ab9e;
    }
    if (param_2 == 8) {
      iVar5 = 7;
      goto LAB_0c35ab9e;
    }
    if (param_2 == 7) {
      iVar5 = 8;
      goto LAB_0c35ab9e;
    }
    iVar5 = FUN_0c367338(3);
    if (iVar5 != 0) {
      uStack_28 = param_2;
      FUN_0ca4ef40(3,0,0x2cbfd4cc,0x2cda023c);
    }
  }
  piVar10 = (int *)piVar6[1];
  *(int **)(*piVar6 + 4) = piVar10;
  *piVar10 = *piVar6;
  FUN_0ca57f88(piVar6);
LAB_0c35a1b4:
  iVar5 = 0;
  uStack_24 = unaff_r4;
  iVar3 = FUN_0c35769c(param_3,1);
  if (iVar3 == 0) {
    iVar5 = FUN_0c367338(3);
    if (iVar5 != 0) {
      uVar11 = FUN_0c347c5c(param_3);
      FUN_0ca4ef40(3,0,0x2cbfd3c8,0x2cda022c,uVar11);
    }
    if ((bRam20101e3e != 0) && (iVar5 = FUN_0c347bf4(0x20101e38,param_3), iVar5 == 0)) {
      bRam20101e3e = 0;
      FUN_0c353264(iRam20101e34);
      iRam20101e34 = 0;
    }
    if ((cRam20101e4e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e48,param_3), iVar5 == 0)) {
      cRam20101e4e = '\0';
      FUN_0c353264(uRam20101e44);
      uRam20101e44 = 0;
    }
    if ((cRam20101e5e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e58,param_3), iVar5 == 0)) {
      cRam20101e5e = '\0';
      FUN_0c353264(uRam20101e54);
      uRam20101e54 = 0;
    }
    if ((cRam20101e6e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e68,param_3), iVar5 == 0)) {
      cRam20101e6e = '\0';
      FUN_0c353264(uRam20101e64);
      uRam20101e64 = 0;
    }
    if ((cRam20101e7e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e78,param_3), iVar5 == 0)) {
      cRam20101e7e = '\0';
      FUN_0c353264(uRam20101e74);
      uRam20101e74 = 0;
    }
    if ((cRam20101e8e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e88,param_3), iVar5 == 0)) {
      cRam20101e8e = '\0';
      FUN_0c353264(uRam20101e84);
      uRam20101e84 = 0;
    }
    if ((cRam20101e9e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e98,param_3), iVar5 == 0)) {
      cRam20101e9e = '\0';
      FUN_0c353264(uRam20101e94);
      uRam20101e94 = 0;
    }
    if ((cRam20101eae != '\0') && (iVar5 = FUN_0c347bf4(0x20101ea8,param_3), iVar5 == 0)) {
      cRam20101eae = '\0';
      FUN_0c353264(uRam20101ea4);
      uRam20101ea4 = 0;
    }
    if ((cRam20101ebe != '\0') && (iVar5 = FUN_0c347bf4(0x20101eb8,param_3), iVar5 == 0)) {
      cRam20101ebe = '\0';
      FUN_0c353264(uRam20101eb4);
      uRam20101eb4 = 0;
    }
    if ((cRam20101ece != '\0') && (iVar5 = FUN_0c347bf4(0x20101ec8,param_3), iVar5 == 0)) {
      cRam20101ece = '\0';
      FUN_0c353264(uRam20101ec4);
      uRam20101ec4 = 0;
    }
    if ((cRam20101ede != '\0') && (iVar5 = FUN_0c347bf4(0x20101ed8,param_3), iVar5 == 0)) {
      cRam20101ede = '\0';
      FUN_0c353264(uRam20101ed4);
      uRam20101ed4 = 0;
    }
    if ((cRam20101eee != '\0') && (iVar5 = FUN_0c347bf4(0x20101ee8,param_3), iVar5 == 0)) {
      cRam20101eee = '\0';
      FUN_0c353264(uRam20101ee4);
      uRam20101ee4 = 0;
    }
    if ((cRam20101efe != '\0') && (iVar5 = FUN_0c347bf4(0x20101ef8,param_3), iVar5 == 0)) {
      cRam20101efe = '\0';
      FUN_0c353264(uRam20101ef4);
      uRam20101ef4 = 0;
    }
    if ((cRam20101f0e != '\0') && (iVar5 = FUN_0c347bf4(0x20101f08,param_3), iVar5 == 0)) {
      cRam20101f0e = '\0';
      FUN_0c353264(uRam20101f04);
      uRam20101f04 = 0;
    }
    if ((cRam20101f1e != '\0') && (iVar5 = FUN_0c347bf4(0x20101f18,param_3), iVar5 == 0)) {
      cRam20101f1e = '\0';
      FUN_0c353264(uRam20101f14);
      uRam20101f14 = 0;
    }
    if (cRam20101f2e == '\0') {
      return;
    }
    iVar5 = FUN_0c347bf4(0x20101f28,param_3);
    if (iVar5 != 0) {
      return;
    }
    cRam20101f2e = 0;
    FUN_0c353264(uRam20101f24);
    uRam20101f24 = 0;
    return;
  }
  if (piRam20101e20 != (int *)0x20101e20) {
    uVar13 = 0;
    uStack_34 = 0;
    uVar16 = 0;
    iVar12 = 0;
    uStack_2c = (int *)0x0;
    piVar6 = piRam20101e20;
    piVar10 = (int *)*piRam20101e20;
    do {
      iVar4 = FUN_0c347bf4((int)piVar6 + 10,param_3);
      if (iVar4 == 0) {
        uVar7 = (uint)*(byte *)(piVar6 + 2);
        uVar9 = uVar7;
        if ((uVar7 == 4) || (uVar7 == 5)) {
          iVar4 = 0;
        }
        else if (((uVar7 == 0) || (uVar7 == 2)) || (uVar7 == 3)) {
          iVar4 = 1;
        }
        else if ((uVar7 == 6) || (uVar7 == 0x17)) {
          iVar4 = 2;
        }
        else if (uVar7 == 8) {
          iVar4 = 3;
        }
        else {
          if (uVar7 != 7) goto LAB_0c35a240;
          iVar4 = 4;
          uVar9 = 7;
        }
        uVar14 = (uint)*(byte *)(iVar4 * 0x22 + (uint)*(byte *)((int)piVar6 + 9) * 4 + 0x2cda026e);
        if ((uVar14 <= uVar13) && ((uVar13 != uVar14 || (uVar7 != param_2)))) goto LAB_0c35a1f8;
        uVar16 = (uint)*(ushort *)((uint)*(byte *)((int)piVar6 + 9) * 4 + iVar4 * 0x22 + 0x2cda0270)
        ;
        uRam20101e32 = (undefined2)uVar9;
        piVar8 = (int *)*piVar10;
        uStack_2c = (int *)0x10;
        iVar12 = iVar3;
        uVar13 = uVar14;
        uStack_34 = uVar9;
      }
      else {
LAB_0c35a1f8:
        piVar8 = (int *)*piVar10;
      }
      bVar15 = piVar10 != (int *)0x20101e20;
      piVar6 = piVar10;
      piVar10 = piVar8;
    } while (bVar15);
    if (iVar12 != 0) {
      piVar10 = (int *)*piRam20101e28;
      piVar6 = piRam20101e28;
      do {
        piVar8 = piVar10;
        if (piVar6 == (int *)0x20101e28) {
LAB_0c35a2e4:
          if (uStack_2c == (int *)0x0) {
            iVar5 = FUN_0c367338(3);
            if (iVar5 == 0) {
              return;
            }
            FUN_0ca4ef40(3,0,0x2cbfd430,0x2cda022c,uStack_2c);
            return;
          }
          if (iVar5 == 0) {
            if ((uVar13 & 0x20) == 0) {
              if (uVar16 == 0) {
                return;
              }
              if ((bRam20101e3e != 0) && (iVar3 = FUN_0c347bf4(0x20101e38,param_3), iVar3 == 0)) {
                bRam20101e3e = (byte)iVar5;
                FUN_0c353264(iRam20101e34);
                iRam20101e34 = iVar5;
              }
              if ((cRam20101e4e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e48,param_3), iVar5 == 0))
              {
                cRam20101e4e = '\0';
                FUN_0c353264(uRam20101e44);
                uRam20101e44 = 0;
              }
              if ((cRam20101e5e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e58,param_3), iVar5 == 0))
              {
                cRam20101e5e = '\0';
                FUN_0c353264(uRam20101e54);
                uRam20101e54 = 0;
              }
              if ((cRam20101e6e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e68,param_3), iVar5 == 0))
              {
                cRam20101e6e = '\0';
                FUN_0c353264(uRam20101e64);
                uRam20101e64 = 0;
              }
              if ((cRam20101e7e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e78,param_3), iVar5 == 0))
              {
                cRam20101e7e = '\0';
                FUN_0c353264(uRam20101e74);
                uRam20101e74 = 0;
              }
              if ((cRam20101e8e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e88,param_3), iVar5 == 0))
              {
                cRam20101e8e = '\0';
                FUN_0c353264(uRam20101e84);
                uRam20101e84 = 0;
              }
              if ((cRam20101e9e != '\0') && (iVar5 = FUN_0c347bf4(0x20101e98,param_3), iVar5 == 0))
              {
                cRam20101e9e = '\0';
                FUN_0c353264(uRam20101e94);
                uRam20101e94 = 0;
              }
              if ((cRam20101eae != '\0') && (iVar5 = FUN_0c347bf4(0x20101ea8,param_3), iVar5 == 0))
              {
                cRam20101eae = '\0';
                FUN_0c353264(uRam20101ea4);
                uRam20101ea4 = 0;
              }
              if ((cRam20101ebe != '\0') && (iVar5 = FUN_0c347bf4(0x20101eb8,param_3), iVar5 == 0))
              {
                cRam20101ebe = '\0';
                FUN_0c353264(uRam20101eb4);
                uRam20101eb4 = 0;
              }
              if ((cRam20101ece != '\0') && (iVar5 = FUN_0c347bf4(0x20101ec8,param_3), iVar5 == 0))
              {
                cRam20101ece = '\0';
                FUN_0c353264(uRam20101ec4);
                uRam20101ec4 = 0;
              }
              if ((cRam20101ede != '\0') && (iVar5 = FUN_0c347bf4(0x20101ed8,param_3), iVar5 == 0))
              {
                cRam20101ede = '\0';
                FUN_0c353264(uRam20101ed4);
                uRam20101ed4 = 0;
              }
              if ((cRam20101eee != '\0') && (iVar5 = FUN_0c347bf4(0x20101ee8,param_3), iVar5 == 0))
              {
                cRam20101eee = '\0';
                FUN_0c353264(uRam20101ee4);
                uRam20101ee4 = 0;
              }
              if ((cRam20101efe != '\0') && (iVar5 = FUN_0c347bf4(0x20101ef8,param_3), iVar5 == 0))
              {
                cRam20101efe = '\0';
                FUN_0c353264(uRam20101ef4);
                uRam20101ef4 = 0;
              }
              if ((cRam20101f0e != '\0') && (iVar5 = FUN_0c347bf4(0x20101f08,param_3), iVar5 == 0))
              {
                cRam20101f0e = '\0';
                FUN_0c353264(uRam20101f04);
                uRam20101f04 = 0;
              }
              if ((cRam20101f1e != '\0') && (iVar5 = FUN_0c347bf4(0x20101f18,param_3), iVar5 == 0))
              {
                cRam20101f1e = '\0';
                FUN_0c353264(uRam20101f14);
                uRam20101f14 = 0;
              }
              if ((cRam20101f2e != '\0') && (iVar5 = FUN_0c347bf4(0x20101f28,param_3), iVar5 == 0))
              {
                cRam20101f2e = '\0';
                FUN_0c353264(uRam20101f24);
                uRam20101f24 = 0;
              }
              uVar9 = (uint)bRam20101e3e;
              if (uVar9 != 0) {
                if (cRam20101e4e == '\0') {
                  uVar9 = 1;
                }
                else if (cRam20101e5e == '\0') {
                  uVar9 = 2;
                }
                else if (cRam20101e6e == '\0') {
                  uVar9 = 3;
                }
                else if (cRam20101e7e == '\0') {
                  uVar9 = 4;
                }
                else if (cRam20101e8e == '\0') {
                  uVar9 = 5;
                }
                else if (cRam20101e9e == '\0') {
                  uVar9 = 6;
                }
                else if (cRam20101eae == '\0') {
                  uVar9 = 7;
                }
                else if (cRam20101ebe == '\0') {
                  uVar9 = 8;
                }
                else if (cRam20101ece == '\0') {
                  uVar9 = 9;
                }
                else if (cRam20101ede == '\0') {
                  uVar9 = 10;
                }
                else if (cRam20101eee == '\0') {
                  uVar9 = 0xb;
                }
                else if (cRam20101efe == '\0') {
                  uVar9 = 0xc;
                }
                else if (cRam20101f0e == '\0') {
                  uVar9 = 0xd;
                }
                else if (cRam20101f1e == '\0') {
                  uVar9 = 0xe;
                }
                else {
                  if (cRam20101f2e != '\0') {
                    iVar5 = FUN_0c367338(3);
                    if (iVar5 == 0) {
                      return;
                    }
                    FUN_0ca4ef40(3,0,0x2cbfd45c,0x2cda01d8,0x10,0x10);
                    return;
                  }
                  uVar9 = 0xf;
                }
              }
              iVar5 = uVar9 * 0x10;
              *(char *)(iVar5 + 0x20101e3f) = (char)uVar13;
              *(short *)(iVar5 + 0x20101e40) = (short)uStack_34;
              *(undefined1 *)(iVar5 + 0x20101e3e) = 1;
              iVar5 = uVar9 * 0x10;
              *(undefined4 *)(iVar5 + 0x20101e38) = *param_3;
              *(undefined2 *)(iVar5 + 0x20101e3c) = *(undefined2 *)(param_3 + 1);
              if (*(int *)((uVar9 + 1) * 0x10 + 0x20101e24) != 0) {
                FUN_0c353264();
              }
              uVar11 = FUN_0c353188(uVar16,0,0,0,&UNK_0c35acf1,iVar5 + 0x20101e34);
              *(undefined4 *)((uVar9 + 1) * 0x10 + 0x20101e24) = uVar11;
              return;
            }
          }
          else if ((uVar13 & 0x20) == 0) {
            if ((uVar13 & 0x10) == 0) {
              return;
            }
            uVar13 = uVar13 & 0xf;
            if (uVar13 < 7) {
              piVar10 = (int *)*piRam20101e28;
              piVar6 = piRam20101e28;
              while (piVar8 = piVar10, piVar6 != (int *)0x20101e28) {
                iVar5 = FUN_0c347bf4(piVar6 + 2,param_3);
                if (iVar5 == 0) {
                  if ((short)piVar6[7] == 0) {
                    uVar16 = *(uint *)(uVar13 * 10 + 0x2cda032c);
                    uStack_28 = *(uint *)(uVar13 * 10 + 0x2cda0330);
                    uVar2 = *(undefined2 *)(uVar13 * 10 + 0x2cda0334);
                    cVar1 = *(char *)((int)piVar6 + 0xe);
                  }
                  else {
                    uVar16 = *(uint *)((int)piVar6 + 0x1a);
                    uStack_28 = *(uint *)((int)piVar6 + 0x1e);
                    uVar2 = *(undefined2 *)((int)piVar6 + 0x22);
                    cVar1 = *(char *)((int)piVar6 + 0xe);
                  }
                  uStack_24 = CONCAT22(uStack_24._2_2_,uVar2);
                  uStack_2c = (int *)uVar16;
                  if (cVar1 != '\x01') {
                    iVar5 = FUN_0c367338(7);
                    if (iVar5 != 0) {
                      uVar11 = FUN_0c347c5c(param_3);
                      FUN_0ca4ef40(7,0,0x2cbfd348,0x2cda0218,uVar11,(uint)uStack_2c & 0xffff,
                                   (uint)uStack_2c >> 0x10,uStack_28 & 0xffff,uStack_28 >> 0x10);
                    }
                    iVar5 = FUN_0c35f520(0,param_3,&uStack_2c);
                    if (iVar5 == 0) {
                      if (piVar6[5] != 0) {
                        FUN_0c353264();
                      }
                      iVar5 = FUN_0ca48458();
                      iVar5 = iVar5 % 500 + 0x9c4;
                      iVar5 = FUN_0c353188(iVar5,iVar5 >> 0x1f,0,0,0xc35ac4d,piVar6);
                      piVar6[5] = iVar5;
                      return;
                    }
                    iVar3 = FUN_0c367338(3);
                    if (iVar3 == 0) {
                      return;
                    }
                    FUN_0ca4ef40(3,0,0x2cbfd394,0x2cda0218,iVar5);
                    return;
                  }
                  uStack_2c._0_2_ = (ushort)uVar16;
                  if ((*(ushort *)(piVar6 + 4) <= (ushort)uStack_2c) &&
                     (uStack_2c._2_2_ = (ushort)(uVar16 >> 0x10),
                     uStack_2c._2_2_ <= *(ushort *)(piVar6 + 4))) {
                    return;
                  }
                  FUN_0c359f1c(param_3);
                  return;
                }
                piVar10 = (int *)*piVar8;
                piVar6 = piVar8;
              }
              iVar5 = FUN_0c367338(3);
              if (iVar5 != 0) {
                uVar11 = FUN_0c347c5c(param_3);
                FUN_0ca4ef40(3,0,0x2cbfd31c,0x2cda0218,uVar11);
              }
            }
            else {
              iVar5 = FUN_0c367338(3);
              if (iVar5 != 0) {
                FUN_0ca4ef40(3,0,0x2cbfd2f0,0x2cda0218,uVar13,6);
              }
            }
            return;
          }
          uStack_24 = 0;
          piVar10 = (int *)*piRam20101e28;
          piVar6 = piRam20101e28;
          while( true ) {
            piVar8 = piVar10;
            if (piVar6 == (int *)0x20101e28) {
              iVar5 = FUN_0c367338(3);
              if (iVar5 != 0) {
                uVar11 = FUN_0c347c5c(param_3);
                FUN_0ca4ef40(3,0,0x2cbfd264,0x2cda01e8,uVar11);
              }
              return;
            }
            iVar5 = FUN_0c347bf4(piVar6 + 2,param_3);
            if (iVar5 == 0) break;
            piVar10 = (int *)*piVar8;
            piVar6 = piVar8;
          }
          if (*(char *)((int)piVar6 + 0xe) == '\0') {
            return;
          }
          if (*(char *)((int)piVar6 + 0xf) == '\x01') {
            return;
          }
          iVar5 = FUN_0c367338(7);
          if (iVar5 != 0) {
            uVar11 = FUN_0c347c5c(param_3);
            FUN_0ca4ef40(7,0,0x2cbfd298,0x2cda01e8,uVar11);
          }
          iVar5 = FUN_0c35f520(0,param_3,&uStack_24);
          if (iVar5 == 0) {
            *(undefined1 *)((int)piVar6 + 0xf) = 1;
            if (piVar6[5] != 0) {
              FUN_0c353264();
            }
            iVar5 = FUN_0ca48458();
            iVar5 = iVar5 % 500 + 0x9c4;
            uStack_2c = piVar6;
            iVar5 = FUN_0c353188(iVar5,iVar5 >> 0x1f,0,0,0xc35ac4d);
            piVar6[5] = iVar5;
            return;
          }
          iVar3 = FUN_0c367338(3);
          if (iVar3 == 0) {
            return;
          }
          FUN_0ca4ef40(3,0,0x2cbfd2bc,0x2cda01e8,iVar5);
          return;
        }
        iVar3 = FUN_0c347bf4(piVar6 + 2,param_3);
        if (iVar3 == 0) {
          if ((*(short *)(piVar6 + 7) != 0) && (*(ushort *)(piVar6 + 9) != 0)) {
            uVar16 = (uint)*(ushort *)(piVar6 + 9);
          }
          goto LAB_0c35a2e4;
        }
        piVar10 = (int *)*piVar8;
        piVar6 = piVar8;
      } while( true );
    }
  }
LAB_0c35a240:
  iVar5 = FUN_0c367338(3);
  if (iVar5 != 0) {
    uVar11 = FUN_0c347c5c(param_3);
    FUN_0ca4ef40(3,0,0x2cbfd3f4,0x2cda022c,uVar11,0);
  }
  return;
}


