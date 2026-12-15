// FUN_0c8bc9a0 @ 0xc8bc9a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

uint FUN_0c8bc9a0(uint param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  int *piVar5;
  char cVar6;
  undefined1 auVar7 [4];
  undefined1 uVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ushort uVar14;
  uint uVar15;
  int unaff_r4;
  undefined4 uVar16;
  uint unaff_r5;
  float fVar17;
  undefined8 uVar18;
  uint uStack_2c;
  float fStack_28;
  undefined1 auStack_24 [4];
  float fStack_20;
  
  if (param_1 >> 0xc != 2) {
    FUN_0ca3dfe4(0x2ccc9320,0x3f1,0);
LAB_0c8bcbd0:
    if (unaff_r5 != 0x2610) {
      if (unaff_r5 != 0x2618) {
FUN_0c8bcc58:
        uVar10 = FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfcc8c,unaff_r5);
        return uVar10;
      }
      iVar11 = 0x201170c4;
LAB_0c8bcbe6:
      uVar14 = *(ushort *)(iVar11 + 2);
      uStack_2c = 0;
      fStack_28 = 0.0;
      auStack_24 = (undefined1  [4])0x10000;
      uVar8 = FUN_0c8bda80(*(undefined2 *)(unaff_r4 + 0x18));
      auStack_24[1] = uVar8;
      iVar11 = FUN_0c8b91b8((float)uVar14,0);
      fVar17 = (float)uVar14;
      if (iVar11 == 0) {
        auStack_24[2] = 0;
        fVar17 = fStack_28;
      }
      goto LAB_0c8bcaf0;
    }
    uVar10 = (uint)uRam201170c4;
    param_2 = unaff_r4;
    goto LAB_0c8bcac8;
  }
  unaff_r5 = param_1 & 0xfff8;
  if (0x2728 < (param_1 & 0xfffffff8)) {
    if (unaff_r5 == 0x2838) {
      uVar10 = (uint)bRam20117146;
      goto LAB_0c8bcac8;
    }
    if (0x2838 < unaff_r5) {
      if (unaff_r5 == 0x2c10) {
        fStack_28 = (float)uRam20117138;
        uStack_2c = 0;
        auStack_24 = (undefined1  [4])0x1;
        uVar10 = FUN_0c8bb0d0(param_2,&uStack_2c);
        return uVar10;
      }
      if (0x2c10 < unaff_r5) {
        if ((unaff_r5 != 0x2e08) && (unaff_r5 != 0x2e10)) {
          if (unaff_r5 != 0x2d08) goto FUN_0c8bcc58;
          if (param_2 != 0) {
            uStack_2c = 0;
            fStack_28 = 0.0;
            auStack_24 = (undefined1  [4])0x10000;
            uVar8 = FUN_0c8bda80(*(undefined2 *)(param_2 + 0x18));
            auVar7 = auStack_24;
            auStack_24[1] = uVar8;
            if (iRam201170cc < 0) {
              fStack_28 = 0.0;
              auStack_24[3] = auVar7[3];
              auStack_24[2] = 0;
            }
            else {
              fStack_28 = (float)(longlong)iRam201170cc;
            }
            uVar10 = FUN_0c8bb0d0(param_2,&uStack_2c,0);
            return uVar10;
          }
          uVar16 = 0x2cdfcce0;
LAB_0c8bcf7a:
          uVar10 = FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,uVar16);
          return uVar10;
        }
        if (param_2 == 0) {
          uVar16 = 0x2cdfccac;
          goto LAB_0c8bcf7a;
        }
        sVar4 = *(short *)(param_2 + 0x18);
        bVar2 = bRam201170c0;
        if ((sVar4 != 0x2e08) && (bVar2 = bRam201170c1, sVar4 != 0x2e10)) {
          uVar10 = FUN_0ca4ef40(3,0,0x2ccc92f4,0x2cc66bd0,0x2cdfccac,sVar4);
          return uVar10;
        }
        uStack_2c = 0;
        fStack_28 = 0.0;
        auStack_24 = (undefined1  [4])0x10000;
        uVar8 = FUN_0c8bda80(sVar4);
        auStack_24[1] = uVar8;
        iVar11 = FUN_0c8b91b8((float)bVar2,0);
        fVar17 = (float)bVar2;
        if (iVar11 == 0) {
          auStack_24[2] = 0;
          fVar17 = fStack_28;
        }
        fStack_28 = fVar17;
        FUN_0c8bb0d0(param_2,&uStack_2c,0);
        uVar10 = norflash_calib_seq_pattern_valid_4();
        if (uVar10 != 1) {
          return uVar10;
        }
        goto FUN_0c8da120;
      }
      if (unaff_r5 == 0x2c08) {
        fStack_28 = (float)uRam20117134;
        auStack_24 = (undefined1  [4])0x10000;
        uStack_2c = 0;
        uVar8 = FUN_0c8bda80(*(undefined2 *)(param_2 + 0x18));
        auStack_24[1] = uVar8;
        uVar10 = FUN_0c8bb0d0(param_2,&uStack_2c,0);
        return uVar10;
      }
      if (0x2c08 < unaff_r5) goto FUN_0c8bcc58;
      if (unaff_r5 == 0x2910) goto FUN_0c8bb4ec;
      if (unaff_r5 != 0x2918) {
        if (unaff_r5 != 0x2908) goto FUN_0c8bcc58;
        goto FUN_0c8bb3cc;
      }
      goto FUN_0c8bb29c;
    }
    if (0x2820 < unaff_r5) {
      if (unaff_r5 != 0x2830) goto FUN_0c8bcc58;
      uVar10 = (uint)uRam20117144;
      goto LAB_0c8bcac8;
    }
    if (unaff_r5 < 0x2808) goto FUN_0c8bcc58;
    switch(unaff_r5) {
    case 0x2808:
      uVar3 = *(undefined2 *)(param_2 + 0x18);
      fVar17 = fRam2011713c;
      break;
    case 0x2810:
      return param_1 & 0xfffffff8;
    case 0x2818:
      iVar11 = (int)((fRam2011713c * 100.0) / ((float)uRam20117140 / 60.0));
      if (99 < iVar11) {
        iVar11 = 100;
      }
      uVar3 = *(undefined2 *)(param_2 + 0x18);
      fVar17 = (float)(longlong)iVar11;
      break;
    case 0x2820:
      uVar10 = (uint)uRam20117142;
      goto LAB_0c8bcac8;
    default:
      goto FUN_0c8bcc58;
    }
code_r0x0c8bcad6:
    auStack_24 = (undefined1  [4])0x10000;
    fStack_28 = 0.0;
    uStack_2c = 0;
    uVar8 = FUN_0c8bda80(uVar3);
    auStack_24[1] = uVar8;
    iVar11 = FUN_0c8b91b8(fVar17,0);
    unaff_r4 = param_2;
    if (iVar11 == 0) {
      auStack_24[2] = 0;
      fVar17 = fStack_28;
    }
LAB_0c8bcaf0:
    fStack_28 = fVar17;
    uVar10 = FUN_0c8bb0d0(unaff_r4,&uStack_2c,0);
    return uVar10;
  }
  if (unaff_r5 < 0x2708) {
    if (unaff_r5 == 0x2418) goto FUN_0c8bb29c;
    if (unaff_r5 < 0x2419) {
      if (0x2220 < unaff_r5) {
        if (unaff_r5 == 0x2318) goto FUN_0c8bb29c;
        if (unaff_r5 < 0x2319) {
          if (unaff_r5 != 0x2308) {
            if (unaff_r5 != 0x2310) goto FUN_0c8bcc58;
FUN_0c8bb4ec:
            uVar10 = (uint)*(ushort *)(param_2 + 0x18);
            if (uVar10 == 0x2410) {
              uVar15 = (uint)uRam20117126;
              uVar14 = uRam2011710c;
LAB_0c8bb51e:
              if (uVar14 != 0) goto LAB_0c8bb520;
LAB_0c8bb58c:
              fStack_20 = 0.0;
            }
            else {
              if (uVar10 < 0x2411) {
                uVar15 = uRam20117118;
                uVar14 = uRam2011710a;
                if (uVar10 != 0x2110) {
                  if (uVar10 != 0x2310) goto LAB_0c8bb592;
                  uVar15 = (uint)(0.0 < fRam20117120) * (int)fRam20117120;
                  uVar14 = uRam20117108;
                }
                goto LAB_0c8bb51e;
              }
              if (uVar10 != 0x2910) {
LAB_0c8bb592:
                uStack_2c = uVar10;
                uVar10 = FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfce48);
                return uVar10;
              }
              uVar15 = (uint)uRam20117124;
              uVar14 = uRam2011710e;
              if (uRam2011710e == 0) goto LAB_0c8bb58c;
LAB_0c8bb520:
              fVar17 = ((float)(longlong)(int)uVar15 * 100.0) / (float)uVar14;
              bVar1 = fVar17 < 100.0 == NAN(fVar17);
              fStack_20 = (float)((uint)(fVar17 != 100.0 && bVar1) * 0x42c80000 +
                                 (uint)(fVar17 == 100.0 || !bVar1) * (int)fVar17);
            }
            auStack_24 = (undefined1  [4])0x0;
            FUN_0c8bda80(uVar10);
            FUN_0c8bb0d0(param_2,auStack_24,0);
            uVar10 = norflash_calib_seq_pattern_valid_4();
            if (uVar10 != 1) {
              return uVar10;
            }
            goto FUN_0c8da120;
          }
        }
        else if (unaff_r5 != 0x2408) {
          if (unaff_r5 != 0x2410) goto FUN_0c8bcc58;
          goto FUN_0c8bb4ec;
        }
FUN_0c8bb3cc:
        uVar10 = (uint)*(ushort *)(param_2 + 0x18);
        if (uVar10 == 0x2308) {
          bVar1 = fRam20117120 < 99999.0 == NAN(fRam20117120);
          fStack_20 = (float)((uint)(fRam20117120 != 99999.0 && bVar1) * 0x47c34f80 +
                             (uint)(fRam20117120 == 99999.0 || !bVar1) * (int)fRam20117120);
        }
        else if (uVar10 < 0x2309) {
          if (uVar10 == 0x2108) {
            uVar15 = uRam20117118;
            if (0x1869e < uRam20117118) {
              uVar15 = 99999;
            }
            fStack_20 = (float)(longlong)(int)uVar15;
          }
          else {
            if (uVar10 != 0x2118) goto LAB_0c8bb464;
            if (fRam2011711c == 100000.0 || fRam2011711c < 100000.0 != NAN(fRam2011711c)) {
              fStack_20 = fRam2011711c / 1000.0;
            }
            else {
              fStack_20 = 100.0;
            }
          }
        }
        else if (uVar10 == 0x2408) {
          uVar14 = uRam20117126;
          if (0x17 < uRam20117126) {
            uVar14 = 0x18;
          }
          fStack_20 = (float)uVar14;
        }
        else {
          if (uVar10 != 0x2908) {
LAB_0c8bb464:
            uStack_2c = uVar10;
            uVar10 = FUN_0ca4ef40(6,0,0x2ccc92cc,0x2cc66bd0,0x2cdfce88);
            return uVar10;
          }
          uVar14 = uRam20117124;
          if (0x3e6 < uRam20117124) {
            uVar14 = 999;
          }
          fStack_20 = (float)uVar14;
        }
        auStack_24 = (undefined1  [4])0x0;
        FUN_0c8bda80(uVar10);
        FUN_0c8bb0d0(param_2,auStack_24,0);
        uVar10 = norflash_calib_seq_pattern_valid_4();
        if (uVar10 != 1) {
          return uVar10;
        }
        goto FUN_0c8da120;
      }
      if (unaff_r5 < 0x2208) {
        if (0x18 < (unaff_r5 - 0x2108 & 0xffff)) goto FUN_0c8bcc58;
        switch(unaff_r5 - 0x2108) {
        case 0:
        case 0x10:
          goto FUN_0c8bb3cc;
        case 8:
          goto FUN_0c8bb4ec;
        case 0x18:
          goto FUN_0c8bb29c;
        default:
          goto FUN_0c8bcc58;
        }
      }
      switch(unaff_r5) {
      case 0x2208:
        uVar10 = uRam20117160;
        break;
      case 0x2210:
        uVar10 = uRam20117154;
        break;
      case 0x2218:
        uVar10 = uRam2011715c;
        break;
      case 0x2220:
        uVar10 = uRam20117158;
        break;
      default:
        goto FUN_0c8bcc58;
      }
    }
    else {
      uVar10 = uRam2011714c;
      if (unaff_r5 != 0x2608) {
        unaff_r4 = param_2;
        if (0x2608 < unaff_r5) goto LAB_0c8bcbd0;
        if (unaff_r5 == 0x2510) {
          uVar10 = (uint)uRam201170c8;
        }
        else {
          if (unaff_r5 == 0x2518) {
            iVar11 = 0x201170c8;
            goto LAB_0c8bcbe6;
          }
          uVar10 = uRam20117150;
          if (unaff_r5 != 0x2508) goto FUN_0c8bcc58;
        }
      }
    }
LAB_0c8bcac8:
    uVar3 = *(undefined2 *)(param_2 + 0x18);
    fVar17 = (float)uVar10;
    goto code_r0x0c8bcad6;
  }
  switch(unaff_r5) {
  case 0x2708:
  case 10000:
  case 0x2718:
  case 0x2720:
    if (iRam00000114 == 0) {
      return 0;
    }
    break;
  case 0x2728:
    uVar10 = (uint)bRam20117130;
    goto LAB_0c8bcac8;
  default:
    goto FUN_0c8bcc58;
  }
  uVar14 = *(ushort *)(param_2 + 0x18);
  uRam20117148 = *(ushort *)(iRam00000114 + 4);
  uRam2011714a = *(ushort *)(iRam00000114 + 6);
  uVar10 = 0x2011714a;
  switch(uVar14 & 0xfff8) {
  case 0x2708:
    fVar17 = (float)uRam2011714a;
    break;
  case 10000:
    fVar17 = (float)uRam20117148;
    break;
  case 0x2718:
    uVar9 = uRam2011714a;
    goto code_r0x0c8bc0aa;
  case 0x2720:
    uVar9 = uRam20117148;
code_r0x0c8bc0aa:
    uVar18 = FUN_0ca9d338(uVar9);
    FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0xdd2f1aa0,0x3fc10624);
    fVar17 = (float)FUN_0ca9d9fc();
    break;
  default:
    goto LAB_0c8bc09e;
  }
  auStack_24 = (undefined1  [4])0x10000;
  fStack_28 = 0.0;
  uStack_2c = 0;
  uVar8 = FUN_0c8bda80(uVar14);
  auStack_24[1] = uVar8;
  iVar11 = FUN_0c8b91b8(fVar17,0);
  if (iVar11 == 0) {
    auStack_24[2] = 0;
    fVar17 = fStack_28;
  }
  fStack_28 = fVar17;
  FUN_0c8bb0d0(param_2,&uStack_2c,0);
  uVar10 = norflash_calib_seq_pattern_valid_4();
  if (uVar10 != 1) {
LAB_0c8bc09e:
    return uVar10;
  }
FUN_0c8da120:
  if (cRam20117d59 != '\x01') {
    return 0x2ccc92c0;
  }
  FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
  func_0x0c5974a8();
  iVar11 = func_0x0c597228();
  if (iVar11 != 0) {
    func_0x0c5974a8();
    func_0x0c597228();
    func_0x0c596820();
  }
  func_0x0c5974a8();
  iVar11 = func_0x0c596320();
  piVar5 = piRam20117cb4;
  if (iVar11 != 0) {
    func_0x0c5974a8();
    func_0x0c596320();
    func_0x0c596820();
    piVar5 = piRam20117cb4;
  }
  for (; piVar5 != (int *)0x20117cb4; piVar5 = (int *)*piVar5) {
    (*(code *)piVar5[2])();
  }
  puVar12 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar12 == (undefined4 *)0x0) {
    uVar10 = 0xffffffff;
  }
  else {
    *puVar12 = 0xd;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar13 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar6 = cRam20118b18;
    if (puVar13 != (undefined4 *)0x0) {
      puVar13[1] = puRam200eb418;
      puVar13[2] = puVar12;
      *puVar13 = 0x200eb414;
      *puRam200eb418 = puVar13;
      puRam200eb418 = puVar13;
      if (cVar6 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar12);
    uVar10 = 0xfffffffe;
  }
  return uVar10;
FUN_0c8bb29c:
  uVar10 = (uint)*(ushort *)(param_2 + 0x18);
  if (uVar10 == 0x2418) {
    fStack_20 = (float)uRam2011710c;
  }
  else if (uVar10 < 0x2419) {
    if (uVar10 == 0x2120) {
      fStack_20 = (float)uRam2011710a;
    }
    else {
      if (uVar10 != 0x2318) goto LAB_0c8bb312;
      fStack_20 = (float)uRam20117108;
    }
  }
  else {
    if (uVar10 != 0x2918) {
LAB_0c8bb312:
      uStack_2c = uVar10;
      uVar10 = FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfce10);
      return uVar10;
    }
    fStack_20 = (float)uRam2011710e;
  }
  auStack_24 = (undefined1  [4])0x0;
  FUN_0c8bda80(uVar10);
  FUN_0c8bb0d0(param_2,auStack_24,0);
  uVar10 = norflash_calib_seq_pattern_valid_4();
  if (uVar10 != 1) {
    return uVar10;
  }
  goto FUN_0c8da120;
}


