// FUN_0c35ae58 @ 0xc35ae58  (thumb)

void FUN_0c35ae58(undefined4 *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uStack_34;
  uint uVar19;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar8 = FUN_0c367338(7);
  if (iVar8 != 0) {
    uVar9 = FUN_0c347c5c(param_1);
    FUN_0ca4ef40(7,0,0x2cbfd5c4,0x2cda01a4,uVar9,param_2,param_3);
  }
  piVar5 = (int *)*piRam20101e28;
  piVar4 = piRam20101e28;
  while( true ) {
    piVar3 = piVar5;
    if (piVar4 == (int *)0x20101e28) {
      iVar8 = FUN_0c367338(3);
      if (iVar8 != 0) {
        uVar9 = FUN_0c347c5c(param_1);
        FUN_0ca4ef40(3,0,0x2cbfd5fc,0x2cda01a4,uVar9);
      }
      return;
    }
    iVar8 = FUN_0c347bf4(piVar4 + 2,param_1);
    if (iVar8 == 0) break;
    piVar5 = (int *)*piVar3;
    piVar4 = piVar3;
  }
  *(short *)(piVar4 + 4) = (short)param_3;
  *(byte *)((int)piVar4 + 0xe) = (byte)param_2;
  *(undefined1 *)((int)piVar4 + 0xf) = 0;
  *(undefined1 *)(piVar4 + 6) = 0;
  if (piVar4[5] != 0) {
    uStack_2c = (int *)iVar8;
    FUN_0c353264();
    piVar4[5] = (int)uStack_2c;
  }
  if (param_2 != 0) {
    if (param_2 != 1) {
      return;
    }
    if ((bRam20101e3e != 0) && (iVar8 = FUN_0c347bf4(0x20101e38,param_1), iVar8 == 0)) {
      bRam20101e3e = 0;
      FUN_0c353264(uRam20101e34);
      uRam20101e34 = 0;
    }
    if ((cRam20101e4e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e48,param_1), iVar8 == 0)) {
      cRam20101e4e = '\0';
      FUN_0c353264(uRam20101e44);
      uRam20101e44 = 0;
    }
    if ((cRam20101e5e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e58,param_1), iVar8 == 0)) {
      cRam20101e5e = '\0';
      FUN_0c353264(uRam20101e54);
      uRam20101e54 = 0;
    }
    if ((cRam20101e6e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e68,param_1), iVar8 == 0)) {
      cRam20101e6e = '\0';
      FUN_0c353264(uRam20101e64);
      uRam20101e64 = 0;
    }
    if ((cRam20101e7e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e78,param_1), iVar8 == 0)) {
      cRam20101e7e = '\0';
      FUN_0c353264(uRam20101e74);
      uRam20101e74 = 0;
    }
    if ((cRam20101e8e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e88,param_1), iVar8 == 0)) {
      cRam20101e8e = '\0';
      FUN_0c353264(uRam20101e84);
      uRam20101e84 = 0;
    }
    if ((cRam20101e9e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e98,param_1), iVar8 == 0)) {
      cRam20101e9e = '\0';
      FUN_0c353264(uRam20101e94);
      uRam20101e94 = 0;
    }
    if ((cRam20101eae != '\0') && (iVar8 = FUN_0c347bf4(0x20101ea8,param_1), iVar8 == 0)) {
      cRam20101eae = '\0';
      FUN_0c353264(uRam20101ea4);
      uRam20101ea4 = 0;
    }
    if ((cRam20101ebe != '\0') && (iVar8 = FUN_0c347bf4(0x20101eb8,param_1), iVar8 == 0)) {
      cRam20101ebe = '\0';
      FUN_0c353264(uRam20101eb4);
      uRam20101eb4 = 0;
    }
    if ((cRam20101ece != '\0') && (iVar8 = FUN_0c347bf4(0x20101ec8,param_1), iVar8 == 0)) {
      cRam20101ece = '\0';
      FUN_0c353264(uRam20101ec4);
      uRam20101ec4 = 0;
    }
    if ((cRam20101ede != '\0') && (iVar8 = FUN_0c347bf4(0x20101ed8,param_1), iVar8 == 0)) {
      cRam20101ede = '\0';
      FUN_0c353264(uRam20101ed4);
      uRam20101ed4 = 0;
    }
    if ((cRam20101eee != '\0') && (iVar8 = FUN_0c347bf4(0x20101ee8,param_1), iVar8 == 0)) {
      cRam20101eee = '\0';
      FUN_0c353264(uRam20101ee4);
      uRam20101ee4 = 0;
    }
    if ((cRam20101efe != '\0') && (iVar8 = FUN_0c347bf4(0x20101ef8,param_1), iVar8 == 0)) {
      cRam20101efe = '\0';
      FUN_0c353264(uRam20101ef4);
      uRam20101ef4 = 0;
    }
    if ((cRam20101f0e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f08,param_1), iVar8 == 0)) {
      cRam20101f0e = '\0';
      FUN_0c353264(uRam20101f04);
      uRam20101f04 = 0;
    }
    if ((cRam20101f1e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f18,param_1), iVar8 == 0)) {
      cRam20101f1e = '\0';
      FUN_0c353264(uRam20101f14);
      uRam20101f14 = 0;
    }
    if (cRam20101f2e != '\0') {
      iVar8 = FUN_0c347bf4(0x20101f28,param_1);
      if (iVar8 == 0) {
        cRam20101f2e = 0;
        FUN_0c353264(uRam20101f24);
        uRam20101f24 = 0;
        return;
      }
      return;
    }
    return;
  }
  if ((bRam20101e3e != 0) && (iVar8 = FUN_0c347bf4(0x20101e38,param_1), iVar8 == 0)) {
    bRam20101e3e = (byte)param_2;
    FUN_0c353264(uRam20101e34);
    uRam20101e34 = 0;
  }
  if ((cRam20101e4e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e48,param_1), iVar8 == 0)) {
    cRam20101e4e = '\0';
    FUN_0c353264(uRam20101e44);
    uRam20101e44 = 0;
  }
  if ((cRam20101e5e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e58,param_1), iVar8 == 0)) {
    cRam20101e5e = '\0';
    FUN_0c353264(uRam20101e54);
    uRam20101e54 = 0;
  }
  if ((cRam20101e6e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e68,param_1), iVar8 == 0)) {
    cRam20101e6e = '\0';
    FUN_0c353264(uRam20101e64);
    uRam20101e64 = 0;
  }
  if ((cRam20101e7e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e78,param_1), iVar8 == 0)) {
    cRam20101e7e = '\0';
    FUN_0c353264(uRam20101e74);
    uRam20101e74 = 0;
  }
  if ((cRam20101e8e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e88,param_1), iVar8 == 0)) {
    cRam20101e8e = '\0';
    FUN_0c353264(uRam20101e84);
    uRam20101e84 = 0;
  }
  if ((cRam20101e9e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e98,param_1), iVar8 == 0)) {
    cRam20101e9e = '\0';
    FUN_0c353264(uRam20101e94);
    uRam20101e94 = 0;
  }
  if ((cRam20101eae != '\0') && (iVar8 = FUN_0c347bf4(0x20101ea8,param_1), iVar8 == 0)) {
    cRam20101eae = '\0';
    FUN_0c353264(uRam20101ea4);
    uRam20101ea4 = 0;
  }
  if ((cRam20101ebe != '\0') && (iVar8 = FUN_0c347bf4(0x20101eb8,param_1), iVar8 == 0)) {
    cRam20101ebe = '\0';
    FUN_0c353264(uRam20101eb4);
    uRam20101eb4 = 0;
  }
  if ((cRam20101ece != '\0') && (iVar8 = FUN_0c347bf4(0x20101ec8,param_1), iVar8 == 0)) {
    cRam20101ece = '\0';
    FUN_0c353264(uRam20101ec4);
    uRam20101ec4 = 0;
  }
  if ((cRam20101ede != '\0') && (iVar8 = FUN_0c347bf4(0x20101ed8,param_1), iVar8 == 0)) {
    cRam20101ede = '\0';
    FUN_0c353264(uRam20101ed4);
    uRam20101ed4 = 0;
  }
  if ((cRam20101eee != '\0') && (iVar8 = FUN_0c347bf4(0x20101ee8,param_1), iVar8 == 0)) {
    cRam20101eee = '\0';
    FUN_0c353264(uRam20101ee4);
    uRam20101ee4 = 0;
  }
  if ((cRam20101efe != '\0') && (iVar8 = FUN_0c347bf4(0x20101ef8,param_1), iVar8 == 0)) {
    cRam20101efe = '\0';
    FUN_0c353264(uRam20101ef4);
    uRam20101ef4 = 0;
  }
  if ((cRam20101f0e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f08,param_1), iVar8 == 0)) {
    cRam20101f0e = '\0';
    FUN_0c353264(uRam20101f04);
    uRam20101f04 = 0;
  }
  if ((cRam20101f1e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f18,param_1), iVar8 == 0)) {
    cRam20101f1e = '\0';
    FUN_0c353264(uRam20101f14);
    uRam20101f14 = 0;
  }
  if ((cRam20101f2e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f28,param_1), iVar8 == 0)) {
    cRam20101f2e = '\0';
    FUN_0c353264(uRam20101f24);
    uRam20101f24 = 0;
  }
  uVar10 = (uint)*(byte *)((int)piVar4 + 0x26);
  if (uVar10 != 0) {
    uVar11 = 0;
    *(undefined1 *)((int)piVar4 + 0x26) = 0;
FUN_0c35a024:
    if (uVar11 < 7) {
      piVar5 = (int *)*piRam20101e28;
      piVar4 = piRam20101e28;
      while (piVar3 = piVar5, piVar4 != (int *)0x20101e28) {
        iVar8 = FUN_0c347bf4(piVar4 + 2,param_1);
        if (iVar8 == 0) {
          if ((short)piVar4[7] == 0) {
            uVar10 = *(uint *)(uVar11 * 10 + 0x2cda032c);
            uStack_28 = *(uint *)(uVar11 * 10 + 0x2cda0330);
            cVar1 = *(char *)((int)piVar4 + 0xe);
          }
          else {
            uVar10 = *(uint *)((int)piVar4 + 0x1a);
            uStack_28 = *(uint *)((int)piVar4 + 0x1e);
            cVar1 = *(char *)((int)piVar4 + 0xe);
          }
          uStack_2c = (int *)uVar10;
          if (cVar1 == '\x01') {
            uStack_2c._0_2_ = (ushort)uVar10;
            if ((*(ushort *)(piVar4 + 4) <= (ushort)uStack_2c) &&
               (uStack_2c._2_2_ = (ushort)(uVar10 >> 0x10),
               uStack_2c._2_2_ <= *(ushort *)(piVar4 + 4))) {
              return;
            }
            FUN_0c359f1c(param_1);
            return;
          }
          iVar8 = FUN_0c367338(7);
          if (iVar8 != 0) {
            uVar9 = FUN_0c347c5c(param_1);
            FUN_0ca4ef40(7,0,0x2cbfd348,0x2cda0218,uVar9,(uint)uStack_2c & 0xffff,
                         (uint)uStack_2c >> 0x10,uStack_28 & 0xffff,uStack_28 >> 0x10);
          }
          iVar8 = FUN_0c35f520(0,param_1,&uStack_2c);
          if (iVar8 != 0) {
            iVar6 = FUN_0c367338(3);
            if (iVar6 != 0) {
              FUN_0ca4ef40(3,0,0x2cbfd394,0x2cda0218,iVar8);
              return;
            }
            return;
          }
          if (piVar4[5] != 0) {
            FUN_0c353264();
          }
          iVar8 = FUN_0ca48458();
          iVar8 = iVar8 % 500 + 0x9c4;
          iVar8 = FUN_0c353188(iVar8,iVar8 >> 0x1f,0,0,0xc35ac4d,piVar4);
          piVar4[5] = iVar8;
          return;
        }
        piVar5 = (int *)*piVar3;
        piVar4 = piVar3;
      }
      iVar8 = FUN_0c367338(3);
      if (iVar8 != 0) {
        uVar9 = FUN_0c347c5c(param_1);
        FUN_0ca4ef40(3,0,0x2cbfd31c,0x2cda0218,uVar9);
      }
    }
    else {
      iVar8 = FUN_0c367338(3);
      if (iVar8 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfd2f0,0x2cda0218,uVar11,6);
      }
    }
    return;
  }
  uVar14 = (uint)uRam20101e32;
  iVar8 = FUN_0c35769c(param_1,1);
  if (iVar8 == 0) {
    iVar8 = FUN_0c367338(3);
    if (iVar8 != 0) {
      uVar9 = FUN_0c347c5c(param_1);
      FUN_0ca4ef40(3,0,0x2cbfd3c8,0x2cda022c,uVar9);
    }
    if ((bRam20101e3e != 0) && (iVar8 = FUN_0c347bf4(0x20101e38,param_1), iVar8 == 0)) {
      bRam20101e3e = 0;
      FUN_0c353264(uRam20101e34);
      uRam20101e34 = 0;
    }
    if ((cRam20101e4e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e48,param_1), iVar8 == 0)) {
      cRam20101e4e = '\0';
      FUN_0c353264(uRam20101e44);
      uRam20101e44 = 0;
    }
    if ((cRam20101e5e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e58,param_1), iVar8 == 0)) {
      cRam20101e5e = '\0';
      FUN_0c353264(uRam20101e54);
      uRam20101e54 = 0;
    }
    if ((cRam20101e6e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e68,param_1), iVar8 == 0)) {
      cRam20101e6e = '\0';
      FUN_0c353264(uRam20101e64);
      uRam20101e64 = 0;
    }
    if ((cRam20101e7e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e78,param_1), iVar8 == 0)) {
      cRam20101e7e = '\0';
      FUN_0c353264(uRam20101e74);
      uRam20101e74 = 0;
    }
    if ((cRam20101e8e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e88,param_1), iVar8 == 0)) {
      cRam20101e8e = '\0';
      FUN_0c353264(uRam20101e84);
      uRam20101e84 = 0;
    }
    if ((cRam20101e9e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e98,param_1), iVar8 == 0)) {
      cRam20101e9e = '\0';
      FUN_0c353264(uRam20101e94);
      uRam20101e94 = 0;
    }
    if ((cRam20101eae != '\0') && (iVar8 = FUN_0c347bf4(0x20101ea8,param_1), iVar8 == 0)) {
      cRam20101eae = '\0';
      FUN_0c353264(uRam20101ea4);
      uRam20101ea4 = 0;
    }
    if ((cRam20101ebe != '\0') && (iVar8 = FUN_0c347bf4(0x20101eb8,param_1), iVar8 == 0)) {
      cRam20101ebe = '\0';
      FUN_0c353264(uRam20101eb4);
      uRam20101eb4 = 0;
    }
    if ((cRam20101ece != '\0') && (iVar8 = FUN_0c347bf4(0x20101ec8,param_1), iVar8 == 0)) {
      cRam20101ece = '\0';
      FUN_0c353264(uRam20101ec4);
      uRam20101ec4 = 0;
    }
    if ((cRam20101ede != '\0') && (iVar8 = FUN_0c347bf4(0x20101ed8,param_1), iVar8 == 0)) {
      cRam20101ede = '\0';
      FUN_0c353264(uRam20101ed4);
      uRam20101ed4 = 0;
    }
    if ((cRam20101eee != '\0') && (iVar8 = FUN_0c347bf4(0x20101ee8,param_1), iVar8 == 0)) {
      cRam20101eee = '\0';
      FUN_0c353264(uRam20101ee4);
      uRam20101ee4 = 0;
    }
    if ((cRam20101efe != '\0') && (iVar8 = FUN_0c347bf4(0x20101ef8,param_1), iVar8 == 0)) {
      cRam20101efe = '\0';
      FUN_0c353264(uRam20101ef4);
      uRam20101ef4 = 0;
    }
    if ((cRam20101f0e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f08,param_1), iVar8 == 0)) {
      cRam20101f0e = '\0';
      FUN_0c353264(uRam20101f04);
      uRam20101f04 = 0;
    }
    if ((cRam20101f1e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f18,param_1), iVar8 == 0)) {
      cRam20101f1e = '\0';
      FUN_0c353264(uRam20101f14);
      uRam20101f14 = 0;
    }
    if (cRam20101f2e != '\0') {
      iVar8 = FUN_0c347bf4(0x20101f28,param_1);
      if (iVar8 == 0) {
        cRam20101f2e = 0;
        FUN_0c353264(uRam20101f24);
        uRam20101f24 = 0;
        return;
      }
      return;
    }
    return;
  }
  if (puRam20101e20 != (undefined4 *)0x20101e20) {
    uVar11 = 0;
    uStack_34 = 0;
    uVar19 = 0;
    iVar6 = 0;
    uStack_2c = (int *)0x0;
    puVar15 = puRam20101e20;
    puVar17 = (undefined4 *)*puRam20101e20;
    do {
      iVar7 = FUN_0c347bf4((int)puVar15 + 10,param_1);
      if (iVar7 == 0) {
        uVar12 = (uint)*(byte *)(puVar15 + 2);
        uVar18 = uVar12;
        if ((uVar12 == 4) || (uVar12 == 5)) {
          iVar7 = 0;
        }
        else if (((uVar12 == 0) || (uVar12 == 2)) || (uVar12 == 3)) {
          iVar7 = 1;
        }
        else if ((uVar12 == 6) || (uVar12 == 0x17)) {
          iVar7 = 2;
        }
        else if (uVar12 == 8) {
          iVar7 = 3;
        }
        else {
          if (uVar12 != 7) goto LAB_0c35a240;
          iVar7 = 4;
          uVar18 = 7;
        }
        uVar16 = (uint)*(byte *)(iVar7 * 0x22 + (uint)*(byte *)((int)puVar15 + 9) * 4 + 0x2cda026e);
        if ((uVar16 <= uVar11) && ((uVar11 != uVar16 || (uVar12 != uVar14)))) goto LAB_0c35a1f8;
        uVar19 = (uint)*(ushort *)
                        ((uint)*(byte *)((int)puVar15 + 9) * 4 + iVar7 * 0x22 + 0x2cda0270);
        uRam20101e32 = (ushort)uVar18;
        puVar13 = (undefined4 *)*puVar17;
        uStack_2c = (int *)0x10;
        iVar6 = iVar8;
        uVar11 = uVar16;
        uStack_34 = uVar18;
      }
      else {
LAB_0c35a1f8:
        puVar13 = (undefined4 *)*puVar17;
      }
      bVar2 = puVar17 != (undefined4 *)0x20101e20;
      puVar15 = puVar17;
      puVar17 = puVar13;
    } while (bVar2);
    if (iVar6 != 0) {
      piVar5 = (int *)*piRam20101e28;
      piVar4 = piRam20101e28;
      while (piVar3 = piVar5, piVar4 != (int *)0x20101e28) {
        iVar8 = FUN_0c347bf4(piVar4 + 2,param_1);
        if (iVar8 == 0) {
          if (((short)piVar4[7] != 0) && (*(ushort *)(piVar4 + 9) != 0)) {
            uVar19 = (uint)*(ushort *)(piVar4 + 9);
          }
          break;
        }
        piVar5 = (int *)*piVar3;
        piVar4 = piVar3;
      }
      if (uStack_2c == (int *)0x0) {
        iVar8 = FUN_0c367338(3);
        if (iVar8 == 0) {
          return;
        }
        FUN_0ca4ef40(3,0,0x2cbfd430,0x2cda022c,uStack_2c);
        return;
      }
      if (uVar10 == 0) {
        if ((uVar11 & 0x20) == 0) {
          if (uVar19 == 0) {
            return;
          }
          if ((bRam20101e3e != 0) && (iVar8 = FUN_0c347bf4(0x20101e38,param_1), iVar8 == 0)) {
            bRam20101e3e = (byte)uVar10;
            FUN_0c353264(uRam20101e34);
            uRam20101e34 = uVar10;
          }
          if ((cRam20101e4e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e48,param_1), iVar8 == 0)) {
            cRam20101e4e = '\0';
            FUN_0c353264(uRam20101e44);
            uRam20101e44 = 0;
          }
          if ((cRam20101e5e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e58,param_1), iVar8 == 0)) {
            cRam20101e5e = '\0';
            FUN_0c353264(uRam20101e54);
            uRam20101e54 = 0;
          }
          if ((cRam20101e6e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e68,param_1), iVar8 == 0)) {
            cRam20101e6e = '\0';
            FUN_0c353264(uRam20101e64);
            uRam20101e64 = 0;
          }
          if ((cRam20101e7e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e78,param_1), iVar8 == 0)) {
            cRam20101e7e = '\0';
            FUN_0c353264(uRam20101e74);
            uRam20101e74 = 0;
          }
          if ((cRam20101e8e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e88,param_1), iVar8 == 0)) {
            cRam20101e8e = '\0';
            FUN_0c353264(uRam20101e84);
            uRam20101e84 = 0;
          }
          if ((cRam20101e9e != '\0') && (iVar8 = FUN_0c347bf4(0x20101e98,param_1), iVar8 == 0)) {
            cRam20101e9e = '\0';
            FUN_0c353264(uRam20101e94);
            uRam20101e94 = 0;
          }
          if ((cRam20101eae != '\0') && (iVar8 = FUN_0c347bf4(0x20101ea8,param_1), iVar8 == 0)) {
            cRam20101eae = '\0';
            FUN_0c353264(uRam20101ea4);
            uRam20101ea4 = 0;
          }
          if ((cRam20101ebe != '\0') && (iVar8 = FUN_0c347bf4(0x20101eb8,param_1), iVar8 == 0)) {
            cRam20101ebe = '\0';
            FUN_0c353264(uRam20101eb4);
            uRam20101eb4 = 0;
          }
          if ((cRam20101ece != '\0') && (iVar8 = FUN_0c347bf4(0x20101ec8,param_1), iVar8 == 0)) {
            cRam20101ece = '\0';
            FUN_0c353264(uRam20101ec4);
            uRam20101ec4 = 0;
          }
          if ((cRam20101ede != '\0') && (iVar8 = FUN_0c347bf4(0x20101ed8,param_1), iVar8 == 0)) {
            cRam20101ede = '\0';
            FUN_0c353264(uRam20101ed4);
            uRam20101ed4 = 0;
          }
          if ((cRam20101eee != '\0') && (iVar8 = FUN_0c347bf4(0x20101ee8,param_1), iVar8 == 0)) {
            cRam20101eee = '\0';
            FUN_0c353264(uRam20101ee4);
            uRam20101ee4 = 0;
          }
          if ((cRam20101efe != '\0') && (iVar8 = FUN_0c347bf4(0x20101ef8,param_1), iVar8 == 0)) {
            cRam20101efe = '\0';
            FUN_0c353264(uRam20101ef4);
            uRam20101ef4 = 0;
          }
          if ((cRam20101f0e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f08,param_1), iVar8 == 0)) {
            cRam20101f0e = '\0';
            FUN_0c353264(uRam20101f04);
            uRam20101f04 = 0;
          }
          if ((cRam20101f1e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f18,param_1), iVar8 == 0)) {
            cRam20101f1e = '\0';
            FUN_0c353264(uRam20101f14);
            uRam20101f14 = 0;
          }
          if ((cRam20101f2e != '\0') && (iVar8 = FUN_0c347bf4(0x20101f28,param_1), iVar8 == 0)) {
            cRam20101f2e = '\0';
            FUN_0c353264(uRam20101f24);
            uRam20101f24 = 0;
          }
          uVar10 = (uint)bRam20101e3e;
          if (uVar10 != 0) {
            if (cRam20101e4e == '\0') {
              uVar10 = 1;
            }
            else if (cRam20101e5e == '\0') {
              uVar10 = 2;
            }
            else if (cRam20101e6e == '\0') {
              uVar10 = 3;
            }
            else if (cRam20101e7e == '\0') {
              uVar10 = 4;
            }
            else if (cRam20101e8e == '\0') {
              uVar10 = 5;
            }
            else if (cRam20101e9e == '\0') {
              uVar10 = 6;
            }
            else if (cRam20101eae == '\0') {
              uVar10 = 7;
            }
            else if (cRam20101ebe == '\0') {
              uVar10 = 8;
            }
            else if (cRam20101ece == '\0') {
              uVar10 = 9;
            }
            else if (cRam20101ede == '\0') {
              uVar10 = 10;
            }
            else if (cRam20101eee == '\0') {
              uVar10 = 0xb;
            }
            else if (cRam20101efe == '\0') {
              uVar10 = 0xc;
            }
            else if (cRam20101f0e == '\0') {
              uVar10 = 0xd;
            }
            else if (cRam20101f1e == '\0') {
              uVar10 = 0xe;
            }
            else {
              if (cRam20101f2e != '\0') {
                iVar8 = FUN_0c367338(3);
                if (iVar8 != 0) {
                  FUN_0ca4ef40(3,0,0x2cbfd45c,0x2cda01d8,0x10,0x10);
                  return;
                }
                return;
              }
              uVar10 = 0xf;
            }
          }
          iVar8 = uVar10 * 0x10;
          *(char *)(iVar8 + 0x20101e3f) = (char)uVar11;
          *(short *)(iVar8 + 0x20101e40) = (short)uStack_34;
          *(undefined1 *)(iVar8 + 0x20101e3e) = 1;
          iVar8 = uVar10 * 0x10;
          *(undefined4 *)(iVar8 + 0x20101e38) = *param_1;
          *(undefined2 *)(iVar8 + 0x20101e3c) = *(undefined2 *)(param_1 + 1);
          if (*(int *)((uVar10 + 1) * 0x10 + 0x20101e24) != 0) {
            FUN_0c353264();
          }
          uVar9 = FUN_0c353188(uVar19,0,0,0,0xc35acf1,iVar8 + 0x20101e34);
          *(undefined4 *)((uVar10 + 1) * 0x10 + 0x20101e24) = uVar9;
          return;
        }
      }
      else if ((uVar11 & 0x20) == 0) {
        if ((uVar11 & 0x10) == 0) {
          return;
        }
        uVar11 = uVar11 & 0xf;
        goto FUN_0c35a024;
      }
      piVar5 = (int *)*piRam20101e28;
      piVar4 = piRam20101e28;
      while( true ) {
        piVar3 = piVar5;
        if (piVar4 == (int *)0x20101e28) {
          iVar8 = FUN_0c367338(3);
          if (iVar8 != 0) {
            uVar9 = FUN_0c347c5c(param_1);
            FUN_0ca4ef40(3,0,0x2cbfd264,0x2cda01e8,uVar9);
          }
          return;
        }
        iVar8 = FUN_0c347bf4(piVar4 + 2,param_1);
        if (iVar8 == 0) break;
        piVar5 = (int *)*piVar3;
        piVar4 = piVar3;
      }
      if (*(char *)((int)piVar4 + 0xe) == '\0') {
        return;
      }
      if (*(char *)((int)piVar4 + 0xf) == '\x01') {
        return;
      }
      iVar8 = FUN_0c367338(7);
      if (iVar8 != 0) {
        uVar9 = FUN_0c347c5c(param_1);
        FUN_0ca4ef40(7,0,0x2cbfd298,0x2cda01e8,uVar9);
      }
      iVar8 = FUN_0c35f520(0,param_1,&stack0xffffffdc);
      if (iVar8 != 0) {
        iVar6 = FUN_0c367338(3);
        if (iVar6 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfd2bc,0x2cda01e8,iVar8);
          return;
        }
        return;
      }
      *(undefined1 *)((int)piVar4 + 0xf) = 1;
      if (piVar4[5] != 0) {
        FUN_0c353264();
      }
      iVar8 = FUN_0ca48458();
      iVar8 = iVar8 % 500 + 0x9c4;
      uStack_2c = piVar4;
      iVar8 = FUN_0c353188(iVar8,iVar8 >> 0x1f,0,0,0xc35ac4d);
      piVar4[5] = iVar8;
      return;
    }
  }
LAB_0c35a240:
  iVar8 = FUN_0c367338(3);
  if (iVar8 != 0) {
    uVar9 = FUN_0c347c5c(param_1);
    FUN_0ca4ef40(3,0,0x2cbfd3f4,0x2cda022c,uVar9,0);
  }
  return;
}


