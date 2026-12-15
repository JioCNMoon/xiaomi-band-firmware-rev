// FUN_0c4ea744 @ 0xc4ea744  (thumb)

void FUN_0c4ea744(undefined4 param_1,char param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  uint extraout_r1;
  undefined4 uVar11;
  char *pcVar12;
  uint extraout_r1_00;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int *piVar17;
  char *pcVar18;
  int *piVar19;
  int iVar20;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar21;
  int unaff_r7;
  int *unaff_r8;
  int *piVar22;
  int iVar23;
  int *in_r12;
  
  *(undefined4 *)(unaff_r7 + 0x8c) = param_3;
  *(char *)(unaff_r7 + 0x98) = param_2;
  *(char *)(unaff_r8 + 0xc) = param_2;
  unaff_r8[0xd] = param_4;
  FUN_0ca57f88(unaff_r8[8]);
  unaff_r8[8] = 0;
  unaff_r8[9] = 0;
  unaff_r8[10] = 0;
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x88));
  if (*(int *)(unaff_r7 + 0x84) != 0) {
    FUN_0c9c1eac(*(int *)(unaff_r7 + 0x84),1);
  }
  piVar21 = (int *)0x2cc1c3d4;
  piVar22 = (int *)unaff_r4[1];
  pcVar18 = (char *)0x2cc1c3d4;
  do {
    pcVar12 = pcVar18;
    pcVar18 = pcVar12 + 1;
  } while (*pcVar18 != '\0');
  *(char **)(unaff_r7 + 0x10) = pcVar12 + -0x2cc1c3d3;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0;
  *(undefined2 *)(unaff_r7 + 0x1e) = 0x405;
  sVar5 = *(short *)((int)piVar22 + 0xe);
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2cc1c3d4;
  if (sVar5 != 3) goto LAB_0c4ea98e;
  piVar17 = (int *)piVar22[2];
  sVar5 = 3;
  piVar19 = piVar17;
  do {
    unaff_r8 = piVar19;
    if (piVar19 == piVar17 + *piVar22 * 8) goto LAB_0c4ea9a6;
    uVar1 = *(ushort *)(unaff_r7 + 0x1e);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4ea976;
    uVar9 = (uint)*(ushort *)((int)piVar19 + 0xe);
    if (-1 < (int)(uVar9 << 0x15)) goto LAB_0c4ea982;
    piVar17 = (int *)(uVar1 & 0x1000);
    if ((uVar1 & 0x1000) == 0) {
      piVar13 = *(int **)(unaff_r7 + 0x10);
      if ((int)(uVar9 << 0x13) < 0) {
LAB_0c4ea8f0:
        piVar10 = piVar19;
        if (piVar13 == (int *)(0xd - (uint)*(byte *)((int)piVar19 + 0xd))) goto LAB_0c4ea96e;
        goto LAB_0c4ea8fc;
      }
      piVar17 = (int *)*piVar19;
      if (piVar17 != piVar13) goto LAB_0c4ea8fc;
      piVar13 = *(int **)(unaff_r7 + 0x18);
    }
    else {
      piVar13 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x1d));
      if ((int)(uVar9 << 0x13) < 0) goto LAB_0c4ea8f0;
      piVar17 = (int *)*piVar19;
      if (piVar13 != piVar17) goto LAB_0c4ea8fc;
      piVar13 = (int *)(unaff_r7 + 0x10);
    }
    piVar10 = (int *)piVar19[2];
LAB_0c4ea8d6:
    unaff_r8 = piVar19;
    if (piVar10 == piVar13) goto LAB_0c4ea9a6;
    iVar6 = FUN_0ca4ed90();
    if (iVar6 == 0) {
      if (*(short *)((int)piVar22 + 0xe) == 3) goto LAB_0c4ea9a6;
LAB_0c4eab20:
      piVar13 = (int *)0x0;
      FUN_0ca3dfe4(0x2cc09220,0x437);
      uVar9 = extraout_r1;
LAB_0c4eab2c:
      unaff_r8 = piVar19;
      if (piVar13 != (int *)(0xd - (uint)*(byte *)((int)piVar19 + 0xd))) goto LAB_0c4eaa40;
      if (piVar17 == (int *)0x0) {
        piVar13 = *(int **)(unaff_r7 + 0x28);
      }
      else {
        piVar13 = (int *)(unaff_r7 + 0x20);
      }
LAB_0c4eaa6e:
      if (piVar19 != piVar13) {
        iVar6 = FUN_0ca4ed90();
        uVar9 = (uint)*(ushort *)((int)piVar22 + 0xe);
        if (iVar6 != 0) goto LAB_0c4eaa40;
        if (uVar9 != 3) goto LAB_0c4ea962;
      }
LAB_0c4eaa84:
      piVar17 = (int *)(piVar22[2] + *piVar22 * 0x20);
      if (unaff_r8 == piVar17) goto LAB_0c4eab4e;
      piVar21 = (int *)0x2cc22360;
      *(undefined4 *)(unaff_r7 + 0x70) = 2;
      *(undefined4 *)(unaff_r7 + 0x74) = 2;
      *(undefined4 *)(unaff_r7 + 0x78) = 2;
      *(undefined4 *)(unaff_r7 + 0x7c) = 2;
      pcVar18 = (char *)0x2cc22360;
      do {
        pcVar12 = pcVar18;
        pcVar18 = pcVar12 + 1;
      } while (*pcVar18 != '\0');
      *(char **)(unaff_r7 + 0x30) = pcVar12 + -0x2cc2235f;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined2 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0x2cc22360;
      *(undefined2 *)(unaff_r7 + 0x3e) = 0x405;
      if (*(short *)((int)unaff_r8 + 0x1e) != 3) goto LAB_0c4ea98e;
      piVar19 = (int *)unaff_r8[6];
      sVar5 = 3;
      piVar22 = piVar19;
      while( true ) {
        piVar13 = piVar21;
        piVar10 = piVar22;
        if (piVar22 == piVar19 + unaff_r8[4] * 8) goto LAB_0c4eab76;
        uVar1 = *(ushort *)(unaff_r7 + 0x3e);
        if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4ea976;
        uVar9 = (uint)*(ushort *)((int)piVar22 + 0xe);
        if (-1 < (int)(uVar9 << 0x15)) break;
        piVar17 = (int *)(uVar1 & 0x1000);
        if ((uVar1 & 0x1000) == 0) {
          piVar19 = *(int **)(unaff_r7 + 0x30);
          if ((int)(uVar9 << 0x13) < 0) goto LAB_0c4eaca8;
          piVar17 = (int *)*piVar22;
          if (piVar19 == piVar17) {
            piVar7 = *(int **)(unaff_r7 + 0x38);
            goto LAB_0c4eab5e;
          }
        }
        else {
          piVar19 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x3d));
          if ((int)(uVar9 << 0x13) < 0) {
LAB_0c4eaca8:
            if (piVar19 == (int *)(0xd - (uint)*(byte *)((int)piVar22 + 0xd))) {
              piVar19 = unaff_r8;
              if ((uVar1 & 0x1000) != 0) {
                piVar7 = (int *)(unaff_r7 + 0x30);
                goto LAB_0c4eab62;
              }
              piVar7 = *(int **)(unaff_r7 + 0x38);
              goto LAB_0c4eab62;
            }
          }
          else {
            piVar17 = (int *)*piVar22;
            if (piVar17 == piVar19) {
LAB_0c4eab5a:
              piVar7 = (int *)(unaff_r7 + 0x30);
              piVar10 = piVar22;
LAB_0c4eab5e:
              piVar22 = (int *)piVar10[2];
              piVar19 = unaff_r8;
LAB_0c4eab62:
              piVar13 = piVar21;
              unaff_r8 = piVar19;
              if (piVar22 != piVar7) {
                iVar6 = FUN_0ca4ed90();
                sVar5 = *(short *)((int)piVar19 + 0x1e);
                piVar22 = piVar10;
                if (iVar6 != 0) goto LAB_0c4eab06;
                if (sVar5 != 3) goto LAB_0c4eab20;
              }
LAB_0c4eab76:
              piVar21 = (int *)unaff_r8[6];
              if (piVar10 != piVar21 + unaff_r8[4] * 8) {
                pcVar18 = (char *)0x2cc22360;
                do {
                  pcVar12 = pcVar18;
                  pcVar18 = pcVar12 + 1;
                } while (*pcVar12 != '\0');
                *(undefined4 *)(unaff_r7 + 0x44) = 0;
                *(int **)(unaff_r7 + 0x48) = piVar13;
                *(undefined2 *)(unaff_r7 + 0x4c) = 0;
                piVar17 = (int *)(pcVar12 + -(int)piVar13);
                *(int **)(unaff_r7 + 0x40) = piVar17;
                *(undefined2 *)(unaff_r7 + 0x4e) = 0x405;
                sVar5 = *(short *)((int)unaff_r8 + 0x1e);
                do {
                  piVar22 = piVar10;
                  if (sVar5 != 3) goto LAB_0c4ea962;
                  iVar6 = unaff_r8[4];
                  piVar17 = (int *)unaff_r8[6];
                  if (piVar21 == piVar17 + iVar6 * 8) goto LAB_0c4eadfe;
                  uVar1 = *(ushort *)(unaff_r7 + 0x4e);
                  if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4ea976;
                  uVar2 = *(ushort *)((int)piVar21 + 0xe);
                  if ((uVar2 & 0x400) == 0) goto LAB_0c4ea982;
                  piVar10 = (int *)(uVar1 & 0x1000);
                  if ((uVar1 & 0x1000) == 0) {
                    piVar22 = *(int **)(unaff_r7 + 0x40);
                  }
                  else {
                    piVar22 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x4d));
                  }
                  if ((uVar2 & 0x1000) == 0) {
                    in_r12 = (int *)*piVar21;
                  }
                  else {
                    in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar21 + 0xd));
                  }
                  if (piVar22 == in_r12) {
                    if ((uVar1 & 0x1000) == 0) {
                      in_r12 = *(int **)(unaff_r7 + 0x48);
                    }
                    else {
                      in_r12 = (int *)(unaff_r7 + 0x40);
                    }
                    piVar22 = piVar21;
                    if ((uVar2 & 0x1000) == 0) {
                      piVar22 = (int *)piVar21[2];
                    }
                    if (in_r12 == piVar22) goto LAB_0c4eadfe;
                    iVar6 = FUN_0ca4ed90(in_r12);
                    if (iVar6 == 0) goto LAB_0c4eadec;
                    sVar5 = *(short *)((int)unaff_r8 + 0x1e);
                  }
                  piVar21 = piVar21 + 8;
                } while( true );
              }
              goto LAB_0c4eab8c;
            }
          }
        }
LAB_0c4eab06:
        piVar22 = piVar22 + 8;
        if (sVar5 != 3) goto LAB_0c4ea962;
        piVar19 = (int *)unaff_r8[6];
      }
LAB_0c4ea982:
      do {
        FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4ea98e:
        do {
          FUN_0ca3dfe4(0x2cc09220,0x483,0);
          FUN_0ca3dfe4(0x2cc09220,0x872,in_r12);
LAB_0c4ea9a6:
          if (unaff_r8 == (int *)(piVar22[2] + *piVar22 * 0x20)) goto LAB_0c4ea9b6;
          piVar22 = (int *)unaff_r4[1];
          pcVar18 = (char *)0x2cc1c3d4;
          do {
            pcVar18 = pcVar18 + 1;
          } while (*pcVar18 != '\0');
          *(undefined2 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          *(int **)(unaff_r7 + 0x28) = piVar21;
          *(undefined2 *)(unaff_r7 + 0x2e) = 0x405;
          sVar5 = *(short *)((int)piVar22 + 0xe);
          *(int *)(unaff_r7 + 0x20) = (int)pcVar18 - (int)piVar21;
        } while (sVar5 != 3);
        unaff_r8 = (int *)piVar22[2];
        uVar9 = 3;
        if (unaff_r8 == unaff_r8 + *piVar22 * 8) goto LAB_0c4eaa84;
        while( true ) {
          uVar1 = *(ushort *)(unaff_r7 + 0x2e);
          if (-1 < (int)((uint)uVar1 << 0x15)) break;
          uVar16 = (uint)*(ushort *)((int)unaff_r8 + 0xe);
          piVar21 = (int *)(uVar16 << 0x15);
          if (-1 < (int)piVar21) goto LAB_0c4ea982;
          piVar17 = (int *)(uVar1 & 0x1000);
          piVar19 = unaff_r8;
          if ((uVar1 & 0x1000) == 0) {
            piVar21 = (int *)(uVar16 << 0x13);
            piVar13 = *(int **)(unaff_r7 + 0x20);
            if ((int)piVar21 < 0) goto LAB_0c4eab2c;
            piVar17 = (int *)*unaff_r8;
            if (piVar17 == piVar13) {
              piVar13 = *(int **)(unaff_r7 + 0x28);
              goto LAB_0c4eaa6a;
            }
          }
          else {
            piVar13 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x2d));
            if ((int)(uVar16 << 0x13) < 0) goto LAB_0c4eab2c;
            piVar17 = (int *)*unaff_r8;
            if (piVar17 == piVar13) {
              piVar13 = (int *)(unaff_r7 + 0x20);
LAB_0c4eaa6a:
              piVar19 = (int *)unaff_r8[2];
              goto LAB_0c4eaa6e;
            }
          }
LAB_0c4eaa40:
          unaff_r8 = unaff_r8 + 8;
          if (uVar9 != 3) goto LAB_0c4ea962;
          if (unaff_r8 == (int *)(piVar22[2] + *piVar22 * 0x20)) goto LAB_0c4eaa84;
        }
LAB_0c4ea976:
        FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
      } while( true );
    }
    sVar5 = *(short *)((int)piVar22 + 0xe);
LAB_0c4ea8fc:
    piVar19 = piVar19 + 8;
    unaff_r8 = piVar19;
    if (sVar5 != 3) goto LAB_0c4ea962;
    piVar17 = (int *)piVar22[2];
  } while( true );
LAB_0c4eadec:
  piVar17 = (int *)(uint)*(ushort *)((int)unaff_r8 + 0x1e);
  piVar22 = piVar10;
  if (piVar17 != (int *)0x3) goto LAB_0c4ea962;
  piVar17 = (int *)unaff_r8[6];
  iVar6 = unaff_r8[4];
LAB_0c4eadfe:
  piVar17 = piVar17 + iVar6 * 8;
  piVar22 = piVar10;
  if (piVar21 != piVar17) {
    iVar6 = 0;
    *(undefined1 *)(unaff_r7 + 0x8a) = 0;
    *(undefined1 *)(unaff_r7 + 0x97) = 0;
    *(undefined1 *)(unaff_r7 + 0xa1) = 0;
    *(undefined1 *)(unaff_r7 + 0xae) = 0;
    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
    *(undefined4 *)(unaff_r7 + 0x98) = 0x10;
    uVar11 = uRam2cc1e1dc;
    in_r12 = (int *)0x2cc1e1e4;
    *(undefined4 *)(unaff_r7 + 0x85) = uRam2cc1e1e0;
    uVar3 = uRam2cc1e1e4;
    *(undefined4 *)(unaff_r7 + 0x80) = 0x12;
    *(undefined4 *)(unaff_r7 + 0xa4) = 0x12;
    *(undefined4 *)(unaff_r7 + 0x81) = uVar11;
    *(undefined1 *)(unaff_r7 + 0x89) = uVar3;
    uVar4 = uRam2cc1e1f8;
    uVar11 = uRam2cc1e1f4;
    *(undefined4 *)(unaff_r7 + 0x8d) = uRam2cc1e1f0;
    *(undefined4 *)(unaff_r7 + 0x91) = uVar11;
    *(undefined2 *)(unaff_r7 + 0x95) = uVar4;
    uVar11 = uRam2cc1e200;
    *(undefined4 *)(unaff_r7 + 0x99) = uRam2cc1e1fc;
    *(undefined4 *)(unaff_r7 + 0x9d) = uVar11;
    uVar3 = uRam2cc1e210;
    uVar15 = uRam2cc1e20c;
    uVar11 = uRam2cc1e208;
    *(int **)(unaff_r7 + 0xc) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xa5) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xa9) = uVar15;
    *(undefined1 *)(unaff_r7 + 0xad) = uVar3;
    *(int **)(unaff_r7 + 8) = unaff_r4;
    piVar19 = unaff_r8;
    unaff_r4 = (int *)(unaff_r7 + 0x81);
LAB_0c4eae86:
    piVar22 = unaff_r4;
    piVar17 = unaff_r4;
    if ((int)((uint)*(byte *)((int)unaff_r4 + -1) << 0x1f) < 0) {
      piVar22 = *(int **)((int)unaff_r4 + 7);
      piVar17 = *(int **)((int)unaff_r4 + 7);
    }
    do {
      piVar13 = piVar22;
      piVar22 = (int *)((int)piVar13 + 1);
    } while ((char)*piVar13 != '\0');
    if (piVar17 != (int *)0x0) {
      *(int **)(unaff_r7 + 0x58) = piVar17;
      *(int *)(unaff_r7 + 0x50) = (int)piVar13 - (int)piVar17;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      *(undefined2 *)(unaff_r7 + 0x5c) = 0;
      *(undefined2 *)(unaff_r7 + 0x5e) = 0x405;
      unaff_r8 = piVar19;
      piVar22 = unaff_r4;
      if (*(short *)((int)piVar21 + 0x1e) != 3) goto LAB_0c4ea98e;
      piVar13 = (int *)piVar21[6];
      piVar17 = (int *)0x3;
      do {
        if (piVar17 != (int *)0x3) goto LAB_0c4ea962;
        if (piVar13 == (int *)(piVar21[6] + piVar21[4] * 0x20)) goto LAB_0c4eaf4c;
        uVar1 = *(ushort *)(unaff_r7 + 0x5e);
        if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4ea976;
        uVar2 = *(ushort *)((int)piVar13 + 0xe);
        if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c4ea982;
        in_r12 = (int *)(uVar1 & 0x1000);
        if ((uVar1 & 0x1000) == 0) {
          iVar14 = *(int *)(unaff_r7 + 0x50);
        }
        else {
          iVar14 = 0xd - (uint)*(byte *)(unaff_r7 + 0x5d);
        }
        if ((uVar2 & 0x1000) == 0) {
          iVar20 = *piVar13;
        }
        else {
          iVar20 = 0xd - (uint)*(byte *)((int)piVar13 + 0xd);
        }
        if (iVar14 == iVar20) {
          if ((uVar1 & 0x1000) == 0) {
            piVar17 = *(int **)(unaff_r7 + 0x58);
          }
          else {
            piVar17 = (int *)(unaff_r7 + 0x50);
          }
          piVar10 = piVar13;
          if ((uVar2 & 0x1000) == 0) {
            piVar10 = (int *)piVar13[2];
          }
          if (piVar17 == piVar10) goto LAB_0c4eaf4c;
          iVar14 = FUN_0ca4ed90();
          piVar17 = (int *)(uint)*(ushort *)((int)piVar21 + 0x1e);
          if (iVar14 == 0) goto code_r0x0c4eaf46;
        }
        piVar13 = piVar13 + 8;
      } while( true );
    }
    goto LAB_0c4eafe6;
  }
LAB_0c4eab4e:
  FUN_0ca3dfe4(0x2cc09220,0x41e,0);
  goto LAB_0c4eab5a;
LAB_0c4ea962:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
  piVar10 = unaff_r8;
LAB_0c4ea96e:
  piVar19 = piVar10;
  if (piVar17 == (int *)0x0) {
    piVar13 = *(int **)(unaff_r7 + 0x18);
  }
  else {
    piVar13 = (int *)(unaff_r7 + 0x10);
  }
  goto LAB_0c4ea8d6;
code_r0x0c4eaf46:
  if (piVar17 != (int *)0x3) goto LAB_0c4eab20;
LAB_0c4eaf4c:
  unaff_r8 = (int *)piVar21[6];
  if (piVar13 != unaff_r8 + piVar21[4] * 8) {
    in_r12 = unaff_r4;
    piVar19 = unaff_r4;
    if ((int)((uint)*(byte *)((int)unaff_r4 + -1) << 0x1f) < 0) {
      in_r12 = *(int **)((int)unaff_r4 + 7);
      piVar19 = *(int **)((int)unaff_r4 + 7);
    }
    do {
      piVar17 = in_r12;
      in_r12 = (int *)((int)piVar17 + 1);
    } while ((char)*piVar17 != '\0');
    if (piVar19 == (int *)0x0) {
LAB_0c4eafe6:
      FUN_0ca3dfe4(0x2cc09220,0x13c,0);
      FUN_0ca4ef40(3,0,0x2cc225d8,0x60);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f)) {
        return;
      }
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
      return;
    }
    *(int **)(unaff_r7 + 0x68) = piVar19;
    *(int *)(unaff_r7 + 0x60) = (int)piVar17 - (int)piVar19;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    *(undefined2 *)(unaff_r7 + 0x6c) = 0;
    *(undefined2 *)(unaff_r7 + 0x6e) = 0x405;
    piVar17 = (int *)(uint)*(ushort *)((int)piVar21 + 0x1e);
    while (piVar17 == (int *)0x3) {
      iVar20 = piVar21[4];
      iVar14 = piVar21[6];
      if (unaff_r8 == (int *)(iVar14 + iVar20 * 0x20)) goto LAB_0c4eb00e;
      uVar1 = *(ushort *)(unaff_r7 + 0x6e);
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4ea976;
      uVar2 = *(ushort *)((int)unaff_r8 + 0xe);
      if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c4ea982;
      if ((uVar1 & 0x1000) == 0) {
        piVar19 = *(int **)(unaff_r7 + 0x60);
      }
      else {
        piVar19 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x6d));
      }
      uVar9 = uVar2 & 0x1000;
      if ((uVar2 & 0x1000) == 0) {
        in_r12 = (int *)*unaff_r8;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd));
      }
      if (piVar19 == in_r12) {
        if ((uVar1 & 0x1000) != 0) goto LAB_0c4eb1b2;
        piVar19 = *(int **)(unaff_r7 + 0x68);
        do {
          piVar13 = unaff_r8;
          if (uVar9 == 0) {
            piVar13 = (int *)unaff_r8[2];
          }
          if (piVar19 != piVar13) {
            iVar14 = FUN_0ca4ed90();
            piVar17 = (int *)(uint)*(ushort *)((int)piVar21 + 0x1e);
            if (iVar14 != 0) break;
            if (piVar17 != (int *)0x3) goto LAB_0c4ea962;
            iVar14 = piVar21[6];
            iVar20 = piVar21[4];
          }
LAB_0c4eb00e:
          if (unaff_r8 == (int *)(iVar14 + iVar20 * 0x20)) goto LAB_0c4eab4e;
          piVar17 = (int *)(uint)*(ushort *)((int)unaff_r8 + 0x1e);
          if ((*(ushort *)((int)unaff_r8 + 0x1e) & 0x400) != 0) {
            if ((int)piVar17 << 0x13 < 0) {
              piVar19 = unaff_r8 + 4;
            }
            else {
              piVar19 = (int *)unaff_r8[6];
            }
            uVar9 = func_0x0c5975d8(piVar19);
            if (uVar9 < 0xb) {
              *(char *)(unaff_r7 + 0x60) = (char)(uVar9 << 1);
              iVar14 = unaff_r7 + 0x61;
              if (uVar9 != 0) goto LAB_0c4eb19a;
            }
            else {
              uVar16 = uVar9 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 4) = uVar16;
              iVar14 = FUN_0c9c1e5c(uVar16);
              *(uint *)(unaff_r7 + 100) = uVar9;
              *(int *)(unaff_r7 + 0x68) = iVar14;
              *(uint *)(unaff_r7 + 0x60) = *(uint *)(unaff_r7 + 4) | 1;
LAB_0c4eb19a:
              iVar14 = func_0x0c595c58(iVar14,piVar19,uVar9);
            }
            *(undefined1 *)(iVar14 + uVar9) = 0;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
              iVar14 = *(int *)(unaff_r7 + 100);
              if (iVar14 != 5) {
LAB_0c4eb062:
                if (iVar14 == 4) goto LAB_0c4eb126;
                goto LAB_0c4eb068;
              }
LAB_0c4eb144:
              iVar14 = FUN_0c9c2e88(unaff_r7 + 0x60,0,0xffffffff,0x2cc1e1e8);
              if (iVar14 != 0) {
                if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c4eb11c;
                iVar14 = *(int *)(unaff_r7 + 100);
                goto LAB_0c4eb062;
              }
              **(undefined4 **)(unaff_r7 + 0xc) = 0;
            }
            else {
              if (*(byte *)(unaff_r7 + 0x60) >> 1 == 5) goto LAB_0c4eb144;
LAB_0c4eb11c:
              if (*(byte *)(unaff_r7 + 0x60) >> 1 == 4) {
LAB_0c4eb126:
                iVar14 = FUN_0c9c2e88(unaff_r7 + 0x60,0,0xffffffff,0x2cd0f1e4);
                if (iVar14 == 0) {
                  **(undefined4 **)(unaff_r7 + 0xc) = 1;
                  goto LAB_0c4eb08a;
                }
              }
LAB_0c4eb068:
              FUN_0ca4ef40(3,0,0x2cc2238c,0x2cc22370);
            }
LAB_0c4eb08a:
            if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
              FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe)
              ;
            }
            goto LAB_0c4eb09e;
          }
          iVar14 = 0xc4eb1b3;
          FUN_0ca3dfe4(0x2cc09220,0x692);
          uVar9 = extraout_r1_00;
LAB_0c4eb1b2:
          piVar19 = (int *)(unaff_r7 + 0x60);
        } while( true );
      }
      unaff_r8 = unaff_r8 + 8;
    }
    goto LAB_0c4ea962;
  }
LAB_0c4eb09e:
  iVar6 = iVar6 + 1;
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 4;
  unaff_r4 = unaff_r4 + 3;
  if (iVar6 != 4) goto LAB_0c4eae86;
  iVar14 = unaff_r7 + 0x80;
  unaff_r4 = *(int **)(unaff_r7 + 8);
  iVar6 = 4;
  do {
    if ((int)((uint)*(byte *)(iVar14 + 0x24) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(iVar14 + 0x2c),*(uint *)(iVar14 + 0x24) & 0xfffffffe);
    }
    iVar6 = iVar6 + -1;
    iVar14 = iVar14 + -0xc;
  } while (iVar6 != 0);
LAB_0c4eab8c:
  iVar6 = unaff_r5[1];
  iVar14 = unaff_r5[2];
  iVar20 = unaff_r5[3];
  iVar23 = 0;
  unaff_r4[0xe] = *unaff_r5;
  unaff_r4[0xf] = iVar6;
  unaff_r4[0x10] = iVar14;
  unaff_r4[0x11] = iVar20;
  piVar22 = unaff_r4 + 0xd;
  *(undefined2 *)(unaff_r7 + 0x30) = 0x7b02;
  *(undefined1 *)(unaff_r7 + 0x32) = 0;
  do {
    FUN_0c9c4038(unaff_r7 + 0x50,iVar23);
    puVar8 = (undefined4 *)FUN_0c9c303c(unaff_r7 + 0x50,0x2cd054b0);
    uVar11 = puVar8[1];
    uVar15 = puVar8[2];
    *(undefined4 *)(unaff_r7 + 0x60) = *puVar8;
    *(undefined4 *)(unaff_r7 + 100) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x68) = uVar15;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    piVar22 = piVar22 + 1;
    FUN_0c9c352c(unaff_r7 + 0x40,*piVar22);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      iVar6 = *(int *)(unaff_r7 + 0x48);
    }
    else {
      uVar9 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
      iVar6 = unaff_r7 + 0x41;
    }
    piVar21 = (int *)FUN_0c9c25bc((undefined4 *)(unaff_r7 + 0x60),iVar6,uVar9);
    iVar6 = piVar21[1];
    iVar14 = piVar21[2];
    *unaff_r5 = *piVar21;
    unaff_r5[1] = iVar6;
    unaff_r5[2] = iVar14;
    *piVar21 = 0;
    piVar21[1] = 0;
    piVar21[2] = 0;
    puVar8 = (undefined4 *)FUN_0c9c303c();
    uVar11 = puVar8[1];
    uVar15 = puVar8[2];
    *(undefined4 *)(unaff_r7 + 0x80) = *puVar8;
    *(undefined4 *)(unaff_r7 + 0x84) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x88) = uVar15;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
      uVar9 = *(uint *)(unaff_r7 + 0x84);
      iVar6 = *(int *)(unaff_r7 + 0x88);
    }
    else {
      uVar9 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
      iVar6 = unaff_r7 + 0x81;
    }
    FUN_0c9c25bc(unaff_r7 + 0x30,iVar6,uVar9);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x88),*(uint *)(unaff_r7 + 0x80) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x78),*(uint *)(unaff_r7 + 0x70) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
    }
    iVar23 = iVar23 + 1;
  } while (iVar23 != 4);
  FUN_0c9c303c(unaff_r7 + 0x30,0x2cd12d34);
  FUN_0ca4ef40(6,0,0x2cc223e8,0x2cc223d4);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
LAB_0c4ea9b6:
  FUN_0c4e6c88(unaff_r4);
  FUN_0c4e7c64(unaff_r4);
  return;
}


