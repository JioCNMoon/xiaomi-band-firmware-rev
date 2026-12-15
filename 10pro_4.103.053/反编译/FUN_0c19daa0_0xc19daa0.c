// FUN_0c19daa0 @ 0xc19daa0  (thumb)

uint FUN_0c19daa0(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  byte bVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  
  piVar11 = *(int **)(param_1 + 0x14);
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        puVar5 = (uint *)(*(int *)(param_1 + 0x10) + 0x28);
      }
      else {
        if ((char)((int *)*piVar11)[2] != '\x16') {
          iVar4 = *(int *)*piVar11;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar4 + 6)) {
            puVar5 = (uint *)(iVar4 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c19dab6;
          }
        }
LAB_0c19db32:
        puVar5 = (uint *)(*(int *)(param_1 + 0x10) + 0x38);
      }
    }
    else {
      puVar5 = (uint *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    puVar5 = (uint *)(*piVar11 + param_2 * 0x10);
    if (*(uint **)(param_1 + 0xc) <= puVar5) goto LAB_0c19db32;
  }
LAB_0c19dab6:
  if (param_3 < 1) {
    if (param_3 < -0xf4627) {
      if (param_3 == -0xf4628) {
        puVar8 = (uint *)(*(int *)(param_1 + 0x10) + 0x28);
      }
      else {
        if ((char)((int *)*piVar11)[2] != '\x16') {
          iVar4 = *(int *)*piVar11;
          if (-0xf4628 - param_3 <= (int)(uint)*(byte *)(iVar4 + 6)) {
            puVar8 = (uint *)(iVar4 + (-0xf4628 - param_3) * 0x10);
            goto LAB_0c19dac6;
          }
        }
LAB_0c19db14:
        puVar8 = (uint *)(*(int *)(param_1 + 0x10) + 0x38);
      }
    }
    else {
      puVar8 = (uint *)(*(int *)(param_1 + 0xc) + param_3 * 0x10);
    }
  }
  else {
    puVar8 = (uint *)(*piVar11 + param_3 * 0x10);
    if (*(uint **)(param_1 + 0xc) <= puVar8) goto LAB_0c19db14;
  }
LAB_0c19dac6:
  if (((puVar5[2] & 0xf) == 0) && (puVar5 == (uint *)(*(int *)(param_1 + 0x10) + 0x38))) {
    return 0;
  }
  if ((puVar8[2] & 0xf) == 0) {
    if (puVar8 == (uint *)(*(int *)(param_1 + 0x10) + 0x38)) {
      return 0;
    }
    if (param_4 != 1) goto LAB_0c19dade;
LAB_0c1b4650:
    bVar10 = (byte)puVar5[2] & 0xf;
    if (bVar10 == 3) {
      if ((puVar8[2] & 0xf) == 3) {
        uVar3 = *puVar8;
        uVar7 = puVar8[1];
        lVar18 = *(longlong *)puVar8;
        if ((char)puVar5[2] == '\x03') {
          uVar14 = *puVar5;
          uVar13 = puVar5[1];
          if ((char)puVar8[2] == '\x03') {
            return (uint)((int)((uVar13 - uVar7) - (uint)(uVar14 < uVar3)) < 0 !=
                         (SBORROW4(uVar13,uVar7) != SBORROW4(uVar13 - uVar7,(uint)(uVar14 < uVar3)))
                         );
          }
          uVar9 = uVar13 + 0x200000;
          if (uVar9 < 0x400000 || 0x400000 - uVar9 < (uint)(uVar14 == 0)) {
            uVar17 = FUN_0ca9d3b0(uVar14,uVar13,uVar9,(0x400000 - uVar9) - (uint)(uVar14 != 0),3);
            uVar3 = FUN_0ca9d8f0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar7);
            if (uVar3 != 0) {
              uVar3 = 1;
            }
            return uVar3;
          }
          uVar17 = FUN_0caa4820(uVar3);
          uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
          iVar4 = FUN_0ca9d8dc(uVar3,uVar7,(int)uVar17,uVar15);
          if (iVar4 == 0) {
            uVar17 = FUN_0ca9d0a0((int)uVar17,uVar15,0,0x3ff00000);
          }
          uVar12 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar15 = (undefined4)uVar17;
          iVar4 = FUN_0ca9d918(uVar15,uVar12,0,0xc3e00000);
          if ((iVar4 == 0) || (iVar4 = FUN_0ca9d8f0(uVar15,uVar12,0,0x43e00000), iVar4 == 0)) {
            uVar3 = FUN_0ca9d92c(uVar3,uVar7,0,0);
            if (uVar3 != 0) {
              uVar3 = 1;
            }
          }
          else {
            uVar17 = FUN_0ca9de14(uVar15,uVar12);
            iVar4 = (int)((ulonglong)uVar17 >> 0x20);
            bVar16 = uVar14 < (uint)uVar17;
            uVar3 = (uint)((int)((uVar13 - iVar4) - (uint)bVar16) < 0 !=
                          (SBORROW4(uVar13,iVar4) != SBORROW4(uVar13 - iVar4,(uint)bVar16)));
          }
        }
        else {
          uVar13 = *puVar5;
          uVar14 = puVar5[1];
          if ((char)puVar8[2] != '\x13') {
            uVar9 = uVar7 + 0x200000;
            if (0x3fffff < uVar9 && (uint)(uVar3 == 0) <= 0x400000 - uVar9) {
              uVar17 = FUN_0caa4820(uVar13);
              uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
              uVar12 = (undefined4)uVar17;
              iVar4 = FUN_0ca9d918(uVar12,uVar15,0,0xc3e00000);
              if ((iVar4 != 0) && (iVar4 = FUN_0ca9d8f0(uVar12,uVar15,0,0x43e00000), iVar4 != 0)) {
                uVar17 = FUN_0ca9de14(uVar12,uVar15);
                iVar4 = (int)((ulonglong)uVar17 >> 0x20);
                bVar16 = (uint)uVar17 < uVar3;
                return (uint)((int)((iVar4 - uVar7) - (uint)bVar16) < 0 !=
                             (SBORROW4(iVar4,uVar7) != SBORROW4(iVar4 - uVar7,(uint)bVar16)));
              }
              uVar3 = FUN_0ca9d8f0(uVar13,uVar14,0,0);
              if (uVar3 != 0) {
                uVar3 = 1;
              }
              return uVar3;
            }
            lVar18 = FUN_0ca9d3b0(uVar3,uVar7,uVar9,(0x400000 - uVar9) - (uint)(uVar3 != 0),3);
          }
          uVar3 = FUN_0ca9d8f0(uVar13,uVar14,(int)lVar18,(int)((ulonglong)lVar18 >> 0x20));
          if (uVar3 != 0) {
            uVar3 = 1;
          }
        }
        return uVar3;
      }
    }
    else if ((bVar10 == 4) && ((puVar8[2] & 0xf) == 4)) {
      uVar3 = *puVar5;
      uVar7 = *puVar8;
      if (*(char *)(uVar3 + 4) == '\x04') {
        uVar13 = (uint)*(byte *)(uVar3 + 7);
      }
      else {
        uVar13 = *(uint *)(uVar3 + 0xc);
      }
      if (*(char *)(uVar7 + 4) == '\x04') {
        uVar14 = (uint)*(byte *)(uVar7 + 7);
      }
      else {
        uVar14 = *(uint *)(uVar7 + 0xc);
      }
      iVar4 = uVar3 + 0x10;
      iVar6 = uVar7 + 0x10;
      while( true ) {
        uVar3 = FUN_0ca4ed80(iVar4,iVar6);
        if (uVar3 != 0) {
          return uVar3 >> 0x1f;
        }
        uVar3 = func_0x0c5975d8(iVar4);
        iVar2 = uVar3 + 1;
        if (uVar3 == uVar14) break;
        if (uVar3 == uVar13) {
          return 1;
        }
        iVar4 = iVar4 + iVar2;
        uVar13 = uVar13 - iVar2;
        iVar6 = iVar6 + iVar2;
        uVar14 = uVar14 - iVar2;
      }
      return 0;
    }
    iVar4 = 0x14;
  }
  else {
    if (param_4 == 1) goto LAB_0c1b4650;
LAB_0c19dade:
    if (param_4 != 2) {
      if (param_4 != 0) {
        return 0;
      }
      bVar10 = (byte)puVar5[2];
      bVar1 = (byte)puVar8[2];
      if (((bVar10 ^ bVar1) & 0x3f) != 0) {
        if (((bVar10 ^ bVar1) & 0xf) != 0) {
          return 0;
        }
        if ((bVar10 & 0xf) != 3) {
          return 0;
        }
        if (bVar10 == 3) {
          lVar18 = *(longlong *)puVar5;
        }
        else {
          if (bVar10 != 0x13) {
            return 0;
          }
          uVar3 = *puVar5;
          uVar7 = puVar5[1];
          uVar17 = FUN_0caa4820(uVar3);
          uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar12 = (undefined4)uVar17;
          iVar4 = FUN_0ca9d8dc(uVar3,uVar7,uVar12,uVar15);
          if (iVar4 == 0) {
            return 0;
          }
          iVar4 = FUN_0ca9d918(uVar12,uVar15,0,0xc3e00000);
          if (iVar4 == 0) {
            return 0;
          }
          iVar4 = FUN_0ca9d8f0(uVar12,uVar15,0,0x43e00000);
          if (iVar4 == 0) {
            return 0;
          }
          lVar18 = FUN_0ca9de14(uVar12,uVar15);
        }
        if (bVar1 == 3) {
          lVar19 = *(longlong *)puVar8;
        }
        else {
          if (bVar1 != 0x13) {
            return 0;
          }
          uVar3 = *puVar8;
          uVar7 = puVar8[1];
          uVar17 = FUN_0caa4820(uVar3);
          uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar12 = (undefined4)uVar17;
          iVar4 = FUN_0ca9d8dc(uVar3,uVar7,uVar12,uVar15);
          if (iVar4 == 0) {
            return 0;
          }
          iVar4 = FUN_0ca9d918(uVar12,uVar15,0,0xc3e00000);
          if (iVar4 == 0) {
            return 0;
          }
          iVar4 = FUN_0ca9d8f0(uVar12,uVar15,0,0x43e00000);
          if (iVar4 == 0) {
            return 0;
          }
          lVar19 = FUN_0ca9de14(uVar12,uVar15);
        }
        return (uint)(lVar18 == lVar19);
      }
      switch(bVar10 & 0x3f) {
      case 0:
      case 1:
      case 0x11:
        return 1;
      default:
        return (uint)(*puVar5 == *puVar8);
      case 3:
        return (uint)(puVar5[1] == puVar8[1] && *puVar5 == *puVar8);
      case 5:
        uVar3 = *puVar8;
        if (*puVar5 == uVar3) {
          return 1;
        }
        if (param_1 == 0) {
          return 0;
        }
        iVar4 = *(int *)(*puVar5 + 0x18);
        if ((iVar4 != 0) && (-1 < (int)((uint)*(byte *)(iVar4 + 6) << 0x1a))) {
          iVar4 = FUN_0c1b2a04(iVar4,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc));
          if (iVar4 != 0) goto code_r0x0c1b495e;
          uVar3 = *puVar8;
        }
        iVar4 = *(int *)(uVar3 + 0x18);
        break;
      case 7:
        uVar3 = *puVar8;
        if (*puVar5 == uVar3) {
          return 1;
        }
        if (param_1 == 0) {
          return 0;
        }
        iVar4 = *(int *)(*puVar5 + 0xc);
        if ((iVar4 != 0) && (-1 < (int)((uint)*(byte *)(iVar4 + 6) << 0x1a))) {
          iVar4 = FUN_0c1b2a04(iVar4,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc));
          if (iVar4 != 0) goto code_r0x0c1b495e;
          uVar3 = *puVar8;
        }
        iVar4 = *(int *)(uVar3 + 0xc);
        break;
      case 0x13:
        iVar4 = FUN_0ca9d8dc(*puVar5,puVar5[1],*puVar8,puVar8[1]);
        if (iVar4 == 0) {
          return 0;
        }
        return 1;
      case 0x14:
        uVar7 = *puVar8;
        uVar3 = *puVar5;
        if (uVar3 == uVar7) {
          return 1;
        }
        if (*(int *)(uVar7 + 0xc) == *(int *)(uVar3 + 0xc)) {
          iVar4 = FUN_0ca4ed90(uVar3 + 0x10,uVar7 + 0x10);
          return (uint)(iVar4 == 0);
        }
        return 0;
      }
      if (iVar4 == 0) {
        return 0;
      }
      if ((int)((uint)*(byte *)(iVar4 + 6) << 0x1a) < 0) {
        return 0;
      }
      iVar4 = FUN_0c1b2a04(iVar4,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc));
      if (iVar4 == 0) {
        return 0;
      }
code_r0x0c1b495e:
      FUN_0c1b2b4c(param_1,iVar4,puVar5,puVar8,*(undefined4 *)(param_1 + 0xc));
      bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + 8);
      if (bVar10 == 1) {
        return 0;
      }
      if ((bVar10 & 0xf) != 0) {
        return 1;
      }
      return bVar10 & 0xf;
    }
    bVar10 = (byte)puVar5[2] & 0xf;
    if (bVar10 == 3) {
      if ((puVar8[2] & 0xf) == 3) {
        uVar3 = *puVar8;
        uVar7 = puVar8[1];
        lVar18 = *(longlong *)puVar8;
        if ((char)puVar5[2] == '\x03') {
          uVar14 = *puVar5;
          uVar13 = puVar5[1];
          if ((char)puVar8[2] == '\x03') {
            return (uint)((int)((uVar7 - uVar13) - (uint)(uVar3 < uVar14)) < 0 ==
                         (SBORROW4(uVar7,uVar13) != SBORROW4(uVar7 - uVar13,(uint)(uVar3 < uVar14)))
                         );
          }
          uVar9 = uVar13 + 0x200000;
          if (uVar9 < 0x400000 || 0x400000 - uVar9 < (uint)(uVar14 == 0)) {
            uVar17 = FUN_0ca9d3b0(uVar14,uVar13,uVar9,(0x400000 - uVar9) - (uint)(uVar14 != 0),3);
            uVar3 = FUN_0ca9d904((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar7);
            if (uVar3 != 0) {
              uVar3 = 1;
            }
          }
          else {
            uVar17 = FUN_0caa4820(uVar3);
            uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
            uVar12 = (undefined4)uVar17;
            iVar4 = FUN_0ca9d918(uVar12,uVar15,0,0xc3e00000);
            if ((iVar4 == 0) || (iVar4 = FUN_0ca9d8f0(uVar12,uVar15,0,0x43e00000), iVar4 == 0)) {
              uVar3 = FUN_0ca9d92c(uVar3,uVar7,0,0);
              if (uVar3 != 0) {
                uVar3 = 1;
              }
              return uVar3;
            }
            uVar17 = FUN_0ca9de14(uVar12,uVar15);
            iVar4 = (int)((ulonglong)uVar17 >> 0x20);
            bVar16 = (uint)uVar17 < uVar14;
            uVar3 = (uint)((int)((iVar4 - uVar13) - (uint)bVar16) < 0 ==
                          (SBORROW4(iVar4,uVar13) != SBORROW4(iVar4 - uVar13,(uint)bVar16)));
          }
        }
        else {
          uVar13 = *puVar5;
          uVar14 = puVar5[1];
          if ((char)puVar8[2] != '\x13') {
            uVar9 = uVar7 + 0x200000;
            if (0x3fffff < uVar9 && (uint)(uVar3 == 0) <= 0x400000 - uVar9) {
              uVar17 = FUN_0caa4820(uVar13);
              uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar4 = FUN_0ca9d8dc(uVar13,uVar14,(int)uVar17,uVar15);
              if (iVar4 == 0) {
                uVar17 = FUN_0ca9d0a0((int)uVar17,uVar15,0,0x3ff00000);
              }
              uVar12 = (undefined4)((ulonglong)uVar17 >> 0x20);
              uVar15 = (undefined4)uVar17;
              iVar4 = FUN_0ca9d918(uVar15,uVar12,0,0xc3e00000);
              if ((iVar4 != 0) && (iVar4 = FUN_0ca9d8f0(uVar15,uVar12,0,0x43e00000), iVar4 != 0)) {
                uVar17 = FUN_0ca9de14(uVar15,uVar12);
                iVar4 = (int)((ulonglong)uVar17 >> 0x20);
                bVar16 = uVar3 < (uint)uVar17;
                return (uint)((int)((uVar7 - iVar4) - (uint)bVar16) < 0 ==
                             (SBORROW4(uVar7,iVar4) != SBORROW4(uVar7 - iVar4,(uint)bVar16)));
              }
              uVar3 = FUN_0ca9d8f0(uVar13,uVar14,0,0);
              if (uVar3 != 0) {
                uVar3 = 1;
              }
              return uVar3;
            }
            lVar18 = FUN_0ca9d3b0(uVar3,uVar7,uVar9,(0x400000 - uVar9) - (uint)(uVar3 != 0),3);
          }
          uVar3 = FUN_0ca9d904(uVar13,uVar14,(int)lVar18,(int)((ulonglong)lVar18 >> 0x20));
          if (uVar3 != 0) {
            uVar3 = 1;
          }
        }
        return uVar3;
      }
    }
    else if ((bVar10 == 4) && ((puVar8[2] & 0xf) == 4)) {
      uVar3 = *puVar5;
      uVar7 = *puVar8;
      if (*(char *)(uVar3 + 4) == '\x04') {
        uVar13 = (uint)*(byte *)(uVar3 + 7);
      }
      else {
        uVar13 = *(uint *)(uVar3 + 0xc);
      }
      if (*(char *)(uVar7 + 4) == '\x04') {
        uVar14 = (uint)*(byte *)(uVar7 + 7);
      }
      else {
        uVar14 = *(uint *)(uVar7 + 0xc);
      }
      iVar4 = uVar3 + 0x10;
      iVar6 = uVar7 + 0x10;
      while( true ) {
        iVar2 = FUN_0ca4ed80(iVar4,iVar6);
        if (iVar2 != 0) {
          return (uint)(iVar2 < 1);
        }
        uVar3 = func_0x0c5975d8(iVar4);
        iVar2 = uVar3 + 1;
        if (uVar3 == uVar14) break;
        if (uVar3 == uVar13) {
          return 1;
        }
        iVar4 = iVar4 + iVar2;
        uVar13 = uVar13 - iVar2;
        iVar6 = iVar6 + iVar2;
        uVar14 = uVar14 - iVar2;
      }
      return (uint)(uVar14 == uVar13);
    }
    iVar4 = 0x15;
  }
  uVar3 = (byte)puVar5[2] & 0xf;
  uVar15 = *(undefined4 *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x10);
  if (uVar3 == 5) {
    iVar2 = *(int *)(*puVar5 + 0x18);
LAB_0c1b2ffc:
    if (iVar2 != 0) goto LAB_0c1b2ffe;
LAB_0c1b3040:
    bVar10 = *(byte *)(iVar6 + 0x40);
    iVar6 = iVar6 + 0x38;
  }
  else {
    if (uVar3 != 7) {
      iVar2 = *(int *)(iVar6 + uVar3 * 4 + 0x10c);
      goto LAB_0c1b2ffc;
    }
    iVar2 = *(int *)(*puVar5 + 0xc);
    if (iVar2 == 0) goto LAB_0c1b3040;
LAB_0c1b2ffe:
    iVar6 = FUN_0c1b1eec(iVar2,*(undefined4 *)(iVar6 + (iVar4 + 0x2a) * 4));
    bVar10 = *(byte *)(iVar6 + 8);
  }
  if ((bVar10 & 0xf) != 0) goto LAB_0c1b3012;
  iVar6 = *(int *)(param_1 + 0x10);
  uVar3 = (byte)puVar8[2] & 0xf;
  if (uVar3 == 5) {
    iVar2 = *(int *)(*puVar8 + 0x18);
LAB_0c1b3064:
    if (iVar2 != 0) goto LAB_0c1b3066;
LAB_0c1b309e:
    iVar6 = iVar6 + 0x38;
  }
  else {
    if (uVar3 != 7) {
      iVar2 = *(int *)(iVar6 + uVar3 * 4 + 0x10c);
      goto LAB_0c1b3064;
    }
    iVar2 = *(int *)(*puVar8 + 0xc);
    if (iVar2 == 0) goto LAB_0c1b309e;
LAB_0c1b3066:
    iVar6 = FUN_0c1b1eec(iVar2,*(undefined4 *)(iVar6 + (iVar4 + 0x2a) * 4));
  }
  if ((*(byte *)(iVar6 + 8) & 0xf) == 0) {
    FUN_0c1a6254(param_1,puVar5,puVar8);
    return 0;
  }
LAB_0c1b3012:
  FUN_0c1b2b4c(param_1,iVar6,puVar5,puVar8,uVar15);
  bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + 8);
  if (bVar10 == 1) {
    return 0;
  }
  uVar3 = bVar10 & 0xf;
  if ((bVar10 & 0xf) != 0) {
    uVar3 = 1;
  }
  return uVar3;
}


