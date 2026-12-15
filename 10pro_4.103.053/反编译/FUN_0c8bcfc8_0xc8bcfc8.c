// FUN_0c8bcfc8 @ 0xc8bcfc8  (thumb)

void FUN_0c8bcfc8(uint param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint *puVar10;
  ushort uVar11;
  uint uVar12;
  ushort *puVar13;
  int unaff_r4;
  float fVar14;
  undefined8 uVar15;
  
  uVar11 = uRam20117124;
  fVar14 = fRam20117120;
  uVar5 = uRam2011710e;
  uVar4 = uRam2011710c;
  uVar9 = uRam20117108;
  iVar8 = iRam201170cc;
  if (param_1 >> 0xc != 2) {
    uVar15 = FUN_0ca3dfe4(0x2ccc9320,0x482,0);
    param_2 = (int)((ulonglong)uVar15 >> 0x20);
    uVar7 = (uint)uVar15;
LAB_0c8bd1f4:
    uVar9 = uRam2011710a;
    if (0x18 < (uVar7 - 0x2108 & 0xffff)) {
      return;
    }
    switch(uVar7 - 0x2108) {
    case 0:
      uVar12 = uRam20117118;
      if (0x1869e < uRam20117118) {
        uVar12 = 99999;
      }
      uVar7 = 0x2108;
      fVar14 = (float)(longlong)(int)uVar12;
      *(undefined1 *)(unaff_r4 + 8) = 0;
      break;
    default:
      goto FUN_0c8bd10e;
    case 8:
      uVar12 = uRam20117118;
      goto LAB_0c8bd536;
    case 0x10:
      if (fRam2011711c == 100000.0 || fRam2011711c < 100000.0 != NAN(fRam2011711c)) {
        fVar14 = fRam2011711c / 1000.0;
      }
      else {
        fVar14 = 100.0;
      }
      uVar7 = 0x2118;
      *(undefined1 *)(param_2 + 8) = 0;
      break;
    case 0x18:
      uVar7 = 0x2120;
      *(undefined1 *)(param_2 + 8) = 0;
      fVar14 = (float)uVar9;
    }
    goto LAB_0c8bd2ec;
  }
  uVar7 = param_1 & 0xfff8;
  unaff_r4 = param_2;
  if (0x2728 < (param_1 & 0xfffffff8)) {
    if (uVar7 == 0x2918) {
      *(undefined1 *)(param_2 + 8) = 0;
      fVar14 = (float)uVar5;
      goto LAB_0c8bd2ec;
    }
    if (0x2918 < uVar7) {
      if (uVar7 == 0x2d08) {
        if (iRam201170cc < 0) {
          *(undefined1 *)(param_2 + 8) = 0;
          uVar6 = FUN_0c8bda80();
          *(undefined1 *)(param_2 + 10) = 0;
          *(undefined1 *)(param_2 + 9) = uVar6;
          *(undefined4 *)(param_2 + 4) = 0;
          return;
        }
        *(undefined1 *)(param_2 + 8) = 0;
        fVar14 = (float)(longlong)iVar8;
        goto LAB_0c8bd2ec;
      }
      if (uVar7 < 0x2d09) {
        if (uVar7 == 0x2b20) {
          iVar8 = (int)fRam201170e4;
          *(undefined1 *)(param_2 + 8) = 0;
          fVar14 = (float)(longlong)iVar8;
        }
        else if (uVar7 == 0x2c08) {
          *(undefined1 *)(param_2 + 8) = 0;
          fVar14 = fRam20117134;
        }
        else {
          if (uVar7 != 0x2b18) {
            return;
          }
          iVar8 = (int)fRam201170e8;
          *(undefined1 *)(param_2 + 8) = 0;
          fVar14 = (float)(longlong)iVar8;
        }
        goto LAB_0c8bd2ec;
      }
      if (uVar7 == 0x2e08) {
        uVar9 = (ushort)bRam201170c0;
      }
      else {
        if (uVar7 != 0x2e10) {
          return;
        }
        uVar9 = (ushort)bRam201170c1;
      }
      goto LAB_0c8bd2be;
    }
    if (0x2830 < uVar7) {
      if (uVar7 == 0x2908) {
        *(undefined1 *)(param_2 + 8) = 0;
        if (0x3e6 < uVar11) {
          uVar11 = 999;
        }
        fVar14 = (float)uVar11;
        goto LAB_0c8bd2ec;
      }
      if (uVar7 != 0x2910) {
        return;
      }
      uVar12 = (uint)uRam20117124;
      uVar9 = uRam2011710e;
      goto LAB_0c8bd536;
    }
    if (0x2817 < uVar7) {
      switch(uVar7) {
      case 0x2818:
        if ((float)uRam20117140 / 60.0 == 0.0) {
          fVar14 = 0.0;
        }
        else {
          fVar14 = (fRam2011713c * 100.0) / ((float)uRam20117140 / 60.0);
          bVar1 = fVar14 < 100.0 == NAN(fVar14);
          fVar14 = (float)((uint)(fVar14 != 100.0 && bVar1) * 0x42c80000 +
                          (uint)(fVar14 == 100.0 || !bVar1) * (int)fVar14);
        }
        uVar7 = 0x2818;
        goto LAB_0c8bd0ec;
      case 0x2820:
        uVar7 = 0x2820;
        uVar9 = uRam20117142;
        break;
      case 0x2828:
        uVar7 = 0x2828;
        fVar14 = (float)uRam20117140 / 60.0;
        *(undefined1 *)(param_2 + 8) = 0;
        goto LAB_0c8bd0ee;
      case 0x2830:
        uVar7 = 0x2830;
        uVar9 = uRam20117144;
        break;
      default:
        goto FUN_0c8bd10e;
      }
      goto LAB_0c8bd2be;
    }
    fVar14 = fRam2011713c;
    if (uVar7 != 0x2808) {
      return;
    }
    goto LAB_0c8bd0ec;
  }
  if (uVar7 < 0x2708) {
    if (uVar7 == 0x2318) {
      *(undefined1 *)(param_2 + 8) = 0;
      fVar14 = (float)uVar9;
      goto LAB_0c8bd2ec;
    }
    if (uVar7 < 0x2319) {
      if (0x2220 < uVar7) {
        if (uVar7 == 0x2308) {
          bVar1 = fRam20117120 < 99999.0;
          bVar2 = fRam20117120 != 99999.0;
          bVar3 = NAN(fRam20117120);
          uVar7 = 0x2308;
          *(undefined1 *)(param_2 + 8) = 0;
          bVar1 = bVar1 == bVar3;
          fVar14 = (float)((uint)(bVar2 && bVar1) * 0x47c34f80 +
                          (uint)(!bVar2 || !bVar1) * (int)fVar14);
          goto LAB_0c8bd2ec;
        }
        if (uVar7 != 0x2310) {
          return;
        }
        uVar12 = (uint)(0.0 < fRam20117120) * (int)fRam20117120;
LAB_0c8bd536:
        if (uVar9 == 0) {
          fVar14 = 0.0;
        }
        else {
          fVar14 = ((float)(longlong)(int)uVar12 * 100.0) / (float)uVar9;
          bVar1 = fVar14 < 100.0 == NAN(fVar14);
          fVar14 = (float)((uint)(fVar14 != 100.0 && bVar1) * 0x42c80000 +
                          (uint)(fVar14 == 100.0 || !bVar1) * (int)fVar14);
        }
        *(undefined1 *)(unaff_r4 + 8) = 0;
LAB_0c8bd2ec:
        uVar6 = FUN_0c8bda80(uVar7);
        *(float *)(unaff_r4 + 4) = fVar14;
        *(undefined1 *)(unaff_r4 + 9) = uVar6;
        *(undefined1 *)(unaff_r4 + 10) = 1;
        return;
      }
      if (uVar7 < 0x2208) goto LAB_0c8bd1f4;
      switch(uVar7) {
      case 0x2208:
        uVar7 = 0x2208;
        puVar10 = (uint *)0x20117160;
        break;
      case 0x2210:
        uVar7 = 0x2210;
        puVar10 = (uint *)0x20117154;
        break;
      case 0x2218:
        uVar7 = 0x2218;
        puVar10 = (uint *)0x2011715c;
        break;
      case 0x2220:
        uVar7 = 0x2220;
        puVar10 = (uint *)0x20117158;
        break;
      default:
        goto FUN_0c8bd10e;
      }
LAB_0c8bd0e4:
      fVar14 = (float)*puVar10;
      goto LAB_0c8bd0ec;
    }
    if (uVar7 == 0x2510) {
      puVar13 = (ushort *)0x201170c8;
    }
    else {
      if (uVar7 < 0x2511) {
        if (uVar7 == 0x2418) {
          *(undefined1 *)(param_2 + 8) = 0;
          fVar14 = (float)uVar4;
          goto LAB_0c8bd2ec;
        }
        if (uVar7 < 0x2419) {
          if (uVar7 == 0x2408) {
            uVar7 = 0x2408;
            uVar9 = uRam20117126;
            if (0x17 < uRam20117126) {
              uVar9 = 0x18;
            }
            *(undefined1 *)(param_2 + 8) = 0;
            fVar14 = (float)uVar9;
            goto LAB_0c8bd2ec;
          }
          if (uVar7 != 0x2410) {
            return;
          }
          uVar12 = (uint)uRam20117126;
          uVar9 = uRam2011710c;
          goto LAB_0c8bd536;
        }
        if (uVar7 != 0x2508) {
          return;
        }
        uVar7 = 0x2508;
        puVar10 = (uint *)0x20117150;
        goto LAB_0c8bd0e4;
      }
      if (uVar7 != 0x2610) {
        if (uVar7 < 0x2611) {
          if (uVar7 != 0x2518) {
            if (uVar7 != 0x2608) {
              return;
            }
            puVar10 = (uint *)0x2011714c;
            goto LAB_0c8bd0e4;
          }
          uVar7 = 0x2518;
          uVar9 = uRam201170ca;
        }
        else {
          if (uVar7 != 0x2618) {
            return;
          }
          uVar7 = 0x2618;
          uVar9 = uRam201170c6;
        }
        goto LAB_0c8bd2be;
      }
      puVar13 = (ushort *)0x201170c4;
    }
    uVar9 = *puVar13;
    if (99 < uVar9) {
      uVar9 = 100;
    }
    *(undefined1 *)(param_2 + 8) = 0;
    fVar14 = (float)uVar9;
    goto LAB_0c8bd0ee;
  }
  switch(uVar7) {
  case 0x2708:
    uVar7 = 0x2708;
    uVar9 = uRam2011714a;
    break;
  case 10000:
    uVar7 = 10000;
    uVar9 = uRam20117148;
    break;
  case 0x2718:
    uVar15 = FUN_0ca9d338(uRam2011714a);
    FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xdd2f1aa0,0x3fc10624);
    fVar14 = (float)FUN_0ca9d9fc();
    *(undefined1 *)(param_2 + 8) = 0;
    uVar7 = 0x2718;
    goto LAB_0c8bd0ee;
  case 0x2720:
    uVar15 = FUN_0ca9d338(uRam20117148);
    FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xdd2f1aa0,0x3fc10624);
    fVar14 = (float)FUN_0ca9d9fc();
    *(undefined1 *)(param_2 + 8) = 0;
    uVar7 = 0x2720;
    goto LAB_0c8bd0ee;
  case 0x2728:
    uVar9 = (ushort)bRam20117130;
    uVar7 = 0x2728;
    break;
  default:
    goto FUN_0c8bd10e;
  }
LAB_0c8bd2be:
  fVar14 = (float)uVar9;
LAB_0c8bd0ec:
  *(undefined1 *)(param_2 + 8) = 0;
LAB_0c8bd0ee:
  uVar6 = FUN_0c8bda80(uVar7);
  *(undefined1 *)(param_2 + 9) = uVar6;
  iVar8 = FUN_0c8b91b8(fVar14,0);
  if (iVar8 != 0) {
    *(float *)(param_2 + 4) = fVar14;
    *(undefined1 *)(param_2 + 10) = 1;
    return;
  }
  *(undefined1 *)(param_2 + 10) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
FUN_0c8bd10e:
  return;
}


