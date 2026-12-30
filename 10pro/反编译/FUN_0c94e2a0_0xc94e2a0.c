// FUN_0c94e2a0 @ 0xc94e2a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94f12a) */
/* WARNING: Removing unreachable block (ram,0x0c94f376) */
/* WARNING: Removing unreachable block (ram,0x0c94f630) */
/* WARNING: Removing unreachable block (ram,0x0c94f382) */

void FUN_0c94e2a0(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  undefined1 uVar13;
  int *in_r3;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  uint *puVar20;
  uint *puVar21;
  int *unaff_r4;
  byte *pbVar22;
  int *piVar23;
  uint *puVar24;
  uint *puVar25;
  int unaff_r5;
  int *piVar26;
  uint *puVar27;
  uint *puVar28;
  int *unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int *piVar29;
  int *unaff_r9;
  int iVar30;
  int *unaff_r10;
  int iVar31;
  uint unaff_r11;
  byte *pbVar32;
  uint *puVar33;
  bool bVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int *piStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  undefined1 *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  undefined1 auStack_48 [4];
  uint *puStack_44;
  int *piStack_40;
  undefined1 auStack_3c [4];
  uint *puStack_38;
  uint *puStack_34;
  undefined *puStack_30;
  uint uStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  do {
    if (unaff_r10 == in_r3) {
LAB_0c94e2a4:
      uVar14 = (uint)*(byte *)(unaff_r4 + 2);
      piVar26 = unaff_r4 + 2;
      if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c94e608;
      while ((piVar26[1] != unaff_r8 || (iVar2 = FUN_0c130b48(piVar26[2]), iVar2 != 0))) {
        while( true ) {
          unaff_r4 = (int *)*unaff_r4;
          if (unaff_r4 == (int *)0x0) goto LAB_0c94e2d0;
          in_r3 = (int *)unaff_r4[1];
          if (unaff_r10 == in_r3) goto LAB_0c94e2a4;
          if (unaff_r7[5] != 0) goto LAB_0c94e28a;
          do {
            if ((unaff_r9 != (int *)(unaff_r11 & (uint)in_r3)) ||
               (unaff_r4 = (int *)*unaff_r4, unaff_r4 == (int *)0x0)) goto LAB_0c94e2d0;
            in_r3 = (int *)unaff_r4[1];
          } while (unaff_r10 != in_r3);
          uVar14 = (uint)*(byte *)(unaff_r4 + 2);
          piVar26 = unaff_r4 + 2;
          if ((int)(uVar14 << 0x1f) < 0) break;
LAB_0c94e608:
          if (unaff_r8 == uVar14 >> 1) {
            if (unaff_r8 == 0) goto LAB_0c94e636;
            pcVar8 = (char *)(unaff_r5 + -1);
            piVar29 = piVar26;
            while( true ) {
              piVar29 = (int *)((int)piVar29 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar29 != *pcVar8) break;
              if ((char *)((int)piVar26 + ((uVar14 >> 1) - (int)piVar29)) == (char *)0x0)
              goto LAB_0c94e636;
            }
          }
        }
      }
LAB_0c94e636:
      piVar26 = (int *)unaff_r7[1];
      pbVar32 = (byte *)unaff_r7[2];
      if (unaff_r7[3] != 0) goto LAB_0c94e500;
      goto LAB_0c94e644;
    }
LAB_0c94e28a:
    if (unaff_r6 <= in_r3) {
      in_r3 = (int *)((int)in_r3 - (int)unaff_r6 * ((uint)in_r3 / (uint)unaff_r6));
    }
    if ((unaff_r9 != in_r3) || (unaff_r4 = (int *)*unaff_r4, unaff_r4 == (int *)0x0))
    goto LAB_0c94e2d0;
    in_r3 = (int *)unaff_r4[1];
  } while( true );
LAB_0c94e6f8:
  piVar23 = (int *)unaff_r7[3];
  piVar26 = *(int **)(unaff_r7[4] + 0x10);
  iVar2 = unaff_r7[5];
  unaff_r7[2] = iVar2 + 8;
  unaff_r6 = piVar23;
  if (piVar26 != (int *)0x0) {
    if ((*(byte *)(iVar2 + 8) & 1) == 0) {
      uVar14 = (uint)(*(byte *)(iVar2 + 8) >> 1);
      do {
        while( true ) {
          piVar23 = piVar26;
          if ((int)((uint)*(byte *)(piVar23 + 4) << 0x1f) < 0) {
            uVar15 = piVar23[5];
            iVar9 = piVar23[6];
          }
          else {
            uVar15 = (uint)(*(byte *)(piVar23 + 4) >> 1);
            iVar9 = (int)piVar23 + 0x11;
          }
          uVar17 = uVar14;
          if (uVar15 <= uVar14) {
            uVar17 = uVar15;
          }
          iVar10 = FUN_0c130b48(iVar2 + 9,iVar9,uVar17);
          if (iVar10 != 0) break;
          if (uVar14 < uVar15) goto LAB_0c94e7ac;
LAB_0c94e78e:
          iVar9 = FUN_0c130b48(iVar9,iVar2 + 9,uVar17);
          if (iVar9 == 0) {
            if (uVar14 <= uVar15) goto LAB_0c94e6e6;
            piVar26 = (int *)piVar23[1];
          }
          else {
            if (-1 < iVar9) goto LAB_0c94e6e6;
            piVar26 = (int *)piVar23[1];
          }
          if (piVar26 == (int *)0x0) goto LAB_0c94e7c0;
          unaff_r6 = piVar23 + 1;
        }
        if (-1 < iVar10) goto LAB_0c94e78e;
LAB_0c94e7ac:
        piVar26 = (int *)*piVar23;
        unaff_r6 = piVar23;
      } while ((int *)*piVar23 != (int *)0x0);
    }
    else {
      uVar14 = *(uint *)(iVar2 + 0xc);
      uVar4 = *(undefined4 *)(iVar2 + 0x10);
LAB_0c94e718:
      do {
        piVar23 = piVar26;
        if ((int)((uint)*(byte *)(piVar23 + 4) << 0x1f) < 0) {
          uVar15 = piVar23[5];
          iVar2 = piVar23[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar23 + 4) >> 1);
          iVar2 = (int)piVar23 + 0x11;
        }
        uVar17 = uVar15;
        if (uVar14 <= uVar15) {
          uVar17 = uVar14;
        }
        iVar9 = FUN_0c130b48(uVar4,iVar2,uVar17);
        if (iVar9 == 0) {
          if (uVar15 <= uVar14) goto LAB_0c94e6d4;
        }
        else if (-1 < iVar9) {
LAB_0c94e6d4:
          iVar2 = FUN_0c130b48(iVar2,uVar4,uVar17);
          if (iVar2 == 0) {
            if (uVar14 <= uVar15) goto LAB_0c94e6e6;
          }
          else if (-1 < iVar2) goto LAB_0c94e6e6;
          if ((int *)piVar23[1] == (int *)0x0) goto LAB_0c94e7c0;
          piVar26 = (int *)piVar23[1];
          unaff_r6 = piVar23 + 1;
          goto LAB_0c94e718;
        }
        piVar26 = (int *)*piVar23;
        unaff_r6 = piVar23;
      } while ((int *)*piVar23 != (int *)0x0);
    }
  }
  goto LAB_0c94e7c6;
LAB_0c94e6e6:
  if (*unaff_r6 != 0) goto LAB_0c94e6ec;
  goto LAB_0c94e7c6;
LAB_0c94e7c0:
  unaff_r6 = piVar23 + 1;
LAB_0c94e7c6:
  piVar26 = (int *)FUN_0c689664(0x1c);
  pbVar32 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar32 << 0x1f) < 0) {
    uVar14 = *(uint *)(pbVar32 + 4);
    uVar4 = *(undefined4 *)(pbVar32 + 8);
    if (uVar14 < 0xb) {
      *(char *)(piVar26 + 4) = (char)(uVar14 << 1);
      iVar2 = (int)piVar26 + 0x11;
    }
    else {
      if (0xffffffef < uVar14) goto LAB_0c94eea6;
      uVar15 = uVar14 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar15;
      iVar2 = FUN_0c689664(uVar15);
      uVar15 = unaff_r7[2];
      piVar26[6] = iVar2;
      piVar26[4] = uVar15 | 1;
      piVar26[5] = uVar14;
    }
    func_0x0ca00680(iVar2,uVar4,uVar14 + 1);
  }
  else {
    iVar2 = *(int *)(pbVar32 + 4);
    iVar9 = *(int *)(pbVar32 + 8);
    piVar26[4] = *(int *)pbVar32;
    piVar26[5] = iVar2;
    piVar26[6] = iVar9;
  }
  *piVar26 = 0;
  piVar26[1] = 0;
  iVar2 = unaff_r7[4];
  piVar26[2] = (int)piVar23;
  *unaff_r6 = (int)piVar26;
  iVar9 = **(int **)(iVar2 + 0xc);
  if (iVar9 != 0) {
    *(int *)(iVar2 + 0xc) = iVar9;
    piVar26 = (int *)*unaff_r6;
  }
  iVar2 = unaff_r7[4];
  piVar29 = *(int **)(iVar2 + 0x10);
  bVar34 = piVar29 == piVar26;
  if (bVar34) {
    iVar2 = 1;
  }
  uVar13 = (undefined1)iVar2;
  if (!bVar34) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar26 + 3) = uVar13;
  if (!bVar34) {
    do {
      piVar23 = (int *)piVar26[2];
      if ((char)piVar23[3] != '\0') break;
      piVar16 = (int *)piVar23[2];
      piVar18 = (int *)*piVar16;
      if (piVar23 == piVar18) {
        piVar18 = (int *)piVar16[1];
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar23 != piVar26) {
            piVar26 = (int *)piVar23[1];
            iVar2 = *piVar26;
            piVar23[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar23;
              piVar16 = (int *)piVar23[2];
            }
            piVar26[2] = (int)piVar16;
            piVar29 = (int *)*piVar16;
            if (piVar23 == piVar29) {
              *piVar16 = (int)piVar26;
            }
            if (piVar23 != piVar29) {
              piVar16[1] = (int)piVar26;
            }
            *piVar26 = (int)piVar23;
            piVar23[2] = (int)piVar26;
            piVar16 = (int *)piVar26[2];
            piVar23 = piVar26;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar9 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar2 = *(int *)(iVar9 + 4);
          *piVar16 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar16;
          }
          piVar29 = (int *)piVar16[2];
          *(int **)(iVar9 + 8) = piVar29;
          piVar26 = (int *)*piVar29;
          if (piVar26 == piVar16) {
            *piVar29 = iVar9;
          }
          if (piVar26 != piVar16) {
            piVar29[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar16;
          piVar16[2] = iVar9;
          break;
        }
      }
      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
        if ((int *)*piVar23 == piVar26) {
          iVar2 = piVar26[1];
          *piVar23 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar23;
            piVar16 = (int *)piVar23[2];
          }
          piVar26[2] = (int)piVar16;
          piVar29 = (int *)*piVar16;
          if (piVar23 == piVar29) {
            *piVar16 = (int)piVar26;
          }
          if (piVar23 != piVar29) {
            piVar16[1] = (int)piVar26;
          }
          piVar26[1] = (int)piVar23;
          piVar23[2] = (int)piVar26;
          piVar16 = (int *)piVar26[2];
          piVar23 = piVar26;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar26 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar2 = *piVar26;
        piVar16[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar16;
        }
        puVar7 = (undefined4 *)piVar16[2];
        piVar26[2] = (int)puVar7;
        piVar29 = (int *)*puVar7;
        if (piVar29 == piVar16) {
          *puVar7 = piVar26;
        }
        if (piVar29 != piVar16) {
          puVar7[1] = piVar26;
        }
        *piVar26 = (int)piVar16;
        piVar16[2] = (int)piVar26;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c94e6ec;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar29 == piVar16;
      *(undefined1 *)(piVar18 + 3) = 1;
      piVar26 = piVar16;
    } while (piVar29 != piVar16);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c94e6ec:
  iVar2 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  goto LAB_0c94e6f8;
code_r0x0c94f866:
  *puVar27 = *puVar28;
  *puVar28 = *(uint *)puRam2013d9b0[(int)puVar24];
  *(uint **)puRam2013d9b0[(int)puVar24] = puVar28;
  puVar28 = (uint *)*puVar27;
  goto joined_r0x0c94f856;
code_r0x0c94f5ce:
  *puVar27 = *puVar12;
  *puVar12 = *(uint *)puRam2013d9b0[(int)puVar28];
  *(uint **)puRam2013d9b0[(int)puVar28] = puVar12;
  puVar12 = (uint *)*puVar27;
  goto joined_r0x0c94f5be;
code_r0x0c94f454:
  *puVar20 = *puVar12;
  *puVar12 = *(uint *)puRam2013d9b0[(int)puVar33];
  *(uint **)puRam2013d9b0[(int)puVar33] = puVar12;
  puVar12 = (uint *)*puVar20;
  goto joined_r0x0c94f43e;
LAB_0c94e2d0:
  piVar26 = (int *)unaff_r7[1];
  pbVar32 = (byte *)unaff_r7[2];
  piVar23 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar23;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar29 = piVar23;
  if (unaff_r7[3] != 0) {
    uVar14 = *(uint *)(pbVar32 + 4);
    uVar4 = *(undefined4 *)(pbVar32 + 8);
    if (uVar14 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar14 << 1);
      iVar2 = (int)unaff_r7 + 0x29;
LAB_0c94e9fa:
      func_0x0ca00680(iVar2,uVar4,uVar14 + 1);
      goto LAB_0c94e31a;
    }
    if (uVar14 < 0xfffffff0) {
      uVar15 = uVar14 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar15);
      unaff_r7[10] = uVar15 | 1;
      unaff_r7[0xb] = uVar14;
      unaff_r7[0xc] = iVar2;
      piVar29 = (int *)unaff_r7[7];
      goto LAB_0c94e9fa;
    }
LAB_0c94eea6:
    heapcheck();
    piStack_24 = piVar23;
    piStack_20 = piVar26;
    piStack_1c = unaff_r6;
    puStack_34 = (uint *)FUN_0c689664(0x20);
    uStack_2c = CONCAT31(uStack_2c._1_3_,2);
    piVar26 = (int *)0x2013d9b0;
    *(byte *)((int)puStack_34 + 0x11) = 0;
    uVar17 = uRam2cca79ec;
    uVar15 = uRam2cca79e4;
    uVar14 = uRam2cca79e0;
    puVar25 = puRam2013d9b4;
    auStack_3c = (undefined1  [4])0x21;
    puStack_38 = (uint *)0x11;
    puStack_30 = &UNK_0ca0c591;
    puStack_34[2] = uRam2cca79e8;
    bVar1 = bRam2cca79f0;
    *puStack_34 = uVar14;
    puStack_34[1] = uVar15;
    puStack_34[3] = uVar17;
    *(byte *)(puStack_34 + 4) = bVar1;
    if (puVar25 != (uint *)0x0) {
      puVar20 = (uint *)0x0;
      do {
        puRam2013d9b0[(int)puVar20] = 0;
        puVar21 = puRam2013d9b8;
        puVar20 = (uint *)((int)puVar20 + 1);
      } while (puVar25 != puVar20);
      puRam2013d9b8 = (uint *)0x0;
      uRam2013d9bc = 0;
      if (puVar21 != (uint *)0x0) {
        puStack_54 = (uint *)auStack_3c;
        puVar25 = puVar21 + 2;
        FUN_0c15daf8(puVar25,puStack_54);
        puVar21[5] = (uint)puStack_30;
        *(byte *)(puVar21 + 6) = (byte)uStack_2c;
        if ((int)((uint)(byte)puVar21[2] << 0x1f) < 0) {
          puVar27 = (uint *)puVar21[3];
          puVar20 = (uint *)puVar21[4];
        }
        else {
          puVar27 = (uint *)(uint)(byte)((byte)puVar21[2] >> 1);
          puVar20 = (uint *)((int)puVar21 + 9);
        }
        puVar33 = (uint *)*puVar21;
        puVar12 = puVar20;
        puVar28 = puVar27;
        if ((uint *)0x3 < puVar27) {
          puVar5 = (uint *)(((uint)(puVar27 + -1) & 0xfffffffc) + 4 + (int)puVar20);
          puVar24 = puVar27;
          do {
            puVar12 = puVar20 + 1;
            puVar24 = (uint *)((int)puVar24 * 0x5bd1e995 ^
                              (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
            puVar20 = puVar12;
          } while (puVar12 != puVar5);
          puVar28 = (uint *)((uint)puVar27 & 3);
          puVar20 = puVar5;
          puVar27 = puVar24;
        }
        if (puVar28 == (uint *)0x2) {
LAB_0c94f8fe:
          puVar27 = (uint *)((uint)puVar27 ^ (uint)*(byte *)((int)puVar20 + 1) << 8);
LAB_0c94ef92:
          puVar12 = (uint *)0x5bd1e995;
          puVar27 = (uint *)(((uint)(byte)*puVar20 ^ (uint)puVar27) * 0x5bd1e995);
        }
        else {
          if (puVar28 == (uint *)0x3) {
            puVar27 = (uint *)((uint)puVar27 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10);
            goto LAB_0c94f8fe;
          }
          if (puVar28 == (uint *)0x1) goto LAB_0c94ef92;
        }
        uVar14 = ((uint)puVar27 ^ (uint)puVar27 >> 0xd) * 0x5bd1e995;
        puVar27 = (uint *)(uVar14 ^ uVar14 >> 0xf);
        puVar21[1] = (uint)puVar27;
        puVar20 = puRam2013d9b4;
        if (puRam2013d9b4 == (uint *)0x0) {
          fVar36 = (float)FPRoundInt((float)(uRam2013d9bc + 1) / fRam2013d9c0,0x20,1,0);
          puVar25 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (puVar25 < (uint *)0x2) {
            puVar20 = (uint *)FUN_0c689664(8);
            if (puRam2013d9b0 != (uint *)0x0) {
              puVar25 = (uint *)0x2;
              puVar27 = puRam2013d9b0;
              puRam2013d9b0 = puVar20;
              goto LAB_0c94f808;
            }
            puRam2013d9b0 = puVar20;
            *puVar20 = 0;
            puVar25 = (uint *)0x2;
            puRam2013d9b4 = (uint *)0x2;
LAB_0c94f81e:
            iVar2 = 4;
            do {
              pbVar32 = (byte *)((int)puRam2013d9b0 + iVar2);
              pbVar32[0] = 0;
              puVar27 = puRam2013d9b8;
              pbVar32[1] = 0;
              pbVar32[2] = 0;
              pbVar32[3] = 0;
              iVar2 = iVar2 + 4;
            } while (iVar2 != (int)puVar25 * 4);
            puVar20 = puRam2013d9b4;
            if (puRam2013d9b8 != (uint *)0x0) {
              pbVar32 = (byte *)((int)puVar25 + -1);
              puVar12 = (uint *)puRam2013d9b8[1];
              if (((uint)pbVar32 & (uint)puVar25) != 0) {
                if (puVar25 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar25 * ((uint)puVar12 / (uint)puVar25));
                }
                puRam2013d9b0[(int)puVar12] = 0x2013d9b8;
                puVar28 = (uint *)*puVar27;
joined_r0x0c94f856:
                puVar20 = puRam2013d9b4;
                if (puVar28 != (uint *)0x0) {
                  do {
                    puVar24 = (uint *)puVar28[1];
                    if (puVar25 <= puVar24) {
                      puVar24 = (uint *)((int)puVar24 -
                                        (int)puVar25 * ((uint)puVar24 / (uint)puVar25));
                    }
                    if (puVar24 != puVar12) {
                      if (puRam2013d9b0[(int)puVar24] != 0) goto code_r0x0c94f866;
                      puRam2013d9b0[(int)puVar24] = (uint)puVar27;
                    }
                    puVar5 = (uint *)*puVar28;
                    puVar27 = puVar28;
                    puVar28 = puVar5;
                    puVar20 = puRam2013d9b4;
                    puVar12 = puVar24;
                    if (puVar5 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c94f8a0;
              }
              goto LAB_0c94faf2;
            }
          }
          else {
            if (puVar25 == (uint *)0x0) {
              puVar25 = (uint *)0x1;
            }
            puVar27 = (uint *)((int)puVar25 + -1);
            if (((uint)puVar27 & (uint)puVar25) != 0) goto LAB_0c94fac6;
LAB_0c94f7f2:
            bVar35 = (uint *)0x3fffffff < puVar25;
            bVar34 = puVar25 == (uint *)0x40000000;
            if (bVar35) goto LAB_0c94fd6c;
            puVar20 = (uint *)FUN_0c689664((int)puVar25 << 2);
            bVar34 = puRam2013d9b0 != (uint *)0x0;
            puVar27 = puRam2013d9b0;
            puRam2013d9b0 = puVar20;
            if (bVar34) {
LAB_0c94f808:
              FUN_0c688864(puVar27,(int)puRam2013d9b4 << 2);
            }
            pbVar32 = (byte *)0x0;
            puRam2013d9b4 = puVar25;
            *puRam2013d9b0 = 0;
            if (puVar25 != (uint *)0x1) goto LAB_0c94f81e;
            puVar20 = puRam2013d9b4;
            if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f8a0;
            puVar12 = (uint *)puRam2013d9b8[1];
LAB_0c94faf2:
            puVar25 = puRam2013d9b8;
            puRam2013d9b0[(uint)puVar12 & (uint)pbVar32] = 0x2013d9b8;
            uVar14 = (uint)puVar12 & (uint)pbVar32;
            puVar20 = (uint *)*puVar25;
            while (puVar27 = puVar20, puVar20 = puRam2013d9b4, puVar27 != (uint *)0x0) {
              uVar15 = puVar27[1] & (uint)pbVar32;
              if (uVar15 != uVar14) {
                if (puRam2013d9b0[uVar15] == 0) {
                  puRam2013d9b0[uVar15] = (uint)puVar25;
                }
                else {
                  *puVar25 = *puVar27;
                  *puVar27 = *(uint *)puRam2013d9b0[uVar15];
                  *(uint **)puRam2013d9b0[uVar15] = puVar27;
                  uVar15 = uVar14;
                  puVar27 = puVar25;
                }
              }
              uVar14 = uVar15;
              puVar25 = puVar27;
              puVar20 = (uint *)*puVar27;
            }
          }
LAB_0c94f8a0:
          uVar14 = (uint)puVar20 & (uint)((int)puVar20 + -1);
          puVar27 = (uint *)puVar21[1];
          puVar12 = (uint *)((int)puVar20 + -1);
          puVar24 = puRam2013d9b0;
joined_r0x0c94f8b2:
          puRam2013d9b0 = puVar24;
          if (uVar14 != 0) {
            if (puVar20 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)puVar20 * ((uint)puVar27 / (uint)puVar20));
            }
            puVar7 = (undefined4 *)puVar24[(int)puVar27];
            puVar24 = puVar21;
            goto joined_r0x0c94f8c2;
          }
          puVar27 = (uint *)((uint)puVar27 & (uint)puVar12);
        }
        else {
          puVar12 = (uint *)((int)puRam2013d9b4 + -1);
          uVar14 = (uint)puRam2013d9b4 & (uint)puVar12;
          puStack_4c = puVar12;
          if (uVar14 == 0) {
            puVar24 = (uint *)((uint)puVar12 & (uint)puVar27);
            puVar7 = (undefined4 *)puRam2013d9b0[(int)puVar24];
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c94f946;
LAB_0c94efda:
            puVar28 = (uint *)*puVar7;
            if (puVar28 == (uint *)0x0) goto LAB_0c94f946;
            puStack_58 = puVar21;
            puStack_50 = puVar33;
            do {
              puVar33 = (uint *)puVar28[1];
              if (puVar27 != puVar33) {
                if (uVar14 == 0) {
                  do {
                    puVar12 = puStack_4c;
                    if ((puVar24 != (uint *)((uint)puVar33 & (uint)puStack_4c)) ||
                       (puVar28 = (uint *)*puVar28, puVar28 == (uint *)0x0)) goto LAB_0c94f04c;
                    puVar33 = (uint *)puVar28[1];
                  } while (puVar27 != puVar33);
                }
                else {
                  do {
                    if (puVar20 <= puVar33) {
                      puVar12 = (uint *)((uint)puVar33 / (uint)puVar20);
                      puVar33 = (uint *)((int)puVar33 - (int)puVar20 * (int)puVar12);
                    }
                    if ((puVar24 != puVar33) || (puVar28 = (uint *)*puVar28, puVar28 == (uint *)0x0)
                       ) goto LAB_0c94f04c;
                    puVar33 = (uint *)puVar28[1];
                  } while (puVar27 != puVar33);
                }
              }
              bVar1 = (byte)puVar28[2];
              if ((bVar1 & 1) == 0) {
                puVar12 = (uint *)(uint)(bVar1 >> 1);
                if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) goto LAB_0c94f762;
                if (puVar12 != (uint *)(uint)(byte)((byte)*puVar25 >> 1)) goto LAB_0c94f046;
                pbVar32 = (byte *)((int)puVar21 + 9);
LAB_0c94f77a:
                puVar33 = puStack_50;
                if (puVar12 == (uint *)0x0) goto LAB_0c94f0b4;
                pbVar32 = pbVar32 + -1;
                puVar5 = puVar28 + 2;
                while( true ) {
                  puVar5 = (uint *)((int)puVar5 + 1);
                  pbVar32 = pbVar32 + 1;
                  if (*(byte *)puVar5 != *pbVar32) break;
                  if ((byte *)((int)puVar28 + (int)((int)puVar12 + (8 - (int)puVar5))) ==
                      (byte *)0x0) goto LAB_0c94f0b4;
                }
              }
              else {
                puVar12 = (uint *)puVar28[3];
                if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
LAB_0c94f762:
                  if ((uint *)puVar21[3] == puVar12) {
                    pbVar32 = (byte *)puVar21[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c94f77a;
                    uVar15 = puVar28[4];
                    goto LAB_0c94f03c;
                  }
                }
                else if (puVar12 == (uint *)(uint)(byte)((byte)*puVar25 >> 1)) {
                  uVar15 = puVar28[4];
                  pbVar32 = (byte *)((int)puVar21 + 9);
LAB_0c94f03c:
                  iVar2 = FUN_0c130b48(uVar15,pbVar32);
                  puVar33 = puStack_50;
                  if (iVar2 == 0) goto LAB_0c94f0b4;
                }
              }
LAB_0c94f046:
              puVar28 = (uint *)*puVar28;
            } while (puVar28 != (uint *)0x0);
LAB_0c94f04c:
            fVar37 = (float)(uRam2013d9bc + 1);
            fVar36 = (float)puVar20 * fRam2013d9c0;
            puVar21 = puStack_58;
            puVar33 = puStack_50;
            if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
            goto LAB_0c94f96e;
            uVar14 = (uint)puVar20 & (uint)puStack_4c;
            puVar12 = puStack_4c;
            puVar24 = puRam2013d9b0;
            goto joined_r0x0c94f8b2;
          }
          puVar24 = puVar27;
          if (puRam2013d9b4 <= puVar27) {
            puVar24 = (uint *)((int)puVar27 -
                              (int)puRam2013d9b4 * ((uint)puVar27 / (uint)puRam2013d9b4));
          }
          puVar7 = (undefined4 *)puRam2013d9b0[(int)puVar24];
          if (puVar7 != (undefined4 *)0x0) goto LAB_0c94efda;
LAB_0c94f946:
          fVar37 = (float)(uRam2013d9bc + 1);
          fVar36 = (float)puRam2013d9b4 * fRam2013d9c0;
          puVar24 = puRam2013d9b0;
          if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36)))
          goto joined_r0x0c94f8b2;
LAB_0c94f96e:
          puVar24 = (uint *)((int)puVar20 * 2);
          if (puVar20 < (uint *)0x3) {
            fVar36 = (float)FPRoundInt(fVar37 / fRam2013d9c0,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            puVar25 = (uint *)((int)puVar24 + 1);
            if ((uint *)((int)puVar24 + 1) < puVar20) {
              puVar25 = puVar20;
            }
            puVar27 = (uint *)((int)puVar25 + -1);
            if (((uint)puVar27 & (uint)puVar25) == 0) goto LAB_0c94f7f2;
LAB_0c94fac6:
            puVar25 = (uint *)FUN_0c14b6ec(puVar25);
            puVar20 = puRam2013d9b4;
LAB_0c94f9a6:
            if (puVar20 < puVar25) goto LAB_0c94f7f2;
            if (puVar25 < puVar20) goto LAB_0c94f9b0;
            goto LAB_0c94f8a0;
          }
          fVar36 = (float)FPRoundInt(fVar37 / fRam2013d9c0,0x20,1,0);
          puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (uVar14 != 0) {
            puVar24 = (uint *)((int)puVar24 + 1);
          }
          puVar25 = puVar24;
          if (puVar24 < puVar27) {
            puVar25 = puVar27;
          }
          if (puVar25 != (uint *)0x1) {
            puVar27 = (uint *)((int)puVar25 + -1);
            if (((uint)puVar27 & (uint)puVar25) != 0) goto LAB_0c94fac6;
            goto LAB_0c94f9a6;
          }
          puVar25 = (uint *)0x2;
LAB_0c94f9b0:
          fVar36 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
          puVar24 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          puVar28 = puVar25;
          if (((uint *)0x2 < puVar20) &&
             (puVar27 = (uint *)((int)puVar20 + -1), ((uint)puVar27 & (uint)puVar20) == 0)) {
            if ((uint *)0x1 < puVar24) {
              puVar27 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar24 + -1)));
              puVar24 = (uint *)(1 << ((uint)puVar27 & 0xff));
              if (puVar25 < puVar24) goto LAB_0c94fae2;
              goto LAB_0c94f9f8;
            }
            puVar27 = puVar24;
            if (puVar24 <= puVar25) goto LAB_0c94fb82;
            puVar28 = (uint *)0x1;
LAB_0c94fa00:
            puVar20 = (uint *)FUN_0c689664((int)puVar28 * 4);
            puVar25 = puRam2013d9b0;
            bVar34 = puRam2013d9b0 != (uint *)0x0;
            puRam2013d9b0 = puVar20;
            if (bVar34) {
              FUN_0c688864(puVar25,(int)puRam2013d9b4 << 2);
            }
            pbVar32 = (byte *)0x0;
            puRam2013d9b4 = puVar28;
            *puRam2013d9b0 = 0;
            if (puVar28 == (uint *)0x1) {
              puVar20 = puRam2013d9b4;
              if (puRam2013d9b8 != (uint *)0x0) {
                puVar25 = (uint *)puRam2013d9b8[1];
LAB_0c94fd0c:
                puVar27 = puRam2013d9b8;
                puRam2013d9b0[(uint)puVar25 & (uint)pbVar32] = 0x2013d9b8;
                uVar14 = (uint)puVar25 & (uint)pbVar32;
                puVar25 = (uint *)*puVar27;
                while (puVar12 = puVar25, puVar20 = puRam2013d9b4, puVar12 != (uint *)0x0) {
                  uVar15 = puVar12[1] & (uint)pbVar32;
                  if (uVar15 != uVar14) {
                    if (puRam2013d9b0[uVar15] == 0) {
                      puRam2013d9b0[uVar15] = (uint)puVar27;
                    }
                    else {
                      *puVar27 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d9b0[uVar15];
                      *(uint **)puRam2013d9b0[uVar15] = puVar12;
                      uVar15 = uVar14;
                      puVar12 = puVar27;
                    }
                  }
                  uVar14 = uVar15;
                  puVar27 = puVar12;
                  puVar25 = (uint *)*puVar12;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                pbVar32 = (byte *)((int)puRam2013d9b0 + iVar2);
                pbVar32[0] = 0;
                puVar27 = puRam2013d9b8;
                pbVar32[1] = 0;
                pbVar32[2] = 0;
                pbVar32[3] = 0;
                iVar2 = iVar2 + 4;
              } while ((int)puVar28 * 4 - iVar2 != 0);
              puVar20 = puRam2013d9b4;
              if (puRam2013d9b8 != (uint *)0x0) {
                pbVar32 = (byte *)((int)puVar28 + -1);
                puVar25 = (uint *)puRam2013d9b8[1];
                if (((uint)pbVar32 & (uint)puVar28) == 0) goto LAB_0c94fd0c;
                if (puVar28 <= puVar25) {
                  puVar25 = (uint *)((int)puVar25 - (int)puVar28 * ((uint)puVar25 / (uint)puVar28));
                }
                puRam2013d9b0[(int)puVar25] = 0x2013d9b8;
                puVar20 = (uint *)*puVar27;
                while (puVar12 = puVar20, puVar20 = puRam2013d9b4, puVar12 != (uint *)0x0) {
                  puVar24 = (uint *)puVar12[1];
                  if (puVar28 <= puVar24) {
                    puVar24 = (uint *)((int)puVar24 - (int)puVar28 * ((uint)puVar24 / (uint)puVar28)
                                      );
                  }
                  if (puVar24 != puVar25) {
                    if (puRam2013d9b0[(int)puVar24] == 0) {
                      puRam2013d9b0[(int)puVar24] = (uint)puVar27;
                    }
                    else {
                      *puVar27 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d9b0[(int)puVar24];
                      *(uint **)puRam2013d9b0[(int)puVar24] = puVar12;
                      puVar12 = puVar27;
                      puVar24 = puVar25;
                    }
                  }
                  puVar25 = puVar24;
                  puVar27 = puVar12;
                  puVar20 = (uint *)*puVar12;
                }
              }
            }
            goto LAB_0c94f8a0;
          }
          puVar24 = (uint *)FUN_0c14b6ec(puVar24);
          if (puVar25 < puVar24) {
LAB_0c94fae2:
            bVar34 = puVar20 <= puVar24;
            puVar28 = puVar24;
            puVar20 = puRam2013d9b4;
            if (bVar34) goto LAB_0c94f8a0;
LAB_0c94f9f8:
            bVar35 = (uint *)0x3fffffff < puVar28;
            bVar34 = puVar28 == (uint *)0x40000000;
            if (bVar35) goto LAB_0c94fd6c;
            goto LAB_0c94fa00;
          }
LAB_0c94fb82:
          puVar20 = puRam2013d9b0;
          if (puVar25 != (uint *)0x0) goto LAB_0c94f9f8;
          bVar34 = puRam2013d9b0 != (uint *)0x0;
          puVar24 = puRam2013d9b0;
          puRam2013d9b0 = puVar25;
          if (bVar34) {
            FUN_0c688864(puVar20,(int)puRam2013d9b4 << 2);
            puVar24 = puRam2013d9b0;
          }
          puVar12 = (uint *)0xffffffff;
          puVar27 = (uint *)puVar21[1];
          puVar20 = (uint *)0x0;
          puRam2013d9b4 = puVar25;
        }
        uVar14 = 0;
        puVar7 = (undefined4 *)puVar24[(int)puVar27];
        puVar24 = puVar21;
joined_r0x0c94f8c2:
        if (puVar7 == (undefined4 *)0x0) {
          *puVar24 = (uint)puRam2013d9b8;
          puRam2013d9b8 = puVar24;
          puRam2013d9b0[(int)puVar27] = 0x2013d9b8;
          puVar25 = puRam2013d9b0;
          if (*puVar24 != 0) {
            puVar21 = *(uint **)(*puVar24 + 4);
            if (uVar14 == 0) {
              puVar21 = (uint *)((uint)puVar21 & (uint)puVar12);
            }
            else if (puVar20 <= puVar21) {
              puVar21 = (uint *)((int)puVar21 - (int)puVar20 * ((uint)puVar21 / (uint)puVar20));
            }
            puRam2013d9b0[(int)puVar21] = (uint)puVar24;
            puVar12 = puVar25;
          }
        }
        else {
          puVar12 = (uint *)*puVar7;
          *puVar24 = (uint)puVar12;
          *puVar7 = puVar24;
        }
        uRam2013d9bc = uRam2013d9bc + 1;
LAB_0c94f0b4:
        puVar21 = puVar24;
        if (puVar33 == (uint *)0x0) goto LAB_0c94f2a0;
        puVar12 = (uint *)(uint)(byte)puVar33[2];
        puVar25 = (uint *)*puVar33;
        if ((int)puVar12 << 0x1f < 0) goto LAB_0c94f0e8;
        do {
          FUN_0c688864(puVar33,0x1c);
          puVar33 = puVar25;
          while( true ) {
            if (puVar33 == (uint *)0x0) goto LAB_0c94f2a0;
            puVar12 = (uint *)(uint)(byte)puVar33[2];
            puVar25 = (uint *)*puVar33;
            if (-1 < (int)puVar12 << 0x1f) break;
LAB_0c94f0e8:
            FUN_0c688864(puVar33[4],puVar33[2] & 0xfffffffe);
            FUN_0c688864(puVar33,0x1c);
            puVar33 = puVar25;
          }
        } while( true );
      }
    }
    puVar20 = puRam2013d9b4;
    puStack_54 = (uint *)auStack_3c;
    uVar14 = 0x11;
    puVar25 = puStack_34;
    do {
      puVar21 = puVar25 + 1;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*puVar25 * 0x5bd1e995 ^ *puVar25 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar25 = puVar21;
    } while (puVar21 != puStack_34 + 4);
    uVar14 = ((byte)puStack_34[4] ^ uVar14) * 0x5bd1e995;
    puVar21 = (uint *)0x11;
    puVar12 = (uint *)0x5bd1e995;
    uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
    puVar25 = (uint *)(uVar14 ^ uVar14 >> 0xf);
    puVar27 = puStack_58;
    if (puRam2013d9b4 == (uint *)0x0) {
      puStack_4c = puRam2013d9b4;
    }
    else {
      pbVar32 = (byte *)((int)puRam2013d9b4 + -1);
      puStack_50 = (uint *)((uint)puRam2013d9b4 & (uint)pbVar32);
      if (puStack_50 == (uint *)0x0) {
        puVar33 = (uint *)((uint)puVar25 & (uint)pbVar32);
      }
      else {
        puVar33 = puVar25;
        if (puRam2013d9b4 <= puVar25) {
          puVar33 = (uint *)((int)puVar25 -
                            (int)puRam2013d9b4 * ((uint)puVar25 / (uint)puRam2013d9b4));
        }
      }
      puStack_4c = (uint *)((int)puVar33 << 2);
      puVar12 = puStack_4c;
      if ((int *)puRam2013d9b0[(int)puVar33] != (int *)0x0) {
        puStack_58 = puStack_34;
        for (piVar29 = *(int **)puRam2013d9b0[(int)puVar33]; piVar29 != (int *)0x0;
            piVar29 = (int *)*piVar29) {
          puVar28 = (uint *)piVar29[1];
          if (puVar25 == puVar28) {
LAB_0c94f1f0:
            uVar14 = (uint)*(byte *)(piVar29 + 2);
            pbVar22 = (byte *)(piVar29 + 2);
            puVar12 = (uint *)(uVar14 << 0x1f);
            if ((int)puVar12 < 0) goto LAB_0c94f1fc;
LAB_0c94f338:
            if (uVar14 >> 1 == 0x11) {
              pbVar6 = (byte *)((int)puStack_58 + -1);
              pbVar3 = pbVar22;
              while( true ) {
                pbVar3 = pbVar3 + 1;
                pbVar6 = pbVar6 + 1;
                puVar12 = (uint *)(uint)*pbVar6;
                if ((uint *)(uint)*pbVar3 != puVar12) break;
                puVar12 = (uint *)(pbVar22 + -(int)pbVar3);
                if ((byte *)((int)puVar12 + (uVar14 >> 1)) == (byte *)0x0) goto LAB_0c94f2a0;
              }
            }
          }
          else {
            puVar12 = puStack_50;
            puVar27 = puStack_58;
            if (puStack_50 != (uint *)0x0) {
              do {
                if (puVar20 <= puVar28) {
                  puVar12 = (uint *)((uint)puVar28 / (uint)puVar20);
                  puVar28 = (uint *)((int)puVar28 - (int)puVar20 * (int)puVar12);
                }
                if ((puVar33 != puVar28) || (piVar29 = (int *)*piVar29, piVar29 == (int *)0x0))
                goto LAB_0c94f21a;
                puVar28 = (uint *)piVar29[1];
              } while (puVar25 != puVar28);
              goto LAB_0c94f1f0;
            }
            do {
              if ((puVar33 != (uint *)((uint)pbVar32 & (uint)puVar28)) ||
                 (piVar29 = (int *)*piVar29, piVar29 == (int *)0x0)) goto LAB_0c94f21a;
              puVar28 = (uint *)piVar29[1];
            } while (puVar25 != puVar28);
            uVar14 = (uint)*(byte *)(piVar29 + 2);
            pbVar22 = (byte *)(piVar29 + 2);
            puVar12 = (uint *)(uVar14 << 0x1f);
            if (-1 < (int)puVar12) goto LAB_0c94f338;
LAB_0c94f1fc:
            if ((*(int *)(pbVar22 + 4) == 0x11) &&
               (puVar12 = puVar21, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar22 + 8),puStack_58),
               iVar2 == 0)) goto LAB_0c94f2a0;
          }
          puVar27 = puStack_58;
        }
      }
    }
LAB_0c94f21a:
    puStack_58 = puVar27;
    puVar21 = (uint *)FUN_0c689664(0x1c);
    puVar28 = puVar21 + 2;
    if (puVar28 != (uint *)0x0) {
      if (((uint)auStack_3c & 1) == 0) {
        uVar14 = puStack_54[1];
        uVar15 = puStack_54[2];
        *puVar28 = *puStack_54;
        puVar21[3] = uVar14;
        puVar21[4] = uVar15;
      }
      else {
        uVar14 = puStack_54[1];
        uVar15 = puStack_54[2];
        if (uVar14 < 0xb) {
          *(byte *)(puVar21 + 2) = (byte)(uVar14 << 1);
          pbVar32 = (byte *)((int)puVar21 + 9);
        }
        else {
          bVar35 = 0xffffffee < uVar14;
          bVar34 = uVar14 == 0xffffffef;
          puVar27 = puStack_54;
          if (0xffffffef < uVar14) goto LAB_0c94fd6c;
          puStack_50 = (uint *)(uVar14 + 0x10 & 0xfffffff0);
          pbVar32 = (byte *)FUN_0c689664(puStack_50);
          puVar21[4] = (uint)pbVar32;
          puVar21[2] = (uint)puStack_50 | 1;
          puVar21[3] = uVar14;
        }
        func_0x0ca00680(pbVar32,uVar15,uVar14 + 1);
      }
      puVar21[5] = (uint)puStack_30;
      puVar21[6] = uStack_2c;
    }
    fVar36 = fRam2013d9c0;
    fVar38 = (float)(uRam2013d9bc + 1);
    fVar37 = (float)puVar20 * fRam2013d9c0;
    puVar12 = (uint *)0x0;
    puVar21[1] = (uint)puVar25;
    *puVar21 = 0;
    if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
      puVar27 = puRam2013d9b0;
      if (puVar20 != (uint *)0x0) goto LAB_0c94f288;
      puVar27 = (uint *)0x1;
    }
    else {
      puVar27 = (uint *)((int)puVar20 * 2);
      if (puVar20 < (uint *)0x3) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
      else if (((uint)((int)puVar20 + -1) & (uint)puVar20) != 0) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
    }
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    puVar28 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
    if (puVar28 < puVar27) {
      puVar28 = puVar27;
    }
    if (puVar28 == (uint *)0x1) {
      if ((uint *)0x1 < puRam2013d9b4) {
        puVar28 = (uint *)0x2;
        puVar27 = (uint *)0x1;
        goto LAB_0c94f4fe;
      }
      puVar20 = (uint *)FUN_0c689664(8);
      if (puRam2013d9b0 != (uint *)0x0) {
        puVar28 = (uint *)0x2;
        puVar27 = puRam2013d9b0;
        puRam2013d9b0 = puVar20;
        goto LAB_0c94f3ec;
      }
      puRam2013d9b0 = puVar20;
      *puVar20 = 0;
      puVar28 = (uint *)0x2;
      puRam2013d9b4 = (uint *)0x2;
LAB_0c94f402:
      iVar2 = 4;
      do {
        pbVar32 = (byte *)((int)puRam2013d9b0 + iVar2);
        pbVar32[0] = 0;
        puVar20 = puRam2013d9b8;
        pbVar32[1] = 0;
        pbVar32[2] = 0;
        pbVar32[3] = 0;
        iVar2 = iVar2 + 4;
      } while (iVar2 != (int)puVar28 * 4);
      if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
      pbVar32 = (byte *)((int)puVar28 + -1);
      puVar27 = (uint *)puRam2013d9b8[1];
      if (((uint)pbVar32 & (uint)puVar28) != 0) {
        if (puVar28 <= puVar27) {
          puVar27 = (uint *)((int)puVar27 - (int)puVar28 * ((uint)puVar27 / (uint)puVar28));
        }
        puRam2013d9b0[(int)puVar27] = 0x2013d9b8;
        puVar12 = (uint *)*puVar20;
joined_r0x0c94f43e:
        if (puVar12 != (uint *)0x0) {
          do {
            puVar33 = (uint *)puVar12[1];
            if (puVar28 <= puVar33) {
              puVar33 = (uint *)((int)puVar33 - (int)puVar28 * ((uint)puVar33 / (uint)puVar28));
            }
            if (puVar33 != puVar27) {
              if (puRam2013d9b0[(int)puVar33] != 0) goto code_r0x0c94f454;
              puRam2013d9b0[(int)puVar33] = (uint)puVar20;
            }
            puVar24 = (uint *)*puVar12;
            puVar27 = puVar33;
            puVar20 = puVar12;
            puVar12 = puVar24;
            if (puVar24 == (uint *)0x0) break;
          } while( true );
        }
        goto LAB_0c94f48e;
      }
    }
    else {
      puVar27 = (uint *)((int)puVar28 + -1);
      if (((uint)puVar27 & (uint)puVar28) != 0) {
        puVar28 = (uint *)FUN_0c14b6ec(puVar28);
      }
      if (puVar28 <= puRam2013d9b4) {
LAB_0c94f4fe:
        puVar20 = puRam2013d9b4;
        if (puRam2013d9b4 <= puVar28) goto LAB_0c94f492;
        fVar36 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
        puVar24 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        puVar33 = puVar28;
        if ((puRam2013d9b4 < (uint *)0x3) ||
           (puVar27 = (uint *)((int)puRam2013d9b4 + -1), ((uint)puVar27 & (uint)puRam2013d9b4) != 0)
           ) {
          puVar24 = (uint *)FUN_0c14b6ec();
          if (puVar28 < puVar24) {
LAB_0c94f614:
            puVar33 = puVar24;
            if (puVar20 <= puVar24) goto LAB_0c94f48e;
          }
          else {
LAB_0c94f740:
            puVar20 = puRam2013d9b0;
            if (puVar28 == (uint *)0x0) {
              bVar34 = puRam2013d9b0 != (uint *)0x0;
              puVar27 = puRam2013d9b0;
              puRam2013d9b0 = puVar28;
              if (bVar34) {
                FUN_0c688864(puVar20,(int)puRam2013d9b4 << 2);
                puVar27 = puRam2013d9b0;
              }
              puStack_4c = (uint *)((int)puVar25 << 2);
              puVar20 = (uint *)0x0;
              puRam2013d9b4 = puVar28;
              goto LAB_0c94f288;
            }
          }
LAB_0c94f54c:
          bVar35 = (uint *)0x3fffffff < puVar33;
          bVar34 = puVar33 == (uint *)0x40000000;
          if (bVar35) goto LAB_0c94fd6c;
        }
        else {
          if ((uint *)0x1 < puVar24) {
            puVar27 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar24 + -1)));
            puVar24 = (uint *)(1 << ((uint)puVar27 & 0xff));
            if (puVar28 < puVar24) goto LAB_0c94f614;
            goto LAB_0c94f54c;
          }
          if (puVar24 <= puVar28) goto LAB_0c94f740;
          puVar33 = (uint *)0x1;
        }
        puVar27 = (uint *)FUN_0c689664((int)puVar33 * 4);
        puVar20 = puRam2013d9b0;
        bVar34 = puRam2013d9b0 != (uint *)0x0;
        puRam2013d9b0 = puVar27;
        if (bVar34) {
          FUN_0c688864(puVar20,(int)puRam2013d9b4 << 2);
        }
        puVar12 = (uint *)0x0;
        puRam2013d9b4 = puVar33;
        *puRam2013d9b0 = 0;
        if (puVar33 == (uint *)0x1) {
          if (puRam2013d9b8 != (uint *)0x0) {
            puVar20 = (uint *)puRam2013d9b8[1];
            goto LAB_0c94fc96;
          }
        }
        else {
          iVar2 = 4;
          do {
            pbVar32 = (byte *)((int)puRam2013d9b0 + iVar2);
            pbVar32[0] = 0;
            puVar27 = puRam2013d9b8;
            pbVar32[1] = 0;
            pbVar32[2] = 0;
            pbVar32[3] = 0;
            iVar2 = iVar2 + 4;
          } while ((int)puVar33 * 4 != iVar2);
          if (puRam2013d9b8 != (uint *)0x0) {
            puVar12 = (uint *)((int)puVar33 + -1);
            puVar20 = (uint *)puRam2013d9b8[1];
            if (((uint)puVar12 & (uint)puVar33) != 0) {
              if (puVar33 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)puVar33 * ((uint)puVar20 / (uint)puVar33));
              }
              puRam2013d9b0[(int)puVar20] = 0x2013d9b8;
              puVar12 = (uint *)*puVar27;
joined_r0x0c94f5be:
              if (puVar12 != (uint *)0x0) {
                do {
                  puVar28 = (uint *)puVar12[1];
                  if (puVar33 <= puVar28) {
                    puVar28 = (uint *)((int)puVar28 - (int)puVar33 * ((uint)puVar28 / (uint)puVar33)
                                      );
                  }
                  if (puVar28 != puVar20) {
                    if (puRam2013d9b0[(int)puVar28] != 0) goto code_r0x0c94f5ce;
                    puRam2013d9b0[(int)puVar28] = (uint)puVar27;
                  }
                  puVar24 = (uint *)*puVar12;
                  puVar20 = puVar28;
                  puVar27 = puVar12;
                  puVar12 = puVar24;
                  if (puVar24 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c94f48e;
            }
LAB_0c94fc96:
            puVar33 = puRam2013d9b8;
            puRam2013d9b0[(int)((uint)puVar20 & (uint)puVar12)] = 0x2013d9b8;
            puVar20 = (uint *)((uint)puVar20 & (uint)puVar12);
            puVar27 = (uint *)*puVar33;
            goto joined_r0x0c94fca8;
          }
        }
        goto LAB_0c94f48e;
      }
      bVar35 = (uint *)0x3fffffff < puVar28;
      bVar34 = puVar28 == (uint *)0x40000000;
      if (bVar35) goto LAB_0c94fd6c;
      puVar20 = (uint *)FUN_0c689664((int)puVar28 << 2);
      bVar34 = puRam2013d9b0 != (uint *)0x0;
      puVar27 = puRam2013d9b0;
      puRam2013d9b0 = puVar20;
      if (bVar34) {
LAB_0c94f3ec:
        FUN_0c688864(puVar27,(int)puRam2013d9b4 << 2);
      }
      pbVar32 = (byte *)0x0;
      puRam2013d9b4 = puVar28;
      *puRam2013d9b0 = 0;
      if (puVar28 != (uint *)0x1) goto LAB_0c94f402;
      if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
      puVar27 = (uint *)puRam2013d9b8[1];
    }
    puVar20 = puRam2013d9b8;
    puRam2013d9b0[(uint)puVar27 & (uint)pbVar32] = 0x2013d9b8;
    uVar14 = (uint)puVar27 & (uint)pbVar32;
    puVar27 = (uint *)*puVar20;
    while (puVar12 = puVar27, puVar12 != (uint *)0x0) {
      uVar15 = puVar12[1] & (uint)pbVar32;
      if (uVar15 != uVar14) {
        if (puRam2013d9b0[uVar15] == 0) {
          puRam2013d9b0[uVar15] = (uint)puVar20;
        }
        else {
          *puVar20 = *puVar12;
          *puVar12 = *(uint *)puRam2013d9b0[uVar15];
          *(uint **)puRam2013d9b0[uVar15] = puVar12;
          uVar15 = uVar14;
          puVar12 = puVar20;
        }
      }
      uVar14 = uVar15;
      puVar20 = puVar12;
      puVar27 = (uint *)*puVar12;
    }
LAB_0c94f48e:
    do {
      puVar20 = (uint *)piVar26[1];
LAB_0c94f492:
      puVar27 = (uint *)*piVar26;
      if (((uint)((int)puVar20 + -1) & (uint)puVar20) == 0) {
        puVar25 = (uint *)((uint)puVar25 & (uint)((int)puVar20 + -1));
LAB_0c94f4ea:
        puStack_4c = (uint *)((int)puVar25 << 2);
LAB_0c94f288:
        puVar7 = *(undefined4 **)((int)puVar27 + (int)puStack_4c);
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
        puVar12 = (uint *)*puVar7;
        *puVar21 = (uint)puVar12;
        *puVar7 = puVar21;
      }
      else {
        if (puVar25 < puVar20) goto LAB_0c94f4ea;
        iVar2 = (int)puVar25 - (int)puVar20 * ((uint)puVar25 / (uint)puVar20);
        puStack_4c = (uint *)(iVar2 * 4);
        puVar7 = (undefined4 *)puVar27[iVar2];
        if (puVar7 != (undefined4 *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
        *puVar21 = piVar26[2];
        piVar26[2] = (int)puVar21;
        pbVar32 = (byte *)((int)puVar27 + (int)puStack_4c);
        pbVar32[0] = 0xb8;
        pbVar32[1] = 0xd9;
        pbVar32[2] = 0x13;
        pbVar32[3] = 0x20;
        puVar12 = puStack_4c;
        if (*puVar21 != 0) {
          puVar25 = *(uint **)(*puVar21 + 4);
          if (((uint)puVar20 & (uint)((int)puVar20 + -1)) == 0) {
            puVar25 = (uint *)((uint)puVar25 & (uint)((int)puVar20 + -1));
          }
          else if (puVar20 <= puVar25) {
            puVar25 = (uint *)((int)puVar25 - (int)puVar20 * ((uint)puVar25 / (uint)puVar20));
          }
          puVar12 = (uint *)*piVar26;
          puVar12[(int)puVar25] = (uint)puVar21;
        }
      }
      piVar26[3] = piVar26[3] + 1;
LAB_0c94f2a0:
      if ((int)auStack_3c << 0x1f < 0) {
        FUN_0c688864(puStack_34,(uint)auStack_3c & 0xfffffffe);
      }
      piVar29 = piRam2013d9ac;
      puVar20 = puRam2013d9a8;
      puVar25 = (uint *)0x2013d9a4;
      if (-1 < (int)(uRam2013d9a4 & 0xff) << 0x1f) {
        auStack_48 = (undefined1  [4])uRam2013d9a4;
        puStack_44 = puRam2013d9a8;
        piStack_40 = piRam2013d9ac;
LAB_0c94f2be:
        auStack_3c = (undefined1  [4])0x0;
        puStack_38 = (uint *)0x0;
        puStack_34 = (uint *)0x0;
        puStack_30 = (undefined *)0x0;
        uStack_2c = 0x3f800000;
        uVar4 = FUN_0c8cb898();
        FUN_0c94d5fc(auStack_48,puStack_54,uVar4);
        if ((int)auStack_48 << 0x1f < 0) {
          FUN_0c688864(piStack_40,(uint)auStack_48 & 0xfffffffe);
        }
        piVar26 = piRam2013d9ac;
        puVar20 = puRam2013d9a8;
        puVar12 = (uint *)((int)(uRam2013d9a4 & 0xff) << 0x1f);
        if (-1 < (int)puVar12) {
          *puStack_54 = uRam2013d9a4;
          puStack_54[1] = (uint)puRam2013d9a8;
          puStack_54[2] = (uint)piRam2013d9ac;
          goto LAB_0c94f2f6;
        }
        if (puRam2013d9a8 < (uint *)0xb) {
          auStack_3c[0] = (char)((int)puRam2013d9a8 << 1);
          puVar25 = (uint *)(auStack_3c + 1);
        }
        else {
          bVar35 = (uint *)0xffffffee < puRam2013d9a8;
          bVar34 = puRam2013d9a8 == (uint *)0xffffffef;
          puVar27 = (uint *)(uRam2013d9a4 & 0xff);
          puVar28 = puRam2013d9a8;
          if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
          puVar21 = puRam2013d9a8 + 4;
          puVar25 = (uint *)FUN_0c689664((uint)puVar21 & 0xfffffff0);
          auStack_3c = (undefined1  [4])((uint)puVar21 & 0xfffffff0 | 1);
          puStack_38 = puVar20;
          puStack_34 = puVar25;
        }
        func_0x0ca00680(puVar25,piVar26,(byte *)((int)puVar20 + 1));
LAB_0c94f2f6:
        uVar4 = FUN_0c8cb8ac();
        FUN_0c94e1c0(puStack_54,0x2013d9b0,uVar4);
        if ((int)auStack_3c << 0x1f < 0) {
          FUN_0c688864(puStack_34,(uint)auStack_3c & 0xfffffffe);
          return;
        }
        return;
      }
      if (puRam2013d9a8 < (uint *)0xb) {
        auStack_48[0] = (char)((int)puRam2013d9a8 << 1);
        piVar26 = (int *)(auStack_48 + 1);
LAB_0c94fc1e:
        func_0x0ca00680(piVar26,piVar29,(byte *)((int)puVar20 + 1));
        goto LAB_0c94f2be;
      }
      bVar35 = (uint *)0xffffffee < puRam2013d9a8;
      bVar34 = puRam2013d9a8 == (uint *)0xffffffef;
      puVar27 = (uint *)(uRam2013d9a4 & 0xff);
      puVar28 = puRam2013d9a8;
      if (puRam2013d9a8 < (uint *)0xfffffff0) {
        puVar27 = puRam2013d9a8 + 4;
        piVar26 = (int *)FUN_0c689664((uint)puVar27 & 0xfffffff0);
        auStack_48 = (undefined1  [4])((uint)puVar27 & 0xfffffff0 | 1);
        puStack_44 = puVar20;
        piStack_40 = piVar26;
        goto LAB_0c94fc1e;
      }
LAB_0c94fd6c:
      puVar24 = (uint *)0xc94fd71;
      heapcheck();
      uStack_6c = uRam00000023;
      iStack_70 = iRam0000001f;
      piStack_74 = piRam0000001b;
      uVar14 = uRam00000017;
      iVar2 = iRam00000013;
      if (bVar35 && !bVar34) {
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piRam0000001b = (int *)0x0;
        if (iStack_70 != 0) {
          uVar15 = piStack_74[1];
          if ((uVar14 & uVar14 - 1) == 0) {
            uVar15 = uVar15 & uVar14 - 1;
          }
          else if (uVar14 <= uVar15) {
            uVar15 = uVar15 - uVar14 * (uVar15 / uVar14);
          }
          *(int ***)(iVar2 + uVar15 * 4) = &piStack_74;
          if (iRam0000001f != 0) {
            uVar15 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar15 = uVar15 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar15) {
              uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
          }
        }
        puStack_68 = puVar25;
        puStack_64 = puVar28;
        puStack_60 = (undefined1 *)&puStack_58;
        puStack_5c = puVar24;
        if (piStack_74 != (int *)0x0) {
          bVar1 = *(byte *)(piStack_74 + 2);
          piVar29 = (int *)*piStack_74;
          piVar26 = piStack_74;
          puStack_60 = (undefined1 *)&puStack_58;
          while( true ) {
            piVar23 = piVar29;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
              FUN_0c688864(piVar26,0x1c);
            }
            else {
              FUN_0c688864(piVar26,0x1c);
            }
            if (piVar23 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar23 + 2);
            piVar29 = (int *)*piVar23;
            piVar26 = piVar23;
          }
        }
        if (iVar2 != 0) {
          FUN_0c688864(iVar2,uVar14 << 2);
        }
        return;
      }
      while( true ) {
        puVar25 = puVar24;
        puVar20 = puVar27;
        puVar27 = (uint *)*puVar28;
        puVar33 = puVar28;
joined_r0x0c94fca8:
        puVar28 = puVar27;
        if (puVar28 == (uint *)0x0) break;
        puVar27 = (uint *)(puVar28[1] & (uint)puVar12);
        puVar24 = puVar25;
        if (puVar27 != puVar20) {
          if (*(int *)(*piVar26 + (int)puVar27 * 4) == 0) {
            *(uint **)(*piVar26 + (int)puVar27 * 4) = puVar33;
          }
          else {
            *puVar33 = *puVar28;
            *puVar28 = **(uint **)(*piVar26 + (int)puVar27 * 4);
            **(undefined4 **)(*piVar26 + (int)puVar27 * 4) = puVar28;
            puVar27 = puVar20;
            puVar28 = puVar33;
          }
        }
      }
    } while( true );
  }
  iVar2 = *(int *)(pbVar32 + 4);
  iVar9 = *(int *)(pbVar32 + 8);
  unaff_r7[10] = *(int *)pbVar32;
  unaff_r7[0xb] = iVar2;
  unaff_r7[0xc] = iVar9;
LAB_0c94e31a:
  unaff_r7[0xd] = (int)piVar29;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    bVar1 = *(byte *)(unaff_r7 + 10);
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
    if ((bVar1 & 1) != 0) goto LAB_0c94e346;
LAB_0c94e9c0:
    uVar14 = (uint)(bVar1 >> 1);
    unaff_r7[5] = (int)unaff_r7 + 0x29;
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    bVar1 = *(byte *)(unaff_r7 + 10);
    unaff_r7[7] = (int)piVar23;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    if ((bVar1 & 1) == 0) goto LAB_0c94e9c0;
LAB_0c94e346:
    uVar14 = unaff_r7[0xb];
    unaff_r7[5] = unaff_r7[0xc];
  }
  uVar15 = uVar14;
  if (uVar14 < 4) {
    pbVar22 = (byte *)unaff_r7[5];
    uVar17 = uVar14;
  }
  else {
    pbVar22 = (byte *)unaff_r7[5] + (uVar14 - 4 & 0xfffffffc) + 4;
    pbVar3 = (byte *)unaff_r7[5];
    do {
      pbVar6 = pbVar3 + 4;
      uVar15 = (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar15 * 0x5bd1e995;
      pbVar3 = pbVar6;
    } while (pbVar6 != pbVar22);
    uVar17 = uVar14 & 3;
  }
  if (uVar17 == 2) {
LAB_0c94ea0c:
    uVar15 = uVar15 ^ (uint)pbVar22[1] << 8;
LAB_0c94e39a:
    uVar15 = (*pbVar22 ^ uVar15) * 0x5bd1e995;
  }
  else {
    if (uVar17 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar22[2] << 0x10;
      goto LAB_0c94ea0c;
    }
    if (uVar17 == 1) goto LAB_0c94e39a;
  }
  piVar29 = (int *)piVar26[1];
  uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  piVar23 = (int *)(uVar15 ^ uVar15 >> 0xf);
  if (piVar29 == (int *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar15 = (int)piVar29 - 1;
    unaff_r7[1] = (uint)piVar29 & uVar15;
    if (((uint)piVar29 & uVar15) == 0) {
      piVar18 = (int *)((uint)piVar23 & uVar15);
    }
    else {
      piVar18 = piVar23;
      if (piVar29 <= piVar23) {
        piVar18 = (int *)((int)piVar23 - (int)piVar29 * ((uint)piVar23 / (uint)piVar29));
      }
    }
    piVar16 = *(int **)(*piVar26 + (int)piVar18 * 4);
    unaff_r7[2] = (int)piVar18 << 2;
    if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
      unaff_r7[3] = (int)piVar26;
      do {
        piVar26 = (int *)piVar16[1];
        if (piVar23 == piVar26) {
LAB_0c94e410:
          uVar17 = (uint)*(byte *)(piVar16 + 2);
          piVar26 = piVar16 + 2;
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c94e41c;
LAB_0c94e978:
          if (uVar14 == uVar17 >> 1) {
            if (uVar14 != 0) {
              pcVar8 = (char *)(unaff_r7[5] + -1);
              piVar19 = piVar26;
              while( true ) {
                piVar19 = (int *)((int)piVar19 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar19 != *pcVar8) break;
                if ((char *)((int)piVar26 + ((uVar17 >> 1) - (int)piVar19)) == (char *)0x0)
                goto LAB_0c94e9a8;
              }
              goto LAB_0c94e436;
            }
            goto LAB_0c94e9a8;
          }
        }
        else {
          if (unaff_r7[1] != 0) {
            do {
              if (piVar29 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)piVar29 * ((uint)piVar26 / (uint)piVar29));
              }
              if ((piVar18 != piVar26) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
              goto LAB_0c94e43c;
              piVar26 = (int *)piVar16[1];
            } while (piVar23 != piVar26);
            goto LAB_0c94e410;
          }
          do {
            if ((piVar18 != (int *)((uint)piVar26 & uVar15)) ||
               (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c94e43c;
            piVar26 = (int *)piVar16[1];
          } while (piVar23 != piVar26);
          uVar17 = (uint)*(byte *)(piVar16 + 2);
          piVar26 = piVar16 + 2;
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c94e978;
LAB_0c94e41c:
          if ((piVar26[1] == uVar14) &&
             (iVar2 = FUN_0c130b48(piVar26[2],unaff_r7[5],uVar14), iVar2 == 0)) {
LAB_0c94e9a8:
            piVar26 = (int *)unaff_r7[3];
            goto LAB_0c94e4d4;
          }
        }
LAB_0c94e436:
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
LAB_0c94e43c:
      piVar26 = (int *)unaff_r7[3];
    }
  }
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    iVar31 = unaff_r7[0xe];
    iVar30 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = iVar31;
    iVar2 = unaff_r7[10];
    iVar9 = unaff_r7[0xb];
    iVar10 = unaff_r7[0xc];
    unaff_r6[7] = iVar30;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar2;
    unaff_r6[3] = iVar9;
    unaff_r6[4] = iVar10;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar30 == 0) {
      unaff_r6[5] = (int)(unaff_r6 + 6);
    }
    else {
      *(int **)(iVar31 + 8) = unaff_r6 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar36 = (float)piVar26[4];
  fVar38 = (float)(piVar26[3] + 1);
  fVar37 = (float)piVar29 * fVar36;
  unaff_r6[1] = (int)piVar23;
  *unaff_r6 = 0;
  if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
    if (piVar29 == (int *)0x0) {
      piVar18 = (int *)0x1;
      goto LAB_0c94ea24;
    }
    iVar2 = *piVar26;
    iVar9 = unaff_r7[2];
  }
  else {
    piVar18 = (int *)((int)piVar29 * 2);
    if (piVar29 < (int *)0x3) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
    else if (((int)piVar29 - 1U & (uint)piVar29) != 0) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
LAB_0c94ea24:
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
    if (piVar16 < piVar18) {
      piVar16 = piVar18;
    }
    if (piVar16 == (int *)0x1) {
      piVar29 = (int *)piVar26[1];
      if ((int *)0x1 < piVar29) {
        piVar16 = (int *)0x2;
        goto LAB_0c94eb54;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *piVar26;
      *piVar26 = (int)puVar7;
      if (iVar2 != 0) {
        piVar16 = (int *)0x2;
LAB_0c94ea6c:
        FUN_0c688864(iVar2,piVar26[1] << 2);
        puVar7 = (undefined4 *)*piVar26;
        goto LAB_0c94ea76;
      }
      piVar16 = (int *)0x2;
      *puVar7 = 0;
      piVar26[1] = 2;
LAB_0c94ea88:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)piVar16 * 4 == iVar2) break;
        puVar7 = (undefined4 *)*piVar26;
      }
      piVar29 = (int *)piVar26[2];
      if (piVar29 != (int *)0x0) {
        uVar14 = (int)piVar16 - 1;
        piVar18 = (int *)piVar29[1];
        if ((uVar14 & (uint)piVar16) == 0) {
LAB_0c94ed6c:
          *(int **)(*piVar26 + ((uint)piVar18 & uVar14) * 4) = piVar26 + 2;
          uVar15 = (uint)piVar18 & uVar14;
          piVar18 = (int *)*piVar29;
          while (piVar16 = piVar18, piVar16 != (int *)0x0) {
            uVar17 = piVar16[1] & uVar14;
            if (uVar17 != uVar15) {
              if (*(int *)(*piVar26 + uVar17 * 4) == 0) {
                *(int **)(*piVar26 + uVar17 * 4) = piVar29;
              }
              else {
                *piVar29 = *piVar16;
                *piVar16 = **(undefined4 **)(*piVar26 + uVar17 * 4);
                **(int **)(*piVar26 + uVar17 * 4) = (int)piVar16;
                uVar17 = uVar15;
                piVar16 = piVar29;
              }
            }
            uVar15 = uVar17;
            piVar29 = piVar16;
            piVar18 = (int *)*piVar16;
          }
        }
        else {
          if (piVar16 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)piVar16 * ((uint)piVar18 / (uint)piVar16));
          }
          *(int **)(*piVar26 + (int)piVar18 * 4) = piVar26 + 2;
          for (piVar19 = (int *)*piVar29; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
            piVar11 = (int *)piVar19[1];
            if (piVar16 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
            }
            if (piVar11 != piVar18) {
              if (*(int *)(*piVar26 + (int)piVar11 * 4) == 0) {
                *(int **)(*piVar26 + (int)piVar11 * 4) = piVar29;
              }
              else {
                *piVar29 = *piVar19;
                *piVar19 = **(int **)(*piVar26 + (int)piVar11 * 4);
                **(undefined4 **)(*piVar26 + (int)piVar11 * 4) = piVar19;
                piVar11 = piVar18;
                piVar19 = piVar29;
              }
            }
            piVar29 = piVar19;
            piVar18 = piVar11;
          }
        }
      }
LAB_0c94eb1a:
      piVar29 = (int *)piVar26[1];
LAB_0c94eb1e:
      iVar2 = *piVar26;
      if (((int)piVar29 - 1U & (uint)piVar29) == 0) {
        piVar23 = (int *)((uint)piVar23 & (int)piVar29 - 1U);
      }
      else if (piVar29 <= piVar23) {
        iVar9 = ((int)piVar23 - (int)piVar29 * ((uint)piVar23 / (uint)piVar29)) * 4;
        unaff_r7[2] = iVar9;
        goto LAB_0c94e4c0;
      }
    }
    else {
      if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
        piVar16 = (int *)FUN_0c14b6ec(piVar16);
      }
      piVar29 = (int *)piVar26[1];
      if (piVar29 < piVar16) {
        if ((int *)0x3fffffff < piVar16) goto LAB_0c94eea6;
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
        iVar2 = *piVar26;
        *piVar26 = (int)puVar7;
        if (iVar2 != 0) goto LAB_0c94ea6c;
LAB_0c94ea76:
        uVar14 = 0;
        piVar26[1] = (int)piVar16;
        *puVar7 = 0;
        if (piVar16 != (int *)0x1) {
          puVar7 = (undefined4 *)*piVar26;
          goto LAB_0c94ea88;
        }
        piVar29 = (int *)piVar26[2];
        if (piVar29 != (int *)0x0) {
          piVar18 = (int *)piVar29[1];
          goto LAB_0c94ed6c;
        }
        goto LAB_0c94eb1a;
      }
LAB_0c94eb54:
      if (piVar29 <= piVar16) goto LAB_0c94eb1e;
      fVar36 = (float)FPRoundInt((float)(uint)piVar26[3] / (float)piVar26[4],0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (((int *)0x2 < piVar29) && (((int)piVar29 - 1U & (uint)piVar29) == 0)) {
        if ((int *)0x1 < piVar18) {
          piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
          if (piVar16 < piVar18) goto LAB_0c94eb88;
          goto LAB_0c94eb8c;
        }
        if (piVar18 <= piVar16) goto LAB_0c94edea;
        piVar16 = (int *)0x1;
LAB_0c94eb94:
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
        iVar2 = *piVar26;
        *piVar26 = (int)puVar7;
        if (iVar2 == 0) {
          piVar26[1] = (int)piVar16;
        }
        else {
          FUN_0c688864(iVar2,piVar26[1] << 2);
          puVar7 = (undefined4 *)*piVar26;
          piVar26[1] = (int)piVar16;
        }
        *puVar7 = 0;
        if (piVar16 == (int *)0x1) {
          piVar29 = (int *)piVar26[2];
          if (piVar29 != (int *)0x0) {
            uVar14 = 0;
            piVar18 = (int *)piVar29[1];
LAB_0c94ee42:
            *(int **)(*piVar26 + ((uint)piVar18 & uVar14) * 4) = piVar26 + 2;
            uVar15 = (uint)piVar18 & uVar14;
            piVar18 = (int *)*piVar29;
            while (piVar16 = piVar18, piVar16 != (int *)0x0) {
              uVar17 = piVar16[1] & uVar14;
              if (uVar17 != uVar15) {
                if (*(int *)(*piVar26 + uVar17 * 4) == 0) {
                  *(int **)(*piVar26 + uVar17 * 4) = piVar29;
                }
                else {
                  *piVar29 = *piVar16;
                  *piVar16 = **(undefined4 **)(*piVar26 + uVar17 * 4);
                  **(int **)(*piVar26 + uVar17 * 4) = (int)piVar16;
                  uVar17 = uVar15;
                  piVar16 = piVar29;
                }
              }
              uVar15 = uVar17;
              piVar29 = piVar16;
              piVar18 = (int *)*piVar16;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*piVar26 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)piVar16 * 4 != iVar2);
          piVar29 = (int *)piVar26[2];
          if (piVar29 != (int *)0x0) {
            uVar14 = (int)piVar16 - 1;
            piVar18 = (int *)piVar29[1];
            if (((uint)piVar16 & uVar14) == 0) goto LAB_0c94ee42;
            if (piVar16 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar16 * ((uint)piVar18 / (uint)piVar16));
            }
            *(int **)(*piVar26 + (int)piVar18 * 4) = piVar26 + 2;
            for (piVar19 = (int *)*piVar29; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
              piVar11 = (int *)piVar19[1];
              if (piVar16 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
              }
              if (piVar11 != piVar18) {
                if (*(int *)(*piVar26 + (int)piVar11 * 4) == 0) {
                  *(int **)(*piVar26 + (int)piVar11 * 4) = piVar29;
                }
                else {
                  *piVar29 = *piVar19;
                  *piVar19 = **(int **)(*piVar26 + (int)piVar11 * 4);
                  **(undefined4 **)(*piVar26 + (int)piVar11 * 4) = piVar19;
                  piVar11 = piVar18;
                  piVar19 = piVar29;
                }
              }
              piVar29 = piVar19;
              piVar18 = piVar11;
            }
          }
        }
        goto LAB_0c94eb1a;
      }
      piVar18 = (int *)FUN_0c14b6ec();
      if (piVar16 < piVar18) {
LAB_0c94eb88:
        piVar16 = piVar18;
        if (piVar29 <= piVar18) goto LAB_0c94eb1a;
LAB_0c94eb8c:
        if ((int *)0x3fffffff < piVar16) goto LAB_0c94eea6;
        goto LAB_0c94eb94;
      }
LAB_0c94edea:
      if (piVar16 != (int *)0x0) goto LAB_0c94eb8c;
      iVar2 = *piVar26;
      *piVar26 = 0;
      if (iVar2 == 0) {
        piVar26[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,piVar26[1] << 2);
        iVar2 = *piVar26;
        piVar26[1] = 0;
      }
      piVar29 = (int *)0x0;
    }
    iVar9 = (int)piVar23 << 2;
    unaff_r7[2] = iVar9;
  }
LAB_0c94e4c0:
  piVar23 = *(int **)(iVar2 + iVar9);
  if (piVar23 == (int *)0x0) {
    iVar9 = piVar26[2];
    piVar26[2] = (int)unaff_r6;
    *unaff_r6 = iVar9;
    *(int **)(iVar2 + unaff_r7[2]) = piVar26 + 2;
    if (*unaff_r6 != 0) {
      piVar23 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar29 & (int)piVar29 - 1U) == 0) {
        piVar23 = (int *)((uint)piVar23 & (int)piVar29 - 1U);
      }
      else if (piVar29 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar29 * ((uint)piVar23 / (uint)piVar29));
      }
      *(int **)(*piVar26 + (int)piVar23 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar23;
    *piVar23 = (int)unaff_r6;
  }
  piVar26[3] = piVar26[3] + 1;
LAB_0c94e4d4:
  if (unaff_r7[0xe] != 0) {
    FUN_0c94d160();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c94d160();
  }
  unaff_r6 = (int *)piVar26[1];
  if ((*pbVar32 & 1) == 0) {
LAB_0c94e644:
    pbVar22 = pbVar32 + 1;
    uVar14 = (uint)(*pbVar32 >> 1);
    uVar15 = uVar14;
    pbVar32 = pbVar22;
    if (3 < uVar14) goto LAB_0c94e50c;
LAB_0c94e656:
    uVar17 = uVar14;
    uVar15 = uVar14;
    pbVar32 = pbVar22;
    if (uVar14 != 2) goto LAB_0c94e544;
LAB_0c94e662:
    uVar14 = uVar14 ^ (uint)pbVar22[1] << 8;
  }
  else {
LAB_0c94e500:
    uVar14 = *(uint *)(pbVar32 + 4);
    pbVar22 = *(byte **)(pbVar32 + 8);
    uVar15 = uVar14;
    pbVar32 = pbVar22;
    if (uVar14 < 4) goto LAB_0c94e656;
LAB_0c94e50c:
    pbVar22 = pbVar32 + (uVar15 - 4 & 0xfffffffc) + 4;
    pbVar3 = pbVar32;
    uVar14 = uVar15;
    do {
      pbVar6 = pbVar3 + 4;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar3 = pbVar6;
    } while (pbVar6 != pbVar22);
    uVar17 = uVar15 & 3;
    if ((uVar15 & 3) == 2) goto LAB_0c94e662;
LAB_0c94e544:
    if (uVar17 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar17 != 1) goto LAB_0c94e558;
  }
  uVar14 = (*pbVar22 ^ uVar14) * 0x5bd1e995;
LAB_0c94e558:
  if (unaff_r6 != (int *)0x0) {
    uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
    uVar17 = (int)unaff_r6 - 1;
    piVar29 = (int *)(uVar14 ^ uVar14 >> 0xf);
    unaff_r7[5] = uVar17 & (uint)unaff_r6;
    if ((uVar17 & (uint)unaff_r6) == 0) {
      piVar23 = (int *)((uint)piVar29 & uVar17);
    }
    else {
      piVar23 = piVar29;
      if (unaff_r6 <= piVar29) {
        piVar23 = (int *)((int)piVar29 - (int)unaff_r6 * ((uint)piVar29 / (uint)unaff_r6));
      }
    }
    piVar26 = *(int **)(*piVar26 + (int)piVar23 * 4);
    if (piVar26 != (int *)0x0) {
      for (piVar26 = (int *)*piVar26; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
        piVar18 = (int *)piVar26[1];
        if (piVar29 == piVar18) {
LAB_0c94e5aa:
          uVar14 = (uint)*(byte *)(piVar26 + 2);
          pbVar22 = (byte *)(piVar26 + 2);
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c94e5bc;
LAB_0c94e68e:
          if (uVar15 == uVar14 >> 1) {
            if (uVar15 != 0) {
              pbVar6 = pbVar32 + -1;
              pbVar3 = pbVar22;
              while( true ) {
                pbVar3 = pbVar3 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar3 != *pbVar6) break;
                if (pbVar22 + ((uVar14 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c94e6b8;
              }
              goto LAB_0c94e5d6;
            }
            goto LAB_0c94e6b8;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              while (unaff_r6 <= piVar18) {
                if (piVar23 !=
                    (int *)((int)piVar18 - (int)unaff_r6 * ((uint)piVar18 / (uint)unaff_r6))) {
                  return;
                }
                piVar26 = (int *)*piVar26;
                if (piVar26 == (int *)0x0) {
                  return;
                }
                piVar18 = (int *)piVar26[1];
                if (piVar18 == piVar29) goto LAB_0c94e5aa;
              }
              if (piVar18 != piVar23) {
                return;
              }
              piVar26 = (int *)*piVar26;
              if (piVar26 == (int *)0x0) {
                return;
              }
              piVar18 = (int *)piVar26[1];
            } while (piVar29 != piVar18);
            goto LAB_0c94e5aa;
          }
          do {
            if (piVar23 != (int *)((uint)piVar18 & uVar17)) {
              return;
            }
            piVar26 = (int *)*piVar26;
            if (piVar26 == (int *)0x0) {
              return;
            }
            piVar18 = (int *)piVar26[1];
          } while (piVar29 != piVar18);
          uVar14 = (uint)*(byte *)(piVar26 + 2);
          pbVar22 = (byte *)(piVar26 + 2);
          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c94e68e;
LAB_0c94e5bc:
          if (*(uint *)(pbVar22 + 4) == uVar15) {
            uVar4 = *(undefined4 *)(pbVar22 + 8);
            unaff_r7[3] = (int)pbVar32;
            iVar2 = FUN_0c130b48(uVar4,pbVar32,uVar15);
            pbVar32 = (byte *)unaff_r7[3];
            if (iVar2 == 0) {
LAB_0c94e6b8:
              iVar2 = *(int *)(unaff_r7[4] + 8);
              if (iVar2 == 0) {
                return;
              }
              unaff_r7[4] = (int)pbVar22;
              unaff_r7[5] = iVar2;
              unaff_r7[3] = (int)(piVar26 + 6);
              goto LAB_0c94e6f8;
            }
          }
        }
LAB_0c94e5d6:
      }
    }
  }
  return;
}


