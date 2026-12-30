// FUN_0c0a1458 @ 0xc0a1458  (thumb)

void FUN_0c0a1458(int param_1)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  int *piVar21;
  int *piVar22;
  int iStack_74;
  int iStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar2 = FUN_0c07c548(param_1,0);
  if (iVar2 == 0) {
    FUN_0c0ada24(&puStack_48,0,0x20);
    goto LAB_0c0a1a7a;
  }
  puVar3 = (uint *)func_0x0c0c7f18(param_1,0,0x84);
  puStack_48 = puVar3;
  if (puVar3 == (uint *)0x0) {
    uVar6 = FUN_0c07c538(param_1);
    puVar10 = (uint *)func_0x0c0c7f18(uVar6,0,0x84);
    puStack_48 = puVar10;
    if (puVar10 != (uint *)0x0) {
      puVar11 = (uint *)func_0x0c0c7f18(param_1,0,0x89);
      puStack_48 = puVar11;
      puVar12 = (uint *)func_0x0c0c7f18(param_1,0,0x8a);
      iVar2 = ((int)puVar12 + 1) * 4;
      puStack_48 = puVar12;
      puVar3 = (uint *)FUN_0c0adaa8(iVar2);
      FUN_0c0ada18(puVar3,puVar10 + (int)puVar11,iVar2 + -4);
      bVar20 = true;
      puVar3[(int)puVar12] = 0x1fffffff;
      goto LAB_0c0a1488;
    }
    FUN_0c0a9fa0(2,0x2cb37eb0,0x173,0x2cce4cfc,0x2cb37eec);
  }
  else {
    bVar20 = false;
LAB_0c0a1488:
    if (*puVar3 == 0x1fffffff) {
      piVar4 = (int *)0x0;
      piStack_34 = piVar4;
    }
    else {
      piStack_34 = (int *)0x0;
      puVar10 = puVar3;
      do {
        puVar10 = puVar10 + 1;
        piStack_34 = (int *)((int)piStack_34 + 1);
      } while (*puVar10 != 0x1fffffff);
      piVar4 = (int *)((int)piStack_34 * 4);
    }
    puStack_44 = (uint *)FUN_0c0adaa8(piVar4);
    iStack_3c = FUN_0c0adaa8((int)piStack_34 << 2);
    if (piStack_34 == (int *)0x0) {
LAB_0c0a20f8:
      uVar5 = 0;
      uVar17 = uVar5;
    }
    else {
      puVar11 = puVar3 + -1;
      piVar21 = (int *)0x0;
      piVar4 = piStack_34;
      puVar10 = puVar11;
      do {
        while (puVar10 = puVar10 + 1, *puVar10 == 0x1fffff9a) {
          iStack_6c = -0x1fffffff;
          for (uVar17 = 0; uVar5 = FUN_0c07c5e0(param_1), uVar17 < uVar5; uVar17 = uVar17 + 1) {
            uVar6 = FUN_0c07c548(param_1,uVar17);
            iVar2 = FUN_0c0761ec(uVar6,0x60001);
            if ((((iVar2 == 0) &&
                 (piStack_58 = (int *)func_0x0c0c7f18(uVar6,0,0x8a), piStack_58 == (int *)0x1)) &&
                (piStack_58 = (int *)func_0x0c0c7f18(uVar6,0,0x89), piStack_58 == piVar21)) &&
               (iVar2 = FUN_0c077b94(uVar6), iStack_6c <= iVar2)) {
              iStack_6c = FUN_0c077b94(uVar6);
            }
          }
          if (iStack_6c < 0) {
            iStack_6c = 0;
          }
          *(int *)(iStack_3c + (int)piVar21 * 4) = iStack_6c;
          piVar21 = (int *)((int)piVar21 + 1);
          piVar4 = piStack_34;
          if (piStack_34 <= piVar21) goto LAB_0c0a1568;
        }
        piVar21 = (int *)((int)piVar21 + 1);
      } while (piVar21 < piVar4);
LAB_0c0a1568:
      if (piVar4 == (int *)0x0) goto LAB_0c0a20f8;
      uVar17 = 0;
      uVar5 = 0;
      piVar21 = (int *)0x0;
      do {
        while( true ) {
          puVar11 = puVar11 + 1;
          uVar14 = *puVar11;
          if (0x1fffff9a < (int)uVar14) break;
          if (uVar14 == 0x1fffff9a) {
            uVar14 = *(uint *)(iStack_3c + (int)piVar21 * 4);
          }
          else {
            *(uint *)(iStack_3c + (int)piVar21 * 4) = uVar14;
            piVar4 = piStack_34;
          }
          piVar21 = (int *)((int)piVar21 + 1);
          uVar17 = uVar17 + uVar14;
          if (piVar4 <= piVar21) goto LAB_0c0a15ae;
        }
        piVar21 = (int *)((int)piVar21 + 1);
        uVar5 = uVar5 + uVar14 + 0xe0000065;
      } while (piVar21 < piVar4);
    }
LAB_0c0a15ae:
    piVar4 = (int *)func_0x0c0c7f18(param_1,0,0x14);
    piStack_58 = piVar4;
    iVar2 = FUN_0c077c28(param_1);
    uVar17 = (iVar2 - (int)piVar4 * ((int)piStack_34 - 1U)) - uVar17;
    uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
    if (piStack_34 != (int *)0x0) {
      iVar2 = 0;
      puVar10 = puVar3 + -1;
      piVar4 = (int *)0x0;
      piVar21 = (int *)0xffffffff;
      do {
        while( true ) {
          piVar8 = piVar4;
          puVar10 = puVar10 + 1;
          if ((int)*puVar10 < 0x1fffff9b) break;
          iVar2 = *puVar10 + 0xe0000065;
          *(uint *)(iStack_3c + (int)piVar8 * 4) = (iVar2 * uVar17) / uVar5;
          piVar4 = (int *)((int)piVar8 + 1U);
          piVar21 = piVar8;
          if (piStack_34 <= (int *)((int)piVar8 + 1U)) goto LAB_0c0a1618;
        }
        piVar4 = (int *)((int)piVar8 + 1U);
      } while ((int *)((int)piVar8 + 1U) < piStack_34);
      piVar8 = piVar21;
      if (-1 < (int)piVar21) {
LAB_0c0a1618:
        *(uint *)(iStack_3c + (int)piVar8 * 4) = uVar17 - (uVar17 * (uVar5 - iVar2)) / uVar5;
      }
    }
    if (bVar20) {
      FUN_0c0adae4(puVar3);
    }
  }
  piVar4 = (int *)func_0x0c0c7f18(param_1,0,0x85);
  piStack_58 = piVar4;
  if (piVar4 == (int *)0x0) {
    uVar6 = FUN_0c07c538(param_1);
    piVar21 = (int *)func_0x0c0c7f18(uVar6,0,0x85);
    piStack_58 = piVar21;
    if (piVar21 != (int *)0x0) {
      piVar8 = (int *)func_0x0c0c7f18(param_1,0,0x86);
      piStack_58 = piVar8;
      piVar9 = (int *)func_0x0c0c7f18(param_1,0,0x87);
      iVar2 = ((int)piVar9 + 1) * 4;
      piStack_58 = piVar9;
      piVar4 = (int *)FUN_0c0adaa8(iVar2);
      FUN_0c0ada18(piVar4,piVar21 + (int)piVar8,iVar2 + -4);
      bVar20 = true;
      piVar4[(int)piVar9] = 0x1fffffff;
      goto LAB_0c0a1648;
    }
    FUN_0c0a9fa0(2,0x2cb37eb0,0x113,0x2cce4cf0,0x2cb37f18);
  }
  else {
    bVar20 = false;
LAB_0c0a1648:
    iVar2 = FUN_0c077ba8(param_1);
    if (*piVar4 == 0x1fffffff) {
      piVar21 = (int *)0x0;
      piStack_38 = piVar21;
    }
    else {
      piStack_38 = (int *)0x0;
      piVar21 = piVar4;
      do {
        piVar21 = piVar21 + 1;
        piStack_38 = (int *)((int)piStack_38 + 1);
      } while (*piVar21 != 0x1fffffff);
      piVar21 = (int *)((int)piStack_38 * 4);
    }
    puStack_48 = (uint *)FUN_0c0adaa8(piVar21);
    iStack_40 = FUN_0c0adaa8((int)piStack_38 << 2);
    if (piStack_38 == (int *)0x0) {
LAB_0c0a2108:
      uVar5 = 0;
      uVar17 = uVar5;
    }
    else {
      piVar8 = piVar4 + -1;
      piVar22 = (int *)0x0;
      piVar9 = piStack_38;
      piVar21 = piVar8;
      do {
        while (piVar21 = piVar21 + 1, *piVar21 == 0x1fffff9a) {
          iStack_6c = -0x1fffffff;
          for (uVar17 = 0; uVar5 = FUN_0c07c5e0(param_1), uVar17 < uVar5; uVar17 = uVar17 + 1) {
            uVar6 = FUN_0c07c548(param_1,uVar17);
            iVar7 = FUN_0c0761ec(uVar6,0x60001);
            if (((iVar7 == 0) &&
                (piStack_58 = (int *)func_0x0c0c7f18(uVar6,0,0x87), piStack_58 == (int *)0x1)) &&
               ((piStack_58 = (int *)func_0x0c0c7f18(uVar6,0,0x86), piStack_58 == piVar22 &&
                (iVar7 = FUN_0c077b80(uVar6), iStack_6c <= iVar7)))) {
              iStack_6c = FUN_0c077b80(uVar6);
            }
          }
          if (iStack_6c < 0) {
            iStack_6c = 0;
          }
          *(int *)(iStack_40 + (int)piVar22 * 4) = iStack_6c;
          piVar22 = (int *)((int)piVar22 + 1);
          piVar9 = piStack_38;
          if (piStack_38 <= piVar22) goto LAB_0c0a1750;
        }
        piVar22 = (int *)((int)piVar22 + 1);
      } while (piVar22 < piVar9);
LAB_0c0a1750:
      if (piVar9 == (int *)0x0) goto LAB_0c0a2108;
      uVar17 = 0;
      uVar5 = 0;
      piVar21 = (int *)0x0;
      do {
        while( true ) {
          piVar8 = piVar8 + 1;
          iVar7 = *piVar8;
          if (0x1fffff9a < iVar7) break;
          if (iVar7 == 0x1fffff9a) {
            iVar7 = *(int *)(iStack_40 + (int)piVar21 * 4);
          }
          else {
            *(int *)(iStack_40 + (int)piVar21 * 4) = iVar7;
            piVar9 = piStack_38;
          }
          piVar21 = (int *)((int)piVar21 + 1);
          uVar17 = uVar17 + iVar7;
          if (piVar9 <= piVar21) goto LAB_0c0a17a6;
        }
        piVar21 = (int *)((int)piVar21 + 1);
        uVar5 = uVar5 + iVar7 + -0x1fffff9b;
      } while (piVar21 < piVar9);
    }
LAB_0c0a17a6:
    piStack_58 = (int *)func_0x0c0c7f18(param_1,0,0x15);
    uVar17 = (iVar2 - (int)piStack_58 * ((int)piStack_38 + -1)) - uVar17;
    uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
    if (piStack_38 != (int *)0x0) {
      iVar2 = 0;
      piVar21 = piVar4 + -1;
      piVar8 = (int *)0xffffffff;
      piVar9 = (int *)0x0;
      do {
        while( true ) {
          piVar22 = piVar9;
          piVar21 = piVar21 + 1;
          if (*piVar21 < 0x1fffff9b) break;
          iVar2 = *piVar21 + -0x1fffff9b;
          *(uint *)(iStack_40 + (int)piVar22 * 4) = (iVar2 * uVar17) / uVar5;
          piVar8 = piVar22;
          piVar9 = (int *)((int)piVar22 + 1);
          if (piStack_38 <= (int *)((int)piVar22 + 1)) goto LAB_0c0a1808;
        }
        piVar9 = (int *)((int)piVar22 + 1);
      } while ((int *)((int)piVar22 + 1) < piStack_38);
      piVar22 = piVar8;
      if (-1 < (int)piVar8) {
LAB_0c0a1808:
        *(uint *)(iStack_40 + (int)piVar22 * 4) = uVar17 - (uVar17 * (uVar5 - iVar2)) / uVar5;
      }
    }
    if (bVar20) {
      FUN_0c0adae4(piVar4);
    }
  }
  piVar21 = (int *)func_0x0c0c7f18(param_1,0,0x15);
  piStack_58 = piVar21;
  piVar4 = (int *)func_0x0c0c7f18(param_1,0,0x14);
  piStack_58 = piVar4;
  piStack_58 = (int *)func_0x0c0c7f18(param_1,0,0x27);
  uVar17 = (uint)piStack_58 & 0xff;
  piVar8 = (int *)func_0x0c0c7f18(param_1,0,1);
  piStack_58 = piVar8;
  piVar9 = (int *)func_0x0c0c7f18(param_1,0,2);
  piStack_58 = piVar9;
  if (piVar8 == (int *)0x200007d1) {
    bVar1 = *(byte *)(param_1 + 0x33);
    piVar8 = (int *)(bVar1 & 8);
    iVar2 = FUN_0c077ba8(param_1);
    piStack_58 = (int *)func_0x0c0c7f18(param_1,0,0x82);
    if ((bVar1 & 8) != 0) goto LAB_0c0a1894;
    *puStack_48 = (uint)piVar8;
    uVar5 = (int)piStack_38 - 1;
  }
  else {
    iVar2 = FUN_0c077ba8(param_1);
    piStack_58 = (int *)func_0x0c0c7f18(param_1,0,0x82);
LAB_0c0a1894:
    uVar14 = (uint)piStack_58 & 0xff;
    if (uVar14 - 4 < 3) {
      if (piStack_38 != (int *)0x1) {
        piVar21 = (int *)0x0;
        goto LAB_0c0a18a4;
      }
      piVar21 = (int *)0x0;
      uVar14 = 1;
LAB_0c0a18ac:
      iVar7 = 0;
      piVar22 = (int *)0x0;
      piVar8 = (int *)(iStack_40 + -4);
      do {
        piVar8 = piVar8 + 1;
        piVar22 = (int *)((int)piVar22 + 1);
        iVar7 = (int)piVar21 + iVar7 + *piVar8;
      } while (piVar22 < piStack_38);
    }
    else {
LAB_0c0a18a4:
      if (piStack_38 != (int *)0x0) goto LAB_0c0a18ac;
      iVar7 = 0;
    }
    iVar7 = iVar7 - (int)piVar21;
    uVar5 = (int)piStack_38 - 1;
    switch(uVar14) {
    case 1:
      piVar8 = (int *)((iVar2 - iVar7) / 2);
      *puStack_48 = (uint)piVar8;
      break;
    case 2:
      piVar8 = (int *)(iVar2 - iVar7);
      *puStack_48 = (uint)piVar8;
      break;
    default:
      piVar8 = (int *)*puStack_48;
      break;
    case 4:
      piVar8 = (int *)((iVar2 - iVar7) / ((int)piStack_38 + 1));
      *puStack_48 = (uint)piVar8;
      piVar21 = piVar8;
      break;
    case 5:
      piVar21 = (int *)((iVar2 - iVar7) / (int)piStack_38);
      piVar8 = (int *)((int)piVar21 / 2);
      *puStack_48 = (uint)piVar8;
      break;
    case 6:
      piVar21 = (int *)((iVar2 - iVar7) / (int)uVar5);
    case 0:
      piVar8 = (int *)0x0;
      *puStack_48 = 0;
    }
  }
  if (piStack_38 != (int *)0x1) {
    uVar14 = 0;
    uVar15 = *puStack_48;
    piVar8 = (int *)(iStack_40 + -4);
    puVar3 = puStack_48;
    do {
      piVar8 = piVar8 + 1;
      uVar14 = uVar14 + 1;
      uVar15 = uVar15 + *piVar8 + (int)piVar21;
      puVar3 = puVar3 + 1;
      *puVar3 = uVar15;
    } while (uVar14 < uVar5);
    piVar8 = (int *)*puStack_48;
  }
  iStack_30 = (puStack_48[(int)piStack_38 + 0x3fffffff] +
              *(int *)(iStack_40 + ((int)piStack_38 + 0x3fffffff) * 4)) - (int)piVar8;
  if (uVar17 == 1) {
    piVar8 = (int *)0x0;
    puVar3 = puStack_48 + -1;
    piVar21 = (int *)(iStack_40 + -4);
    do {
      puVar3 = puVar3 + 1;
      piVar21 = piVar21 + 1;
      piVar8 = (int *)((int)piVar8 + 1);
      *puVar3 = (iVar2 - *puVar3) - *piVar21;
    } while (piVar8 < piStack_38);
  }
  if (piVar9 == (int *)0x200007d1) {
    bVar1 = *(byte *)(param_1 + 0x33);
    piVar21 = (int *)(bVar1 & 4);
    iVar2 = FUN_0c077c28(param_1);
    piStack_58 = (int *)func_0x0c0c7f18(param_1,0,0x83);
    if ((bVar1 & 4) != 0) goto LAB_0c0a19b6;
    *puStack_44 = (uint)piVar21;
    uVar17 = (int)piStack_34 - 1;
  }
  else {
    iVar2 = FUN_0c077c28(param_1);
    piStack_58 = (int *)func_0x0c0c7f18(param_1,0,0x83);
LAB_0c0a19b6:
    uVar5 = (uint)piStack_58 & 0xff;
    if (uVar5 - 4 < 3) {
      if (piStack_34 != (int *)0x1) {
        piVar4 = (int *)0x0;
        goto LAB_0c0a19c6;
      }
      piVar4 = (int *)0x0;
      uVar5 = 1;
LAB_0c0a19cc:
      iVar7 = 0;
      piVar8 = (int *)0x0;
      piVar21 = (int *)(iStack_3c + -4);
      do {
        piVar21 = piVar21 + 1;
        piVar8 = (int *)((int)piVar8 + 1);
        iVar7 = (int)piVar4 + iVar7 + *piVar21;
      } while (piVar8 < piStack_34);
    }
    else {
LAB_0c0a19c6:
      if (piStack_34 != (int *)0x0) goto LAB_0c0a19cc;
      iVar7 = 0;
    }
    iVar7 = iVar7 - (int)piVar4;
    uVar17 = (int)piStack_34 - 1;
    switch(uVar5) {
    case 1:
      piVar21 = (int *)((iVar2 - iVar7) / 2);
      *puStack_44 = (uint)piVar21;
      break;
    case 2:
      piVar21 = (int *)(iVar2 - iVar7);
      *puStack_44 = (uint)piVar21;
      break;
    default:
      piVar21 = (int *)*puStack_44;
      break;
    case 4:
      piVar21 = (int *)((iVar2 - iVar7) / (int)((int)piStack_34 + 1U));
      *puStack_44 = (uint)piVar21;
      piVar4 = piVar21;
      break;
    case 5:
      piVar4 = (int *)((iVar2 - iVar7) / (int)piStack_34);
      piVar21 = (int *)((int)piVar4 / 2);
      *puStack_44 = (uint)piVar21;
      break;
    case 6:
      piVar4 = (int *)((iVar2 - iVar7) / (int)uVar17);
    case 0:
      piVar21 = (int *)0x0;
      *puStack_44 = 0;
    }
  }
  if (piStack_34 != (int *)0x1) {
    uVar5 = 0;
    uVar14 = *puStack_44;
    piVar21 = (int *)(iStack_3c + -4);
    puVar3 = puStack_44;
    do {
      piVar21 = piVar21 + 1;
      uVar5 = uVar5 + 1;
      uVar14 = uVar14 + *piVar21 + (int)piVar4;
      puVar3 = puVar3 + 1;
      *puVar3 = uVar14;
    } while (uVar5 < uVar17);
    piVar21 = (int *)*puStack_44;
  }
  iStack_2c = (puStack_44[(int)piStack_34 + 0x3fffffffU] +
              *(int *)(iStack_3c + ((int)piStack_34 + 0x3fffffffU) * 4)) - (int)piVar21;
LAB_0c0a1a7a:
  FUN_0c0ada24(auStack_68,0,0x10);
  piVar4 = (int *)func_0x0c0c7f18(param_1,0,0x12);
  piStack_58 = piVar4;
  piVar21 = (int *)func_0x0c0c7f18(param_1,0,0x30);
  piStack_58 = piVar21;
  piStack_58 = (int *)func_0x0c0c7f18(param_1,0,0x34);
  if ((int)piStack_58 << 0x1d < 0) {
    piVar4 = (int *)((int)piVar4 + (int)piVar21);
  }
  piVar21 = (int *)func_0x0c0c7f18(param_1,0,0x10);
  piStack_58 = piVar21;
  piVar8 = (int *)func_0x0c0c7f18(param_1,0,0x30);
  piStack_58 = piVar8;
  piStack_58 = (int *)func_0x0c0c7f18(param_1,0,0x34);
  iVar2 = *(int *)(param_1 + 0x1c);
  if ((int)piStack_58 << 0x1e < 0) {
    piVar21 = (int *)((int)piVar21 + (int)piVar8);
  }
  iVar7 = FUN_0c07a128(param_1);
  iVar16 = *(int *)(param_1 + 0x20);
  iStack_60 = (int)piVar4 + (iVar2 - iVar7);
  iVar2 = FUN_0c07a13c(param_1);
  piVar4 = *(int **)(param_1 + 8);
  iStack_5c = (int)piVar21 + (iVar16 - iVar2);
  uVar17 = 0;
  if ((short)piVar4[0xc] != 0) {
    do {
      iVar7 = *(int *)(*piVar4 + uVar17 * 4);
      iVar2 = FUN_0c0761ec(iVar7,0x60001);
      if (iVar2 == 0) {
        piVar4 = (int *)func_0x0c0c7f18(iVar7,0,0x87);
        piStack_58 = piVar4;
        piVar21 = (int *)func_0x0c0c7f18(iVar7,0,0x8a);
        piStack_58 = piVar21;
        if ((piVar21 != (int *)0x0) && (piVar4 != (int *)0x0)) {
          piVar8 = (int *)func_0x0c0c7f18(iVar7,0,0x86);
          piStack_58 = piVar8;
          piVar9 = (int *)func_0x0c0c7f18(iVar7,0,0x89);
          piStack_58 = piVar9;
          piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x88);
          uVar5 = (uint)piStack_58 & 0xff;
          piVar22 = (int *)func_0x0c0c7f18(iVar7,0,0x8b);
          iVar16 = (int)piVar8 + (int)piVar4 + 0x3fffffff;
          iVar2 = (int)piVar21 + (int)piVar9 + 0x3fffffff;
          iVar16 = (*(int *)(iStack_40 + iVar16 * 4) + puStack_48[iVar16]) - puStack_48[(int)piVar8]
          ;
          iVar2 = (puStack_44[iVar2] + *(int *)(iStack_3c + iVar2 * 4)) - puStack_44[(int)piVar9];
          piStack_58 = piVar22;
          piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x27);
          iStack_74 = (*(int *)(iVar7 + 0x28) - *(int *)(iVar7 + 0x20)) + 1;
          iVar18 = (*(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x1c)) + 1;
          if (((uint)piStack_58 & 0xff) == 1) {
            if (uVar5 == 0) goto LAB_0c0a1edc;
            if (uVar5 != 2) {
              uVar14 = puStack_48[(int)piVar8];
              goto joined_r0x0c0a1e86;
            }
LAB_0c0a1ec4:
            uVar5 = puStack_48[(int)piVar8];
            piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x1a);
            iVar13 = 0;
            iVar19 = uVar5 + (int)piStack_58;
          }
          else {
            uVar14 = puStack_48[(int)piVar8];
            if (uVar5 == 2) {
LAB_0c0a1edc:
              uVar5 = puStack_48[(int)piVar8];
              iVar19 = FUN_0c077b80(iVar7);
              piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x1b);
              iVar13 = 0;
              iVar19 = ((iVar16 + uVar5) - iVar19) - (int)piStack_58;
            }
            else {
joined_r0x0c0a1e86:
              if (uVar5 == 3) {
                piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x1a);
                iVar19 = uVar14 + (int)piStack_58;
                piVar4 = (int *)func_0x0c0c7f18(iVar7,0,0x1a);
                piStack_58 = piVar4;
                piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x1b);
                iVar13 = 1;
                iVar18 = iVar16 - ((int)piVar4 + (int)piStack_58);
              }
              else {
                if (uVar5 != 1) goto LAB_0c0a1ec4;
                piVar4 = (int *)func_0x0c0c7f18(iVar7,0,0x1a);
                piStack_58 = piVar4;
                piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x1b);
                iVar13 = 0;
                iVar19 = uVar14 + (iVar16 - iVar18) / 2 + ((int)piVar4 - (int)piStack_58) / 2;
              }
            }
          }
          uVar5 = (uint)piVar22 & 0xff;
          *(byte *)(iVar7 + 0x33) = *(byte *)(iVar7 + 0x33) & 0xf7 | (byte)(iVar13 << 3);
          uVar14 = puStack_44[(int)piVar9];
          iVar16 = 0;
          if (uVar5 == 2) {
            iVar13 = FUN_0c077b94(iVar7);
            piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x19);
            iVar13 = ((iVar2 + uVar14) - iVar13) - (int)piStack_58;
          }
          else if (uVar5 == 3) {
            piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x18);
            iVar13 = uVar14 + (int)piStack_58;
            piVar4 = (int *)func_0x0c0c7f18(iVar7,0,0x18);
            piStack_58 = piVar4;
            piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x19);
            iStack_74 = iVar2 - ((int)piVar4 + (int)piStack_58);
            iVar16 = 1;
          }
          else if (uVar5 == 1) {
            piVar4 = (int *)func_0x0c0c7f18(iVar7,0,0x18);
            piStack_58 = piVar4;
            piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x19);
            iVar13 = uVar14 + (iVar2 - iStack_74) / 2 + ((int)piVar4 - (int)piStack_58) / 2;
          }
          else {
            piStack_58 = (int *)func_0x0c0c7f18(iVar7,0,0x18);
            iVar13 = uVar14 + (int)piStack_58;
          }
          *(byte *)(iVar7 + 0x33) = *(byte *)(iVar7 + 0x33) & 0xfb | (byte)(iVar16 << 2);
          iVar2 = FUN_0c077b80(iVar7);
          if ((iVar2 != iVar18) || (iVar2 = FUN_0c077b94(iVar7), iVar2 != iStack_74)) {
            uStack_54 = *(undefined4 *)(iVar7 + 0x20);
            uStack_50 = *(undefined4 *)(iVar7 + 0x24);
            piStack_58 = *(int **)(iVar7 + 0x1c);
            uStack_4c = *(undefined4 *)(iVar7 + 0x28);
            FUN_0c078744(iVar7);
            FUN_0c0a7788(iVar7 + 0x1c,iVar18);
            FUN_0c0a779c(iVar7 + 0x1c,iStack_74);
            FUN_0c078744(iVar7);
            func_0x0c0c7dd0(iVar7,0x2c,&piStack_58);
            uVar6 = FUN_0c07c538(iVar7);
            func_0x0c0c7dd0(uVar6,0x25,iVar7);
          }
          piVar21 = (int *)func_0x0c0c7f18(iVar7,0,0x6a);
          piStack_58 = piVar21;
          piVar4 = (int *)func_0x0c0c7f18(iVar7,0,0x6b);
          piStack_58 = piVar4;
          iVar2 = FUN_0c077b80(iVar7);
          iVar16 = FUN_0c077b94(iVar7);
          if ((((uint)piVar21 & 0x60000000) == 0x20000000) &&
             (uVar5 = (uint)piVar21 & 0x9fffffff, (int)uVar5 < 0x7d1)) {
            if (1000 < (int)uVar5) {
              uVar5 = 1000 - uVar5;
            }
            piVar21 = (int *)((int)(uVar5 * iVar2) / 100);
          }
          if ((((uint)piVar4 & 0x60000000) == 0x20000000) &&
             (uVar5 = (uint)piVar4 & 0x9fffffff, (int)uVar5 < 0x7d1)) {
            if (1000 < (int)uVar5) {
              uVar5 = 1000 - uVar5;
            }
            piVar4 = (int *)((int)(uVar5 * iVar16) / 100);
          }
          iVar2 = (int)piVar21 + ((iStack_60 + iVar19) - *(int *)(iVar7 + 0x1c));
          iVar16 = (int)piVar4 + ((iStack_5c + iVar13) - *(int *)(iVar7 + 0x20));
          if (iVar2 != 0 || iVar16 != 0) {
            FUN_0c078744(iVar7);
            *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + iVar2;
            *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + iVar2;
            *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + iVar16;
            *(int *)(iVar7 + 0x28) = *(int *)(iVar7 + 0x28) + iVar16;
            FUN_0c078744(iVar7);
            FUN_0c077e60(iVar7,iVar2,iVar16,0);
          }
        }
      }
      piVar4 = *(int **)(param_1 + 8);
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(ushort *)(piVar4 + 0xc));
  }
  FUN_0c0adae4(puStack_48);
  FUN_0c0adae4(puStack_44);
  FUN_0c0adae4(iStack_40);
  FUN_0c0adae4(iStack_3c);
  piVar4 = (int *)func_0x0c0c7f18(param_1,0,1);
  piStack_58 = piVar4;
  piStack_58 = (int *)func_0x0c0c7f18(param_1,0,2);
  if ((piVar4 == (int *)0x200007d1) || (piStack_58 == (int *)0x200007d1)) {
    FUN_0c0787b4(param_1);
  }
  func_0x0c0c7dd0(param_1,0x2e,0);
  return;
}


