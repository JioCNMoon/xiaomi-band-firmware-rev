// FUN_0c84ea4e @ 0xc84ea4e  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c84ea4e(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int *piVar25;
  uint *puVar26;
  code *pcVar27;
  int in_r3;
  undefined4 *puVar28;
  undefined4 *puVar29;
  int *piVar30;
  char *pcVar31;
  uint uVar32;
  int *piVar33;
  uint uVar34;
  undefined2 *puVar35;
  int iVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  int *piVar39;
  char *pcVar40;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  byte bVar41;
  undefined2 *puVar42;
  undefined2 *puVar43;
  uint *unaff_r8;
  uint *puVar44;
  uint *unaff_r10;
  uint *unaff_r11;
  
code_r0x0c84ea4e:
  uVar34 = in_r3 - (int)unaff_r6;
  unaff_r7[6] = in_r3;
  if (0xffffffef < uVar34) {
LAB_0c85003c:
    puVar28 = (undefined4 *)heapcheck();
    *puVar28 = 0x2cda9c20;
    puVar28[1] = 0;
    puVar28[2] = 0;
    puVar28[3] = 0;
    puVar28[4] = 0;
    return puVar28;
  }
  if (uVar34 < 0xb) {
    *(char *)(unaff_r7 + 0x22) = (char)uVar34 * '\x02';
    puVar28 = (undefined4 *)((int)unaff_r7 + 0x89);
  }
  else {
    uVar15 = uVar34 + 0x10 & 0xfffffff0;
    puVar28 = (undefined4 *)FUN_0c689664(uVar15);
    unaff_r7[0x22] = uVar15 | 1;
    unaff_r7[0x23] = uVar34;
    unaff_r7[0x24] = puVar28;
  }
  puVar23 = puVar28;
  if (unaff_r6 != (undefined4 *)unaff_r7[6]) {
    if ((uVar34 - 1 < 6) || ((uint)((int)puVar28 - ((int)unaff_r6 + 1)) < 3)) {
      puVar16 = (undefined1 *)((int)unaff_r6 + -1);
      puVar23 = (undefined4 *)((int)puVar28 + uVar34);
      do {
        puVar16 = puVar16 + 1;
        puVar29 = (undefined4 *)((int)puVar28 + 1);
        *(undefined1 *)puVar28 = *puVar16;
        puVar28 = puVar29;
      } while (puVar23 != puVar29);
    }
    else {
      uVar15 = uVar34 & 0xfffffffc;
      puVar24 = (undefined4 *)(uVar15 + (int)puVar28);
      puVar29 = unaff_r6;
      do {
        puVar17 = puVar23 + 1;
        *puVar23 = *puVar29;
        puVar23 = puVar17;
        puVar29 = puVar29 + 1;
      } while (puVar24 != puVar17);
      if (uVar15 == uVar34) {
        puVar23 = (undefined4 *)(uVar15 + (int)puVar28);
      }
      else {
        iVar11 = unaff_r7[6];
        *(undefined1 *)puVar24 = *(undefined1 *)((int)unaff_r6 + (uVar34 & 0xfffffffc));
        if ((iVar11 == (int)unaff_r6 + uVar15 + 1) ||
           (*(undefined1 *)((int)puVar24 + 1) = *(undefined1 *)((int)unaff_r6 + uVar15 + 1),
           iVar11 == (int)unaff_r6 + uVar15 + 2)) {
          puVar23 = (undefined4 *)((int)puVar28 + uVar34);
        }
        else {
          puVar23 = (undefined4 *)((int)puVar28 + uVar34);
          *(undefined1 *)((int)puVar24 + 2) = *(undefined1 *)((int)unaff_r6 + uVar15 + 2);
        }
      }
    }
  }
  *(undefined1 *)puVar23 = 0;
LAB_0c84de66:
  puVar44 = unaff_r7 + 0x22;
  bVar41 = (byte)*unaff_r10;
  if ((bVar41 & 1) == 0) {
    uVar34 = (uint)(bVar41 >> 1);
    pcVar40 = (char *)((int)unaff_r7 + 0x3d);
  }
  else {
    uVar34 = unaff_r10[1];
    pcVar40 = (char *)unaff_r10[2];
  }
  if (3 < (int)uVar34) {
    pcVar31 = pcVar40 + uVar34;
    unaff_r7[6] = bVar41 & 1;
    pcVar10 = pcVar40;
    uVar15 = uVar34;
    do {
      pcVar10 = (char *)func_0x0c4c8538(pcVar10,0x6d,uVar15 - 3);
      pcVar7 = pcVar40;
      if (pcVar10 == (char *)0x0) break;
      if ((((*pcVar10 == 'm') && (pcVar10[1] == 'i')) && (pcVar10[2] == 'n')) && (pcVar10[3] == '-')
         ) {
        uVar15 = unaff_r7[6];
        if ((pcVar31 == pcVar10) || (pcVar10 != pcVar40)) goto LAB_0c84e8ac;
        uVar37 = 5;
        puVar16 = (undefined1 *)(unaff_r7[10] + 4);
        goto LAB_0c84ded2;
      }
      pcVar10 = pcVar10 + 1;
      uVar15 = (int)pcVar31 - (int)pcVar10;
    } while (3 < (int)uVar15);
    uVar15 = unaff_r7[6];
LAB_0c84e8ac:
    do {
      pcVar10 = (char *)func_0x0c4c8538(pcVar7,0x6d,uVar34 - 3);
      if (pcVar10 == (char *)0x0) break;
      if (((*pcVar10 == 'm') && (pcVar10[1] == 'a')) && ((pcVar10[2] == 'x' && (pcVar10[3] == '-')))
         ) {
        if ((pcVar31 != pcVar10) && (pcVar10 == pcVar40)) {
          uVar37 = 3;
          puVar16 = (undefined1 *)(unaff_r7[10] + 4);
          goto LAB_0c84ded2;
        }
        break;
      }
      uVar34 = (int)pcVar31 - (int)(pcVar10 + 1);
      pcVar7 = pcVar10 + 1;
      if ((int)uVar34 < 4) break;
    } while( true );
  }
  if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) {
    iVar11 = unaff_r7[0x23];
    if (iVar11 != 1) {
LAB_0c84eb5e:
      if (iVar11 == 2) goto LAB_0c84eb62;
      goto LAB_0c84ebcc;
    }
LAB_0c84fc30:
    uVar37 = 1;
    iVar11 = FUN_0c15da8c(puVar44,0,0xffffffff,0x2cb343d8);
    if (iVar11 == 0) {
      uVar15 = (byte)*unaff_r10 & 1;
      puVar16 = (undefined1 *)(unaff_r7[10] + 4);
    }
    else {
      if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) {
        iVar11 = unaff_r7[0x23];
        if (iVar11 != 1) goto LAB_0c84eb5e;
      }
      else {
        uVar34 = (uint)(byte)((byte)*puVar44 >> 1);
        if (uVar34 != 1) goto LAB_0c84f750;
      }
      iVar11 = FUN_0c15da8c(puVar44,0,0xffffffff,0x2cba4054);
      if (iVar11 == 0) {
        uVar37 = 2;
        uVar15 = (byte)*unaff_r10 & 1;
        puVar16 = (undefined1 *)(unaff_r7[10] + 4);
      }
      else {
        if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) {
          if (unaff_r7[0x23] == 2) goto LAB_0c84eb62;
          if (unaff_r7[0x23] != 1) goto LAB_0c84ebcc;
        }
        else {
          uVar34 = (uint)(byte)((byte)*puVar44 >> 1);
          if (uVar34 == 2) {
LAB_0c84eb62:
            iVar11 = FUN_0c15da8c(puVar44,0,0xffffffff,0x2cb51580);
            if (iVar11 == 0) {
              uVar37 = 3;
              uVar15 = (byte)*unaff_r10 & 1;
              puVar16 = (undefined1 *)(unaff_r7[10] + 4);
              goto LAB_0c84ded2;
            }
            if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) {
              uVar34 = unaff_r7[0x23];
            }
            else {
              uVar34 = (uint)(byte)((byte)*puVar44 >> 1);
            }
          }
          if (uVar34 != 1) goto LAB_0c84ebb2;
        }
        iVar11 = FUN_0c15da8c(puVar44,0,0xffffffff,0x2cc1ee70);
        if (iVar11 != 0) {
          if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) {
            uVar34 = unaff_r7[0x23];
          }
          else {
            uVar34 = (uint)(byte)((byte)*puVar44 >> 1);
          }
          goto LAB_0c84ebb2;
        }
        uVar37 = 4;
        uVar15 = (byte)*unaff_r10 & 1;
        puVar16 = (undefined1 *)(unaff_r7[10] + 4);
      }
    }
  }
  else {
    uVar34 = (uint)(byte)((byte)*puVar44 >> 1);
    if (uVar34 == 1) goto LAB_0c84fc30;
LAB_0c84f750:
    if (uVar34 == 2) goto LAB_0c84eb62;
LAB_0c84ebb2:
    if ((uVar34 == 2) && (iVar11 = FUN_0c15da8c(puVar44,0,0xffffffff,0x2cb51584), iVar11 == 0)) {
      uVar37 = 5;
      uVar15 = (byte)*unaff_r10 & 1;
      puVar16 = (undefined1 *)(unaff_r7[10] + 4);
    }
    else {
LAB_0c84ebcc:
      puVar16 = (undefined1 *)unaff_r7[10] + 4;
      *(undefined1 *)unaff_r7[10] = 4;
      FUN_0c15d974(puVar16,0x2cca3d20);
      uVar37 = 0;
      uVar15 = (byte)*unaff_r10 & 1;
    }
  }
LAB_0c84ded2:
  if (uVar15 != 0) {
    uVar34 = unaff_r10[1];
    if (uVar34 != 5) goto joined_r0x0c84e832;
LAB_0c84ea20:
    iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cb34fd4);
    if (iVar11 != 0) {
      if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
        uVar34 = unaff_r10[1];
      }
      else {
        uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
      }
      goto joined_r0x0c84e832;
    }
LAB_0c84fd6c:
    unaff_r7[4] = 2;
    unaff_r7[6] = unaff_r7 + 0x5e;
LAB_0c84e438:
    FUN_0c84cb58(unaff_r7[6],unaff_r7[10],unaff_r7[4],unaff_r8);
    func_0x0c4c8980(unaff_r7 + 0x50,0,0x20);
    unaff_r7[0x56] = 1;
    if (*(char *)(unaff_r7 + 0x66) == '\0') {
      *(undefined1 *)(unaff_r7 + 0x46) = 0;
      *(undefined1 *)(unaff_r7 + 0x48) = 0;
      unaff_r7[0x4c] = 0xffffffff;
      unaff_r7[3] = unaff_r7 + 0x52;
      FUN_0c847100(unaff_r7 + 0x2a,unaff_r7 + 0x48,unaff_r7 + 0x52);
      unaff_r7[0x4c] = 1;
LAB_0c84e804:
      iVar11 = 1;
    }
    else {
      *(undefined1 *)(unaff_r7 + 0x48) = 0;
      unaff_r7[0x4c] = 0xffffffff;
      *(undefined1 *)(unaff_r7 + 0x46) = *(undefined1 *)(unaff_r7 + 0x5e);
      uVar4 = uRam2cda9284;
      uVar38 = uRam2cda9280;
      if (unaff_r7[100] == -1) {
        unaff_r7[3] = unaff_r7 + 0x52;
        goto LAB_0c84e804;
      }
      unaff_r7[0x2a] = uRam2cda927c;
      unaff_r7[0x2b] = uVar38;
      unaff_r7[0x2c] = uVar4;
      (*(code *)(unaff_r7 + 0x2a)[unaff_r7[100]])(unaff_r7 + 0x1b,unaff_r7 + 0x48,unaff_r7 + 0x60);
      iVar11 = unaff_r7[0x56];
      unaff_r7[0x4c] = unaff_r7[100];
      if (iVar11 == -1) goto LAB_0c84e4ba;
      unaff_r7[3] = unaff_r7 + 0x52;
    }
    uVar4 = uRam2cda9278;
    uVar38 = uRam2cda9274;
    unaff_r7[0x2a] = uRam2cda9270;
    unaff_r7[0x2b] = uVar38;
    unaff_r7[0x2c] = uVar4;
    (*(code *)(unaff_r7 + 0x2a)[iVar11])(unaff_r7 + 0x1b,unaff_r7[3]);
LAB_0c84e4ba:
    uVar4 = uRam2cda9278;
    uVar38 = uRam2cda9274;
    puVar28 = unaff_r7 + 0x2a;
    if ((*(char *)(unaff_r7 + 0x66) != '\0') && (unaff_r7[100] != -1)) {
      unaff_r7[0x50] = uRam2cda9270;
      unaff_r7[0x51] = uVar38;
      unaff_r7[0x52] = uVar4;
      (*(code *)unaff_r7[unaff_r7[100] + 0x50])(puVar28,unaff_r7 + 0x60);
    }
    if (*(char *)(unaff_r7 + 0x46) != '\0') {
      *(char *)(unaff_r7 + 0x50) = *(char *)(unaff_r7 + 0x46);
      *(undefined1 *)(unaff_r7 + 0x52) = 0;
      unaff_r7[0x56] = 0xffffffff;
      uVar4 = uRam2cda9284;
      uVar38 = uRam2cda9280;
      iVar11 = unaff_r7[0x4c];
      if (iVar11 != -1) {
        puVar23 = (undefined4 *)unaff_r7[6];
        *puVar23 = uRam2cda927c;
        puVar23[1] = uVar38;
        puVar23[2] = uVar4;
        (*(code *)unaff_r7[iVar11 + 0x5e])(puVar28,unaff_r7 + 0x52,unaff_r7 + 0x48);
        unaff_r7[0x56] = unaff_r7[0x4c];
      }
      uVar38 = unaff_r7[6];
      FUN_0c847654(uVar38,unaff_r7[4],uVar37,unaff_r7 + 0x50);
      FUN_0c847894(unaff_r7 + 0x1e,uVar38,unaff_r7[7]);
      uVar38 = uRam2cda9278;
      uVar37 = uRam2cda9274;
      if (unaff_r7[0x66] != -1) {
        *puVar28 = uRam2cda9270;
        unaff_r7[0x2b] = uVar37;
        unaff_r7[0x2c] = uVar38;
        (*(code *)puVar28[unaff_r7[0x66]])(unaff_r7 + 0x1b,unaff_r7 + 0x62);
      }
      uVar38 = uRam2cda9278;
      uVar37 = uRam2cda9274;
      iVar11 = unaff_r7[0x56];
      if (iVar11 != -1) {
        puVar23 = (undefined4 *)unaff_r7[6];
        *puVar23 = uRam2cda9270;
        puVar23[1] = uVar37;
        puVar23[2] = uVar38;
        (*(code *)unaff_r7[iVar11 + 0x5e])(puVar28,unaff_r7 + 0x52);
      }
      uVar38 = uRam2cda9278;
      uVar37 = uRam2cda9274;
      iVar11 = unaff_r7[0x4c];
      if (iVar11 != -1) {
        puVar28 = (undefined4 *)unaff_r7[6];
        *puVar28 = uRam2cda9270;
        puVar28[1] = uVar37;
        puVar28[2] = uVar38;
        (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x50,unaff_r7 + 0x48);
      }
      if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x24],*puVar44 & 0xfffffffe);
      }
      if ((int)((uint)(byte)*unaff_r8 << 0x1f) < 0) {
        FUN_0c688864(unaff_r8[2],*unaff_r8 & 0xfffffffe);
      }
      if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
        FUN_0c688864(unaff_r10[2],*unaff_r10 & 0xfffffffe);
      }
      piVar33 = (int *)unaff_r7[0x44];
      if (piVar33 == (int *)0x0) goto LAB_0c84e5d2;
LAB_0c84e5bc:
      iVar11 = piVar33[1];
      piVar33[1] = iVar11 + -1;
      if (iVar11 == 0) {
        if (*(code **)(*piVar33 + 8) == (code *)&UNK_0c3c9229) {
          if ((int *)piVar33[3] != (int *)0x0) {
            (**(code **)(*(int *)piVar33[3] + 4))();
          }
        }
        else {
          (**(code **)(*piVar33 + 8))(piVar33);
        }
        FUN_0c15ca60(piVar33);
      }
LAB_0c84e5d2:
      FUN_0c150fa0(unaff_r7 + 0x3c);
      FUN_0c688864(unaff_r7[9],unaff_r7[5] - unaff_r7[9]);
      piVar33 = (int *)unaff_r7[0x70];
      bVar41 = (byte)*unaff_r11 & 1;
LAB_0c84d73e:
      if (bVar41 != 0) goto LAB_0c84d994;
LAB_0c84d746:
      piVar39 = (int *)unaff_r7[0x71];
      iVar11 = (int)piVar39 - (int)piVar33;
      if (iVar11 == 0) goto LAB_0c84d9b4;
LAB_0c84d756:
      if (-1 < iVar11) {
        piVar8 = (int *)FUN_0c689664(iVar11);
        if (piVar39 == piVar33) {
LAB_0c84d78a:
          FUN_0c84887c(unaff_r7 + 0x6c);
          if (piVar8 != (int *)0x0) goto LAB_0c84d798;
        }
        else {
          piVar25 = piVar33 + 3;
          if (piVar8 == (int *)0x0) {
            if (piVar39 == piVar25) goto LAB_0c84d9b4;
            piVar30 = (int *)0xc;
LAB_0c84d778:
            do {
              iVar9 = *piVar25;
              iVar14 = piVar25[1];
              iVar21 = piVar25[2];
              piVar25 = piVar25 + 3;
              *piVar30 = iVar9;
              piVar30[1] = iVar14;
              piVar30[2] = iVar21;
              piVar30 = piVar30 + 3;
            } while (piVar39 != piVar25);
            goto LAB_0c84d78a;
          }
          piVar30 = piVar8 + 3;
          iVar9 = piVar33[1];
          iVar14 = piVar33[2];
          *piVar8 = *piVar33;
          piVar8[1] = iVar9;
          piVar8[2] = iVar14;
          if (piVar25 != piVar39) goto LAB_0c84d778;
          FUN_0c84887c(unaff_r7 + 0x6c);
LAB_0c84d798:
          FUN_0c688864(piVar8,iVar11);
        }
LAB_0c84d7a0:
        piVar33 = (int *)unaff_r7[0x70];
        if ((int *)unaff_r7[0x71] == piVar33) goto LAB_0c84d7ac;
        if ((char)piVar33[2] != '\0') {
          puVar28 = (undefined4 *)*piVar33;
          puVar23 = (undefined4 *)piVar33[1];
          uVar34 = (int)puVar23 - (int)puVar28;
          if (0xffffffef < uVar34) goto LAB_0c85003c;
          if (uVar34 < 0xb) {
            *(char *)(unaff_r7 + 0xc) = (char)uVar34 * '\x02';
            puVar29 = (undefined4 *)((int)unaff_r7 + 0x31);
          }
          else {
            uVar15 = uVar34 + 0x10 & 0xfffffff0;
            puVar29 = (undefined4 *)FUN_0c689664(uVar15);
            unaff_r7[0xc] = uVar15 | 1;
            unaff_r7[0xd] = uVar34;
            unaff_r7[0xe] = puVar29;
          }
          puVar24 = puVar29;
          if (puVar23 != puVar28) {
            if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar28 + 1)) < 3)) {
              puVar16 = (undefined1 *)((int)puVar28 + -1);
              puVar24 = (undefined4 *)((int)puVar29 + uVar34);
              do {
                puVar16 = puVar16 + 1;
                puVar28 = (undefined4 *)((int)puVar29 + 1);
                *(undefined1 *)puVar29 = *puVar16;
                puVar29 = puVar28;
              } while (puVar24 != puVar28);
            }
            else {
              uVar15 = uVar34 & 0xfffffffc;
              puVar12 = (undefined4 *)(uVar15 + (int)puVar29);
              puVar24 = puVar28;
              puVar17 = puVar29;
              do {
                puVar13 = puVar17 + 1;
                *puVar17 = *puVar24;
                puVar24 = puVar24 + 1;
                puVar17 = puVar13;
              } while (puVar12 != puVar13);
              if (uVar15 == uVar34) {
                puVar24 = (undefined4 *)(uVar15 + (int)puVar29);
              }
              else {
                *(undefined1 *)puVar12 = *(undefined1 *)((int)puVar28 + (uVar34 & 0xfffffffc));
                if ((puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 1)) ||
                   (*(undefined1 *)((int)puVar12 + 1) = *(undefined1 *)((int)puVar28 + uVar15 + 1),
                   puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 2))) {
                  puVar24 = (undefined4 *)((int)puVar29 + uVar34);
                }
                else {
                  puVar24 = (undefined4 *)((int)puVar29 + uVar34);
                  *(undefined1 *)((int)puVar12 + 2) = *(undefined1 *)((int)puVar28 + uVar15 + 2);
                }
              }
            }
          }
          *(undefined1 *)puVar24 = 0;
          bVar41 = *(byte *)(unaff_r7 + 0xc) & 1;
          if ((*(byte *)(unaff_r7 + 0xc) & 1) == 0) goto LAB_0c84d55c;
          uVar34 = unaff_r7[0xd];
          pcVar40 = (char *)unaff_r7[0xe];
          pcVar10 = pcVar40 + uVar34;
          pcVar31 = pcVar40;
          uVar15 = uVar34;
          if (9 < (int)uVar34) goto LAB_0c84d594;
          uVar22 = uVar34;
          pcVar7 = pcVar40;
          if (5 < (int)uVar34) goto LAB_0c84d5be;
          if (2 < (int)uVar34) goto LAB_0c84d606;
          if (0 < (int)uVar34) goto LAB_0c84d64e;
          goto LAB_0c84dab2;
        }
        unaff_r7[0xc] = 0;
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
LAB_0c84d55c:
        bVar41 = *(byte *)(unaff_r7 + 0xc);
        pcVar40 = (char *)((int)unaff_r7 + 0x31);
        pcVar10 = pcVar40 + (bVar41 >> 1);
        bVar1 = bVar41 >> 1;
        uVar34 = (uint)bVar1;
        if (0x13 < bVar41) {
          bVar41 = 0;
          pcVar31 = pcVar40;
          uVar15 = uVar34;
LAB_0c84d594:
          while (pcVar31 = (char *)func_0x0c4c8538(pcVar31,0x6e,uVar15 - 9), uVar22 = uVar34,
                pcVar7 = pcVar40, pcVar31 != (char *)0x0) {
            iVar11 = FUN_0c130b48(pcVar31,0x2cca3c18,10);
            if (iVar11 == 0) {
              if ((pcVar31 != pcVar10) && ((int)pcVar31 - (int)pcVar40 != -1)) {
                unaff_r7[0x1e] = unaff_r7[0x1e] | 1;
                goto LAB_0c84d988;
              }
              break;
            }
            uVar15 = (int)pcVar10 - (int)(pcVar31 + 1);
            pcVar31 = pcVar31 + 1;
            if ((int)uVar15 < 10) break;
          }
LAB_0c84d5be:
          do {
            pcVar40 = (char *)func_0x0c4c8538(pcVar40,0x73,uVar34 - 5);
            if (pcVar40 == (char *)0x0) goto LAB_0c84d5cc;
            iVar11 = FUN_0c130b48(pcVar40,0x2cb34c5c,6);
            if (iVar11 == 0) {
              if ((pcVar40 != pcVar10) && ((int)pcVar40 - (int)pcVar7 != -1)) goto LAB_0c84d988;
              goto LAB_0c84d5cc;
            }
            pcVar40 = pcVar40 + 1;
            uVar34 = (int)pcVar10 - (int)pcVar40;
            if ((int)uVar34 < 6) goto LAB_0c84d5cc;
          } while( true );
        }
        if (5 < bVar1) {
          pcVar40 = (char *)((int)unaff_r7 + 0x31);
          bVar41 = 0;
          uVar22 = uVar34;
          pcVar7 = pcVar40;
          goto LAB_0c84d5be;
        }
        if (bVar1 < 3) {
          if (uVar34 == 0) goto LAB_0c84dab2;
          pcVar40 = (char *)((int)unaff_r7 + 0x31);
          bVar41 = 0;
          goto LAB_0c84d64e;
        }
        pcVar40 = (char *)((int)unaff_r7 + 0x31);
        bVar41 = 0;
        goto LAB_0c84d606;
      }
      goto LAB_0c85003c;
    }
    *(undefined1 *)unaff_r7[10] = 4;
    FUN_0c84843c(unaff_r7 + 0x48);
    goto LAB_0c84ff9c;
  }
  uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
  if (uVar34 == 5) goto LAB_0c84ea20;
joined_r0x0c84e832:
  if (uVar34 == 9) {
    iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cca3b5c);
    if (iVar11 == 0) goto LAB_0c84fd6c;
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      uVar34 = unaff_r10[1];
    }
    else {
      uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
    }
    if (uVar34 == 9) {
      iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cca3b68);
      if (iVar11 == 0) goto LAB_0c84fd6c;
      if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
        uVar34 = unaff_r10[1];
      }
      else {
        uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
      }
    }
  }
  if (uVar34 == 6) {
    iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cb397b4);
    if (iVar11 != 0) {
      if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
        uVar34 = unaff_r10[1];
      }
      else {
        uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
      }
      goto joined_r0x0c84def0;
    }
LAB_0c84fdc0:
    unaff_r7[4] = 3;
    unaff_r7[6] = unaff_r7 + 0x5e;
    goto LAB_0c84e438;
  }
joined_r0x0c84def0:
  if (uVar34 == 10) {
    iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cca3b74);
    if (iVar11 == 0) goto LAB_0c84fdc0;
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      uVar34 = unaff_r10[1];
    }
    else {
      uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
    }
    if (uVar34 == 10) {
      iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cca3b80);
      if (iVar11 == 0) goto LAB_0c84fdc0;
      if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
        uVar34 = unaff_r10[1];
      }
      else {
        uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
      }
    }
  }
  if (uVar34 == 0xc) {
    iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cca3ba4);
    if (iVar11 != 0) {
      if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
        uVar34 = unaff_r10[1];
      }
      else {
        uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
      }
      goto joined_r0x0c84e84a;
    }
LAB_0c84fe12:
    unaff_r7[4] = 4;
    unaff_r7[6] = unaff_r7 + 0x5e;
    goto LAB_0c84e438;
  }
joined_r0x0c84e84a:
  if (uVar34 == 0x10) {
    iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cca3b8c);
    if (iVar11 == 0) goto LAB_0c84fe12;
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      uVar34 = unaff_r10[1];
    }
    else {
      uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
    }
    if (uVar34 == 0x10) {
      iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cca3ba0);
      if (iVar11 == 0) goto LAB_0c84fe12;
      if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
        uVar34 = unaff_r10[1];
      }
      else {
        uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
      }
    }
  }
  if (uVar34 == 5) {
    iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cb3ed34);
    if (iVar11 == 0) {
      unaff_r7[4] = 1;
      unaff_r7[6] = unaff_r7 + 0x5e;
      goto LAB_0c84e438;
    }
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      uVar34 = unaff_r10[1];
    }
    else {
      uVar34 = (uint)(byte)((byte)*unaff_r10 >> 1);
    }
  }
  if ((uVar34 == 0xb) && (iVar11 = FUN_0c15da8c(unaff_r10,0,0xffffffff,0x2cca3bb4), iVar11 == 0)) {
    unaff_r7[4] = 5;
    unaff_r7[6] = unaff_r7 + 0x5e;
    goto LAB_0c84e438;
  }
  iVar11 = FUN_0c8481f8(unaff_r8);
  unaff_r7[4] = iVar11;
  if (iVar11 != 0) {
    uVar34 = unaff_r10[1];
    uVar15 = unaff_r10[2];
    puVar26 = unaff_r7 + 0x5e;
    *puVar26 = *unaff_r10;
    unaff_r7[0x5f] = uVar34;
    unaff_r7[0x60] = uVar15;
    uVar34 = *unaff_r8;
    uVar15 = unaff_r8[1];
    uVar22 = unaff_r8[2];
    unaff_r7[6] = puVar26;
    *unaff_r10 = uVar34;
    unaff_r10[1] = uVar15;
    unaff_r10[2] = uVar22;
    uVar34 = unaff_r7[0x5f];
    uVar15 = unaff_r7[0x60];
    *unaff_r8 = *puVar26;
    unaff_r8[1] = uVar34;
    unaff_r8[2] = uVar15;
    switch(uVar37) {
    case 2:
      uVar37 = 4;
      break;
    case 3:
      uVar37 = 5;
      break;
    case 4:
      uVar37 = 2;
      break;
    case 5:
      uVar37 = 3;
    }
    goto LAB_0c84e438;
  }
  *(undefined1 *)unaff_r7[10] = 4;
  FUN_0c15d974(puVar16,0x2cca3d44);
LAB_0c84ff9c:
  if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) {
    FUN_0c847f5c(puVar44);
  }
  if ((int)((uint)(byte)*unaff_r8 << 0x1f) < 0) {
    FUN_0c847f5c(unaff_r8);
  }
  if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
    FUN_0c847f5c(unaff_r10);
  }
  piVar33 = (int *)unaff_r7[0x44];
  if (piVar33 == (int *)0x0) {
    FUN_0c150fa0(unaff_r7 + 0x3c);
LAB_0c84e31a:
    FUN_0c688864(unaff_r7[9],unaff_r7[5] - unaff_r7[9]);
  }
  else {
LAB_0c84e2f4:
    iVar11 = piVar33[1];
    piVar33[1] = iVar11 + -1;
    if (iVar11 == 0) {
      if (*(code **)(*piVar33 + 8) == (code *)&UNK_0c3c9229) {
        if ((int *)piVar33[3] != (int *)0x0) {
          (**(code **)(*(int *)piVar33[3] + 4))();
        }
      }
      else {
        (**(code **)(*piVar33 + 8))(piVar33);
      }
      FUN_0c15ca60(piVar33);
    }
LAB_0c84e30a:
    FUN_0c150fa0(unaff_r7 + 0x3c);
    if (unaff_r7[9] != 0) goto LAB_0c84e31a;
  }
LAB_0c84dac0:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
LAB_0c84d7ac:
  iVar11 = unaff_r7[0x1f];
  if (*(char *)unaff_r7[10] == '\x04') {
    iVar9 = unaff_r7[0x70];
    goto LAB_0c84d8e0;
  }
  puVar28 = (undefined4 *)unaff_r7[0xb];
  iVar9 = unaff_r7[0x20];
  uVar34 = iVar9 - iVar11;
  *puVar28 = unaff_r7[0x1e];
  if (*(char *)(puVar28 + 4) == '\0') {
    puVar28[1] = 0;
    puVar28[2] = 0;
    puVar28[3] = 0;
    if (uVar34 == 0) {
      iVar9 = unaff_r7[0x70];
    }
    else {
      if ((int)uVar34 < 0) goto LAB_0c85003c;
      puVar35 = (undefined2 *)FUN_0c689664(uVar34);
      iVar14 = unaff_r7[0xb];
      *(undefined2 **)(iVar14 + 4) = puVar35;
      *(undefined2 **)(iVar14 + 8) = puVar35;
      *(uint *)(iVar14 + 0xc) = (int)puVar35 + uVar34;
      if (iVar9 != iVar11) {
        iVar14 = iVar11 + 0x10;
        if (puVar35 != (undefined2 *)0x0) goto LAB_0c84dbfc;
        iVar21 = iVar11 + 0x30;
        puVar35 = (undefined2 *)0x30;
        iVar14 = iVar11 + 0x40;
        while (iVar9 != iVar21) {
LAB_0c84dbfc:
          *puVar35 = *(undefined2 *)(iVar14 + -0x10);
          uVar3 = *(undefined1 *)(iVar14 + -8);
          *(undefined1 *)(puVar35 + 8) = 0;
          *(undefined1 *)(puVar35 + 4) = uVar3;
          *(undefined4 *)(puVar35 + 0x10) = 0xffffffff;
          uVar38 = uRam2cda929c;
          uVar37 = uRam2cda9298;
          iVar11 = *(int *)(iVar14 + 0x10);
          if (iVar11 != -1) {
            unaff_r7[0x5e] = uRam2cda9294;
            unaff_r7[0x5f] = uVar37;
            unaff_r7[0x60] = uVar38;
            (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x50,puVar35 + 8,iVar14);
            *(undefined4 *)(puVar35 + 0x10) = *(undefined4 *)(iVar14 + 0x10);
          }
          *(undefined1 *)(puVar35 + 0x14) = *(undefined1 *)(iVar14 + 0x18);
          iVar21 = iVar14 + 0x20;
          puVar35 = puVar35 + 0x18;
          iVar14 = iVar14 + 0x30;
        }
      }
      puVar28 = (undefined4 *)unaff_r7[0xb];
      iVar11 = unaff_r7[0x1f];
      iVar9 = unaff_r7[0x70];
      puVar28[2] = puVar35;
    }
    *(undefined1 *)(puVar28 + 4) = 1;
    goto LAB_0c84d8e0;
  }
  puVar35 = (undefined2 *)puVar28[1];
  uVar15 = puVar28[3] - (int)puVar35;
  if (uVar15 < uVar34) {
    if (puVar35 == (undefined2 *)0x0) {
      if ((int)uVar34 < 0) goto LAB_0c85003c;
      if (uVar15 < 0x7fffffb1) {
        uVar22 = ((int)uVar34 >> 4) * -0x55555555;
        uVar34 = ((int)uVar15 >> 4) * 0x55555556;
        if (uVar34 < uVar22) {
          uVar34 = uVar22;
        }
        uVar34 = uVar34 * 0x30;
      }
      else {
        uVar34 = 0xfffffff0;
      }
    }
    else {
      puVar42 = (undefined2 *)puVar28[2];
      if (puVar35 != puVar42) {
        do {
          uVar38 = uRam2cda9278;
          uVar37 = uRam2cda9274;
          iVar14 = *(int *)(puVar42 + -8);
          puVar43 = puVar42 + -0x18;
          if (iVar14 != -1) {
            unaff_r7[0x5e] = uRam2cda9270;
            unaff_r7[0x5f] = uVar37;
            unaff_r7[0x60] = uVar38;
            (*(code *)unaff_r7[iVar14 + 0x5e])(unaff_r7 + 0x50,puVar42 + -0x10);
          }
          puVar42 = puVar43;
        } while (puVar35 != puVar43);
        puVar42 = *(undefined2 **)(unaff_r7[0xb] + 4);
        uVar15 = *(int *)(unaff_r7[0xb] + 0xc) - (int)puVar42;
      }
      *(undefined2 **)(unaff_r7[0xb] + 8) = puVar35;
      FUN_0c688864(puVar42,uVar15);
      iVar14 = unaff_r7[0xb];
      *(undefined4 *)(iVar14 + 8) = 0;
      *(undefined4 *)(iVar14 + 0xc) = 0;
      *(undefined4 *)(iVar14 + 4) = 0;
      if ((int)uVar34 < 0) goto LAB_0c85003c;
    }
    puVar35 = (undefined2 *)FUN_0c689664(uVar34);
    iVar14 = unaff_r7[0xb];
    *(undefined2 **)(iVar14 + 4) = puVar35;
    *(undefined2 **)(iVar14 + 8) = puVar35;
    *(undefined1 **)(iVar14 + 0xc) = (undefined1 *)((int)puVar35 + uVar34);
    if (iVar9 != iVar11) {
      iVar14 = iVar11 + 0x10;
      puVar42 = puVar35;
      if (puVar35 == (undefined2 *)0x0) {
        puVar35 = (undefined2 *)0x30;
        iVar14 = iVar11 + 0x40;
        puVar42 = puVar35;
        if (iVar9 == iVar11 + 0x30) goto LAB_0c84d8d6;
      }
      do {
        *puVar42 = *(undefined2 *)(iVar14 + -0x10);
        uVar3 = *(undefined1 *)(iVar14 + -8);
        *(undefined1 *)(puVar42 + 8) = 0;
        *(undefined1 *)(puVar42 + 4) = uVar3;
        *(undefined4 *)(puVar42 + 0x10) = 0xffffffff;
        uVar38 = uRam2cda929c;
        uVar37 = uRam2cda9298;
        iVar11 = *(int *)(iVar14 + 0x10);
        if (iVar11 != -1) {
          unaff_r7[0x5e] = uRam2cda9294;
          unaff_r7[0x5f] = uVar37;
          unaff_r7[0x60] = uVar38;
          (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x50,puVar42 + 8,iVar14);
          *(undefined4 *)(puVar42 + 0x10) = *(undefined4 *)(iVar14 + 0x10);
        }
        puVar35 = puVar42 + 0x18;
        *(undefined1 *)(puVar42 + 0x14) = *(undefined1 *)(iVar14 + 0x18);
        iVar11 = iVar14 + 0x20;
        iVar14 = iVar14 + 0x30;
        puVar42 = puVar35;
      } while (iVar9 != iVar11);
    }
    goto LAB_0c84d8d6;
  }
  puVar42 = (undefined2 *)puVar28[2];
  if (uVar34 <= (uint)((int)puVar42 - (int)puVar35)) {
    if (iVar9 == iVar11) goto LAB_0c84db20;
    iVar11 = iVar11 + 0x10;
    puVar42 = puVar35;
    goto LAB_0c84e3a4;
  }
  iVar14 = iVar11 + ((int)puVar42 - (int)puVar35);
  if (iVar14 == iVar11) goto LAB_0c84e6e6;
  iVar11 = iVar11 + 0x10;
  unaff_r7[10] = iVar9;
  puVar35 = puVar35 + 8;
  goto LAB_0c84e698;
LAB_0c84d5cc:
  pcVar40 = pcVar7;
  uVar34 = uVar22;
  if (10 < (int)uVar22) {
    pcVar31 = (char *)func_0x0c4c8538(pcVar7,0x6f,uVar22 - 10);
    while( true ) {
      if (pcVar31 == (char *)0x0) goto LAB_0c84d606;
      iVar11 = FUN_0c130b48(pcVar31,0x2cca3c24,0xb);
      if (iVar11 == 0) break;
      iVar11 = (int)pcVar10 - (int)(pcVar31 + 1);
      if (iVar11 < 0xb) goto LAB_0c84d606;
      pcVar31 = (char *)func_0x0c4c8538(pcVar31 + 1,0x6f,iVar11 + -10);
    }
    if ((pcVar31 != pcVar10) && ((int)pcVar31 - (int)pcVar7 != -1)) {
LAB_0c84d988:
      unaff_r11 = unaff_r7 + 0xc;
      unaff_r7[8] = 1;
      if (bVar41 == 0) goto LAB_0c84d746;
LAB_0c84d994:
      FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
      piVar39 = (int *)unaff_r7[0x71];
      iVar11 = (int)piVar39 - (int)piVar33;
      if (iVar11 != 0) goto LAB_0c84d756;
LAB_0c84d9b4:
      FUN_0c84887c(unaff_r7 + 0x6c);
      goto LAB_0c84d7a0;
    }
  }
LAB_0c84d606:
  unaff_r11 = unaff_r7 + 0xc;
  pcVar31 = pcVar40;
  uVar15 = uVar34;
LAB_0c84d616:
  pcVar31 = (char *)func_0x0c4c8538(pcVar31,0x61,uVar15 - 2);
  if (pcVar31 == (char *)0x0) goto LAB_0c84d64e;
  if (((*pcVar31 == 'a') && (pcVar31[1] == 'n')) && (pcVar31[2] == 'd')) {
    if (((pcVar31 != pcVar10) && ((int)pcVar31 - (int)pcVar40 != -1)) &&
       ((unaff_r7[8] != 0 && (*(char *)unaff_r7[10] == '\x01')))) {
      unaff_r7[8] = 0;
      goto LAB_0c84d73e;
    }
    goto LAB_0c84d64e;
  }
  pcVar31 = pcVar31 + 1;
  uVar15 = (int)pcVar10 - (int)pcVar31;
  if ((int)uVar15 < 3) goto LAB_0c84d64e;
  goto LAB_0c84d616;
LAB_0c84d64e:
  unaff_r11 = unaff_r7 + 0xc;
  pcVar31 = pcVar40;
  uVar15 = uVar34;
  while (pcVar31 = (char *)func_0x0c4c8538(pcVar31,0x28,uVar15), pcVar31 != (char *)0x0) {
    if (*pcVar31 == '(') {
      if ((pcVar31 != pcVar10) && ((int)pcVar31 - (int)pcVar40 != -1)) {
        *(undefined1 *)unaff_r7[10] = 2;
        pcVar31 = pcVar40;
        goto LAB_0c84dc98;
      }
      break;
    }
    pcVar31 = pcVar31 + 1;
    uVar15 = (int)pcVar10 - (int)pcVar31;
    if ((int)uVar15 < 1) break;
  }
  pcVar6 = pcVar40;
  uVar19 = uVar34;
  pcVar31 = pcVar40;
  pcVar7 = pcVar40;
  uVar15 = uVar34;
  uVar22 = uVar34;
  if ((int)uVar34 < 3) {
    if (uVar34 == 1) {
LAB_0c84e990:
      do {
        pcVar31 = (char *)func_0x0c4c8538(pcVar31,0x2c,uVar15);
        if (pcVar31 == (char *)0x0) goto LAB_0c84dab2;
        if (*pcVar31 == ',') goto code_r0x0c84e9a2;
        uVar15 = (int)pcVar10 - (int)(pcVar31 + 1);
        pcVar31 = pcVar31 + 1;
        if ((int)uVar15 < 1) goto LAB_0c84dab2;
      } while( true );
    }
  }
  else {
    while (pcVar6 = (char *)func_0x0c4c8538(pcVar6,0x61,uVar19 - 2), pcVar6 != (char *)0x0) {
      if (((*pcVar6 == 'a') && (pcVar6[1] == 'n')) && (pcVar6[2] == 'd')) {
        if ((pcVar6 != pcVar10) && ((int)pcVar6 - (int)pcVar40 != -1)) goto LAB_0c84d6ba;
        break;
      }
      uVar19 = (int)pcVar10 - (int)(pcVar6 + 1);
      pcVar6 = pcVar6 + 1;
      if ((int)uVar19 < 3) break;
    }
  }
  do {
    pcVar7 = (char *)func_0x0c4c8538(pcVar7,0x6f,uVar22 - 1);
    if (pcVar7 == (char *)0x0) goto LAB_0c84e990;
    if ((*pcVar7 == 'o') && (pcVar7[1] == 'r')) {
      if ((pcVar7 != pcVar10) && ((int)pcVar7 - (int)pcVar40 != -1)) goto LAB_0c84d6ba;
      goto LAB_0c84e990;
    }
    uVar22 = (int)pcVar10 - (int)(pcVar7 + 1);
    pcVar7 = pcVar7 + 1;
    if ((int)uVar22 < 2) goto LAB_0c84e990;
  } while( true );
LAB_0c84dc98:
  pcVar31 = (char *)func_0x0c4c8538(pcVar31,0x29,uVar34);
  if (pcVar31 == (char *)0x0) goto LAB_0c84dca2;
  if (*pcVar31 == ')') goto LAB_0c84dcd8;
  pcVar31 = pcVar31 + 1;
  uVar34 = (int)pcVar10 - (int)pcVar31;
  if ((int)uVar34 < 1) goto LAB_0c84dca2;
  goto LAB_0c84dc98;
LAB_0c84dcd8:
  if ((pcVar31 == pcVar10) || ((int)pcVar31 - (int)pcVar40 == -1)) {
LAB_0c84dca2:
    puVar16 = (undefined1 *)unaff_r7[10];
    *puVar16 = 4;
    FUN_0c15d974(puVar16 + 4,0x2cca3c30);
    goto LAB_0c84dac0;
  }
  FUN_0c151d08(unaff_r7 + 0x3c);
  uVar37 = FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
  unaff_r7[0x3d] = uVar37;
  uVar37 = FUN_0c151908(unaff_r7 + 0x3c,0x200f6ef8);
  unaff_r7[0x3e] = uVar37;
  unaff_r7[0x40] = 0;
  unaff_r7[0x41] = 0;
  unaff_r7[0x42] = 0;
  unaff_r7[0x43] = 0;
  unaff_r7[0x44] = 0;
  unaff_r7[0x45] = 0;
  *(undefined2 *)(unaff_r7 + 0x3f) = 0;
  iVar11 = FUN_0c311038(unaff_r7 + 0x3c,0x2cca3c48,0x2cca3c95);
  if (iVar11 != 0x2cca3c95) goto LAB_0c85003c;
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    uVar34 = unaff_r7[0xd];
    iVar11 = unaff_r7[0xe];
  }
  else {
    uVar34 = (uint)(byte)((byte)*unaff_r11 >> 1);
    iVar11 = (int)unaff_r7 + 0x31;
  }
  unaff_r7[0x50] = 0;
  unaff_r7[0x51] = 0;
  unaff_r7[0x52] = 0;
  unaff_r7[0x53] = 0;
  unaff_r7[0x54] = 0;
  unaff_r7[0x55] = 0;
  unaff_r7[0x56] = 0;
  unaff_r7[0x57] = 0;
  unaff_r7[0x58] = 0;
  unaff_r7[0x59] = 0;
  unaff_r7[0x5a] = 0;
  unaff_r7[0x5b] = 0;
  unaff_r7[0x5c] = 0;
  unaff_r7[0x5d] = 0;
  iVar9 = FUN_0c30d084(unaff_r7 + 0x3c,iVar11,iVar11 + uVar34,unaff_r7 + 0x50);
  piVar33 = (int *)unaff_r7[0x50];
  uVar34 = unaff_r7[0x51] - (int)piVar33;
  unaff_r7[1] = uVar34;
  uVar15 = uVar34;
  if (uVar34 == 0) {
    unaff_r7[9] = 0;
    unaff_r7[5] = 0;
  }
  else {
    unaff_r7[6] = unaff_r7[0x56];
    if ((int)uVar34 < 0) goto LAB_0c85003c;
    puVar28 = (undefined4 *)FUN_0c689664(uVar34);
    puVar23 = (undefined4 *)((int)puVar28 + uVar34);
    iVar14 = unaff_r7[6];
    unaff_r7[9] = puVar28;
    unaff_r7[5] = puVar23;
    if (puVar28 != puVar23) {
      puVar28 = (undefined4 *)unaff_r7[9];
      do {
        if (puVar28 != (undefined4 *)0x0) {
          *puVar28 = 0;
          puVar28[1] = 0;
          *(undefined1 *)(puVar28 + 2) = 0;
        }
        puVar28 = puVar28 + 3;
      } while (puVar23 != puVar28);
    }
    if (uVar34 != 0) {
      uVar22 = 0;
      uVar15 = ((int)uVar34 >> 2) * -0x55555555;
      piVar39 = piVar33;
      piVar8 = (int *)unaff_r7[9];
      do {
        uVar22 = uVar22 + 1;
        *piVar8 = (*piVar39 - iVar14) + iVar11;
        piVar8[1] = (piVar39[1] - iVar14) + iVar11;
        *(char *)(piVar8 + 2) = (char)piVar39[2];
        piVar39 = piVar39 + 3;
        piVar8 = piVar8 + 3;
      } while (uVar22 != uVar15);
    }
  }
  cVar2 = *(char *)(unaff_r7 + 0x5b);
  if (piVar33 != (int *)0x0) {
    FUN_0c688864(piVar33,unaff_r7[0x52] - (int)piVar33);
  }
  if (iVar9 == 0) {
    unaff_r7[3] = uVar34;
    unaff_r7[2] = unaff_r7[5];
    uVar22 = uVar15;
  }
  else {
    if (cVar2 == '\0') goto code_r0x0c84de1a;
    uVar34 = 0;
    unaff_r7[3] = 0;
    unaff_r7[2] = unaff_r7[9];
    uVar22 = uVar34;
  }
  FUN_0c151d08(unaff_r7 + 0x46);
  uVar37 = FUN_0c151908(unaff_r7 + 0x46,0x200f7174);
  unaff_r7[0x47] = uVar37;
  uVar37 = FUN_0c151908(unaff_r7 + 0x46,0x200f6ef8);
  unaff_r7[0x48] = uVar37;
  unaff_r7[0x4a] = 0;
  unaff_r7[0x4b] = 0;
  unaff_r7[0x4c] = 0;
  unaff_r7[0x4d] = 0;
  unaff_r7[0x4e] = 0;
  unaff_r7[0x4f] = 0;
  *(undefined2 *)(unaff_r7 + 0x49) = 0;
  iVar11 = FUN_0c311038(unaff_r7 + 0x46,0x2cca3c98,0x2cca3cf2);
  if (iVar11 != 0x2cca3cf2) goto LAB_0c85003c;
  FUN_0c1517e8(unaff_r7 + 0x3c,unaff_r7 + 0x46);
  unaff_r7[0x3e] = unaff_r7[0x48];
  unaff_r7[0x43] = unaff_r7[0x4d];
  unaff_r7[0x3d] = unaff_r7[0x47];
  uVar37 = unaff_r7[0x4e];
  *(undefined2 *)(unaff_r7 + 0x3f) = *(undefined2 *)(unaff_r7 + 0x49);
  unaff_r7[0x4d] = 0;
  unaff_r7[0x41] = unaff_r7[0x4b];
  unaff_r7[0x4e] = 0;
  unaff_r7[0x40] = unaff_r7[0x4a];
  piVar33 = (int *)unaff_r7[0x44];
  unaff_r7[0x44] = uVar37;
  unaff_r7[0x42] = unaff_r7[0x4c];
  if (piVar33 == (int *)0x0) {
    unaff_r7[0x45] = unaff_r7[0x4f];
  }
  else {
    iVar11 = piVar33[1];
    piVar33[1] = iVar11 + -1;
    if (iVar11 == 0) {
      if (*(code **)(*piVar33 + 8) == (code *)&UNK_0c3c9229) {
        if ((int *)piVar33[3] != (int *)0x0) {
          (**(code **)(*(int *)piVar33[3] + 4))();
        }
      }
      else {
        (**(code **)(*piVar33 + 8))(piVar33);
      }
      FUN_0c15ca60(piVar33);
    }
    piVar33 = (int *)unaff_r7[0x4e];
    unaff_r7[0x45] = unaff_r7[0x4f];
    if ((piVar33 != (int *)0x0) && (iVar11 = piVar33[1], piVar33[1] = iVar11 + -1, iVar11 == 0)) {
      if (*(code **)(*piVar33 + 8) == (code *)&UNK_0c3c9229) {
        if ((int *)piVar33[3] != (int *)0x0) {
          (**(code **)(*(int *)piVar33[3] + 4))();
        }
      }
      else {
        (**(code **)(*piVar33 + 8))(piVar33);
      }
      FUN_0c15ca60(piVar33);
    }
  }
  FUN_0c150fa0(unaff_r7 + 0x46);
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    uVar19 = unaff_r7[0xd];
    iVar11 = unaff_r7[0xe];
  }
  else {
    uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
    iVar11 = (int)unaff_r7 + 0x31;
  }
  unaff_r7[0x5e] = 0;
  unaff_r7[0x5f] = 0;
  unaff_r7[0x60] = 0;
  unaff_r7[0x61] = 0;
  unaff_r7[0x62] = 0;
  unaff_r7[99] = 0;
  unaff_r7[100] = 0;
  unaff_r7[0x65] = 0;
  unaff_r7[0x66] = 0;
  unaff_r7[0x67] = 0;
  unaff_r7[0x68] = 0;
  unaff_r7[0x69] = 0;
  unaff_r7[0x6a] = 0;
  unaff_r7[0x6b] = 0;
  unaff_r7[6] = unaff_r7 + 0x5e;
  uVar37 = FUN_0c30d084(unaff_r7 + 0x3c,iVar11,iVar11 + uVar19);
  piVar33 = (int *)unaff_r7[0x5e];
  unaff_r7[4] = uVar37;
  uVar19 = unaff_r7[0x5f] - (int)piVar33;
  uVar32 = ((int)uVar19 >> 2) * -0x55555555;
  iVar9 = unaff_r7[100];
  if ((uint)unaff_r7[3] < uVar19) {
    puVar28 = (undefined4 *)unaff_r7[2];
    uVar22 = uVar32 - uVar22;
    if ((uint)((unaff_r7[5] - (int)puVar28 >> 2) * -0x55555555) < uVar22) {
      if ((int)uVar19 < 0) goto LAB_0c85003c;
      if ((uint)unaff_r7[1] < 0x7fffffed) {
        if (uVar15 * 2 <= uVar32 && uVar32 + uVar15 * -2 != 0) goto LAB_0c84e882;
        if ((uVar15 & 0x7fffffff) != 0) {
          uVar19 = uVar15 * 0x18;
          goto LAB_0c84e882;
        }
        unaff_r7[5] = 0;
        iVar14 = 0;
      }
      else {
        uVar19 = 0xfffffffc;
LAB_0c84e882:
        *unaff_r7 = piVar33;
        unaff_r7[5] = uVar19;
        iVar14 = FUN_0c689664(uVar19);
        unaff_r7[5] = iVar14 + unaff_r7[5];
        piVar33 = (int *)*unaff_r7;
      }
      puVar23 = (undefined4 *)(iVar14 + unaff_r7[3]);
      puVar28 = puVar23;
      do {
        if (puVar28 != (undefined4 *)0x0) {
          *puVar28 = 0;
          puVar28[1] = 0;
          *(undefined1 *)(puVar28 + 2) = 0;
        }
        puVar28 = puVar28 + 3;
      } while (puVar23 + uVar22 * 3 != puVar28);
      iVar14 = unaff_r7[2];
      puVar28 = puVar23;
      if (iVar14 != unaff_r7[9]) {
        unaff_r7[3] = piVar33;
        iVar21 = (((iVar14 - unaff_r7[9]) - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
        func_0x0c4c8db0(puVar23 + iVar21 * -3,iVar14 + iVar21 * -0xc,iVar21 * 0xc);
        piVar33 = (int *)unaff_r7[3];
        puVar28 = puVar23 + iVar21 * -3;
      }
      iVar14 = unaff_r7[9];
      if (iVar14 != 0) {
        unaff_r7[9] = piVar33;
        FUN_0c688864(iVar14,unaff_r7[1]);
        piVar33 = (int *)unaff_r7[9];
      }
      uVar34 = (int)puVar23 +
               ((((uVar22 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc - (int)puVar28);
      unaff_r7[9] = puVar28;
      uVar22 = ((int)uVar34 >> 2) * -0x55555555;
    }
    else {
      puVar23 = puVar28 + uVar22 * 3;
      if (puVar28 == (undefined4 *)0x0) {
        if (puVar23 != (undefined4 *)0xc) {
          puVar28 = (undefined4 *)0xc;
          goto LAB_0c84e3f8;
        }
      }
      else {
LAB_0c84e3f8:
        do {
          *(undefined1 *)(puVar28 + 2) = 0;
          *puVar28 = 0;
          puVar28[1] = 0;
          puVar28 = puVar28 + 3;
        } while (puVar23 != puVar28);
      }
      uVar34 = (unaff_r7[2] + (((uVar22 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc) -
               unaff_r7[9];
      uVar22 = ((int)uVar34 >> 2) * -0x55555555;
    }
  }
  else if (uVar19 < (uint)unaff_r7[3]) {
    uVar22 = uVar32;
    uVar34 = uVar19;
  }
  if (uVar22 != 0) {
    if (uVar32 != 0) {
      uVar15 = uVar32;
      if (uVar22 <= uVar32) {
        uVar15 = uVar22;
      }
      uVar32 = 0;
      piVar39 = piVar33;
      piVar8 = (int *)unaff_r7[9];
      do {
        uVar32 = uVar32 + 1;
        *piVar8 = (*piVar39 - iVar9) + iVar11;
        piVar8[1] = (piVar39[1] - iVar9) + iVar11;
        *(char *)(piVar8 + 2) = (char)piVar39[2];
        piVar39 = piVar39 + 3;
        piVar8 = piVar8 + 3;
      } while (uVar32 < uVar15);
      if (uVar22 <= uVar32) goto LAB_0c84e230;
    }
    iVar14 = unaff_r7[0x62];
    iVar21 = unaff_r7[0x61];
    uVar3 = *(undefined1 *)(unaff_r7 + 99);
    piVar39 = (int *)(unaff_r7[9] + uVar32 * 0xc);
    do {
      uVar32 = uVar32 + 1;
      *piVar39 = iVar11 + (iVar21 - iVar9);
      piVar39[1] = iVar11 + (iVar14 - iVar9);
      *(undefined1 *)(piVar39 + 2) = uVar3;
      piVar39 = piVar39 + 3;
    } while (uVar32 < uVar22);
  }
LAB_0c84e230:
  cVar2 = *(char *)(unaff_r7 + 0x69);
  if (piVar33 != (int *)0x0) {
    FUN_0c688864(piVar33,unaff_r7[0x60] - (int)piVar33);
  }
  if ((unaff_r7[4] == 0) || (cVar2 != '\0')) goto LAB_0c84e2e0;
  if (uVar34 != 0x48) {
    *(undefined1 *)unaff_r7[10] = 4;
    goto LAB_0c84e2ee;
  }
  if (*(char *)(unaff_r7[9] + 0x20) == '\0') {
    unaff_r7[0x15] = 0;
    unaff_r7[0x16] = 0;
    unaff_r7[0x17] = 0;
LAB_0c84e26a:
    uVar34 = (uint)(*(byte *)(unaff_r7 + 0x15) >> 1);
  }
  else {
    puVar28 = *(undefined4 **)(unaff_r7[9] + 0x18);
    puVar23 = *(undefined4 **)(unaff_r7[9] + 0x1c);
    uVar34 = (int)puVar23 - (int)puVar28;
    if (0xffffffef < uVar34) goto LAB_0c85003c;
    if (uVar34 < 0xb) {
      *(char *)(unaff_r7 + 0x15) = (char)uVar34 * '\x02';
      puVar29 = (undefined4 *)((int)unaff_r7 + 0x55);
    }
    else {
      uVar15 = uVar34 + 0x10 & 0xfffffff0;
      puVar29 = (undefined4 *)FUN_0c689664(uVar15);
      unaff_r7[0x15] = uVar15 | 1;
      unaff_r7[0x16] = uVar34;
      unaff_r7[0x17] = puVar29;
    }
    puVar24 = puVar29;
    if (puVar28 != puVar23) {
      if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar28 + 1)) < 3)) {
        puVar16 = (undefined1 *)((int)puVar28 + -1);
        puVar24 = (undefined4 *)((int)puVar29 + uVar34);
        do {
          puVar16 = puVar16 + 1;
          puVar28 = (undefined4 *)((int)puVar29 + 1);
          *(undefined1 *)puVar29 = *puVar16;
          puVar29 = puVar28;
        } while (puVar24 != puVar28);
      }
      else {
        uVar15 = uVar34 & 0xfffffffc;
        puVar12 = (undefined4 *)(uVar15 + (int)puVar29);
        puVar17 = puVar28;
        do {
          puVar13 = puVar24 + 1;
          *puVar24 = *puVar17;
          puVar24 = puVar13;
          puVar17 = puVar17 + 1;
        } while (puVar12 != puVar13);
        if (uVar15 == uVar34) {
          puVar24 = (undefined4 *)(uVar15 + (int)puVar29);
        }
        else {
          *(undefined1 *)puVar12 = *(undefined1 *)((int)puVar28 + (uVar34 & 0xfffffffc));
          if ((puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 1)) ||
             (*(undefined1 *)((int)puVar12 + 1) = *(undefined1 *)((int)puVar28 + uVar15 + 1),
             puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 2))) {
            puVar24 = (undefined4 *)((int)puVar29 + uVar34);
          }
          else {
            puVar24 = (undefined4 *)((int)puVar29 + uVar34);
            *(undefined1 *)((int)puVar12 + 2) = *(undefined1 *)((int)puVar28 + uVar15 + 2);
          }
        }
      }
    }
    *(undefined1 *)puVar24 = 0;
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x15) << 0x1f)) goto LAB_0c84e26a;
    uVar34 = unaff_r7[0x16];
  }
  puVar44 = unaff_r7 + 0x15;
  if ((uVar34 == 1) && (iVar11 = FUN_0c15da8c(puVar44,0,0xffffffff,0x2cba4054), iVar11 == 0)) {
    iVar11 = 0;
LAB_0c84ecc8:
    if (*(char *)(unaff_r7[9] + 0x38) == '\0') {
      unaff_r7[0x50] = 0;
      unaff_r7[0x51] = 0;
      unaff_r7[0x52] = 0;
LAB_0c84ecdc:
      uVar34 = (uint)(*(byte *)(unaff_r7 + 0x50) >> 1);
    }
    else {
      puVar28 = *(undefined4 **)(unaff_r7[9] + 0x30);
      puVar23 = *(undefined4 **)(unaff_r7[9] + 0x34);
      uVar34 = (int)puVar23 - (int)puVar28;
      if (0xffffffef < uVar34) goto LAB_0c85003c;
      if (uVar34 < 0xb) {
        *(char *)(unaff_r7 + 0x50) = (char)uVar34 * '\x02';
        puVar29 = (undefined4 *)((int)unaff_r7 + 0x141);
      }
      else {
        uVar15 = uVar34 + 0x10 & 0xfffffff0;
        puVar29 = (undefined4 *)FUN_0c689664(uVar15);
        unaff_r7[0x51] = uVar34;
        unaff_r7[0x52] = puVar29;
        unaff_r7[0x50] = uVar15 | 1;
      }
      puVar24 = puVar29;
      if (puVar23 != puVar28) {
        if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar28 + 1)) < 3)) {
          puVar16 = (undefined1 *)((int)puVar28 + -1);
          puVar24 = (undefined4 *)((int)puVar29 + uVar34);
          do {
            puVar16 = puVar16 + 1;
            puVar28 = (undefined4 *)((int)puVar29 + 1);
            *(undefined1 *)puVar29 = *puVar16;
            puVar29 = puVar28;
          } while (puVar28 != puVar24);
        }
        else {
          uVar15 = uVar34 & 0xfffffffc;
          puVar17 = puVar28;
          do {
            puVar12 = puVar24;
            puVar24 = puVar12 + 1;
            *puVar12 = *puVar17;
            puVar17 = puVar17 + 1;
          } while (puVar24 != (undefined4 *)(uVar15 + (int)puVar29));
          if (uVar15 == uVar34) {
            puVar24 = (undefined4 *)(uVar15 + (int)puVar29);
          }
          else {
            *(undefined1 *)puVar24 = *(undefined1 *)((int)puVar28 + (uVar34 & 0xfffffffc));
            if ((puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 1)) ||
               (*(undefined1 *)((int)puVar12 + 5) = *(undefined1 *)((int)puVar28 + uVar15 + 1),
               puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 2))) {
              puVar24 = (undefined4 *)((int)puVar29 + uVar34);
            }
            else {
              puVar24 = (undefined4 *)((int)puVar29 + uVar34);
              *(undefined1 *)((int)puVar12 + 6) = *(undefined1 *)((int)puVar28 + uVar15 + 2);
            }
          }
        }
      }
      *(undefined1 *)puVar24 = 0;
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f)) goto LAB_0c84ecdc;
      uVar34 = unaff_r7[0x51];
    }
    if ((uVar34 == 1) && (iVar9 = FUN_0c15da8c(unaff_r7 + 0x50,0,0xffffffff,0x2cba4054), iVar9 == 0)
       ) {
      unaff_r7[4] = 0;
    }
    else if (*(char *)(unaff_r7[9] + 0x38) == '\0') {
      iVar9 = unaff_r7[6];
      unaff_r7[0x5e] = 0;
      *(undefined4 *)(iVar9 + 4) = 0;
      *(undefined4 *)(iVar9 + 8) = 0;
LAB_0c84ecfe:
      if (*(byte *)(unaff_r7 + 0x5e) >> 1 == 2) {
LAB_0c84f54c:
        iVar9 = FUN_0c15da8c(unaff_r7[6],0,0xffffffff,0x2cb51580);
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        unaff_r7[4] = iVar9;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5e) << 0x1f) < 0) goto LAB_0c84f570;
      }
    }
    else {
      FUN_0c848474(unaff_r7[6],*(undefined4 *)(unaff_r7[9] + 0x30),
                   *(undefined4 *)(unaff_r7[9] + 0x34));
      if ((*(byte *)(unaff_r7 + 0x5e) & 1) == 0) goto LAB_0c84ecfe;
      if (unaff_r7[0x5f] == 2) goto LAB_0c84f54c;
      unaff_r7[4] = *(byte *)(unaff_r7 + 0x5e) & 1;
LAB_0c84f570:
      FUN_0c688864(unaff_r7[0x60],unaff_r7[0x5e] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x52],unaff_r7[0x50] & 0xfffffffe);
    }
    if ((iVar11 != 0) && ((int)((uint)*(byte *)(unaff_r7 + 0x1b) << 0x1f) < 0)) goto LAB_0c84ed26;
LAB_0c84ed32:
    if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) goto LAB_0c84ed3a;
  }
  else {
    if (*(char *)(unaff_r7[9] + 0x20) != '\0') {
      puVar28 = *(undefined4 **)(unaff_r7[9] + 0x18);
      puVar23 = *(undefined4 **)(unaff_r7[9] + 0x1c);
      uVar34 = (int)puVar23 - (int)puVar28;
      if (0xffffffef < uVar34) goto LAB_0c85003c;
      if (uVar34 < 0xb) {
        *(char *)(unaff_r7 + 0x1b) = (char)uVar34 * '\x02';
        puVar29 = (undefined4 *)((int)unaff_r7 + 0x6d);
      }
      else {
        uVar15 = uVar34 + 0x10 & 0xfffffff0;
        puVar29 = (undefined4 *)FUN_0c689664(uVar15);
        unaff_r7[0x1b] = uVar15 | 1;
        unaff_r7[0x1c] = uVar34;
        unaff_r7[0x1d] = puVar29;
      }
      puVar24 = puVar29;
      if (puVar23 != puVar28) {
        if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar28 + 1)) < 3)) {
          puVar16 = (undefined1 *)((int)puVar28 + -1);
          puVar24 = (undefined4 *)(uVar34 + (int)puVar29);
          do {
            puVar16 = puVar16 + 1;
            puVar28 = (undefined4 *)((int)puVar29 + 1);
            *(undefined1 *)puVar29 = *puVar16;
            puVar29 = puVar28;
          } while (puVar24 != puVar28);
        }
        else {
          uVar15 = uVar34 & 0xfffffffc;
          puVar12 = (undefined4 *)(uVar15 + (int)puVar29);
          puVar17 = puVar28;
          do {
            puVar13 = puVar24 + 1;
            *puVar24 = *puVar17;
            puVar24 = puVar13;
            puVar17 = puVar17 + 1;
          } while (puVar12 != puVar13);
          if (uVar15 == uVar34) {
            puVar24 = (undefined4 *)((int)puVar29 + uVar15);
          }
          else {
            *(undefined1 *)puVar12 = *(undefined1 *)((int)puVar28 + (uVar34 & 0xfffffffc));
            if ((puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 1)) ||
               (*(undefined1 *)((int)puVar12 + 1) = *(undefined1 *)((int)puVar28 + uVar15 + 1),
               puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 2))) {
              puVar24 = (undefined4 *)(uVar34 + (int)puVar29);
            }
            else {
              puVar24 = (undefined4 *)(uVar34 + (int)puVar29);
              *(undefined1 *)((int)puVar12 + 2) = *(undefined1 *)((int)puVar28 + uVar15 + 2);
            }
          }
        }
      }
      *(undefined1 *)puVar24 = 0;
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1b) << 0x1f)) goto LAB_0c84e28c;
      if (unaff_r7[0x1c] == 2) goto LAB_0c84f67e;
LAB_0c84ed26:
      FUN_0c688864(unaff_r7[0x1d],unaff_r7[0x1b] & 0xfffffffe);
      goto LAB_0c84ed32;
    }
    unaff_r7[0x1b] = 0;
    unaff_r7[0x1c] = 0;
    unaff_r7[0x1d] = 0;
LAB_0c84e28c:
    if (*(byte *)(unaff_r7 + 0x1b) >> 1 == 2) {
LAB_0c84f67e:
      iVar11 = FUN_0c15da8c(unaff_r7 + 0x1b,0,0xffffffff,0x2cb51580);
      if (iVar11 == 0) {
        iVar11 = unaff_r7[4];
        goto LAB_0c84ecc8;
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1b) << 0x1f)) {
        if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x17],*puVar44 & 0xfffffffe);
        }
        goto LAB_0c84e2a4;
      }
      goto LAB_0c84ed26;
    }
    unaff_r7[4] = (byte)*puVar44 & 1;
    if (((byte)*puVar44 & 1) == 0) goto LAB_0c84e2a4;
LAB_0c84ed3a:
    FUN_0c688864(unaff_r7[0x17],*puVar44 & 0xfffffffe);
  }
  if (unaff_r7[4] != 0) {
LAB_0c84e2a4:
    puVar16 = (undefined1 *)unaff_r7[10];
    *puVar16 = 4;
    FUN_0c15d974(puVar16 + 4,0x2cca3d64);
    goto LAB_0c84e2ee;
  }
  puVar28 = unaff_r7 + 0x22;
  func_0x0c4c8980(puVar28,0,0x20);
  *(undefined1 *)puVar28 = 2;
  if (*(char *)(unaff_r7[9] + 0x14) == '\0') {
    uVar37 = unaff_r7[4];
    unaff_r7[0x50] = uVar37;
    unaff_r7[0x51] = uVar37;
    unaff_r7[0x52] = uVar37;
LAB_0c84ed7a:
    bVar41 = 0;
    iVar11 = (int)unaff_r7 + 0x141;
  }
  else {
    puVar29 = *(undefined4 **)(unaff_r7[9] + 0xc);
    puVar23 = *(undefined4 **)(unaff_r7[9] + 0x10);
    uVar34 = (int)puVar23 - (int)puVar29;
    if (0xffffffef < uVar34) goto LAB_0c85003c;
    if (uVar34 < 0xb) {
      *(char *)(unaff_r7 + 0x50) = (char)uVar34 * '\x02';
      puVar24 = (undefined4 *)((int)unaff_r7 + 0x141);
    }
    else {
      uVar15 = uVar34 + 0x10 & 0xfffffff0;
      puVar24 = (undefined4 *)FUN_0c689664(uVar15);
      unaff_r7[0x51] = uVar34;
      unaff_r7[0x52] = puVar24;
      unaff_r7[0x50] = uVar15 | 1;
    }
    puVar17 = puVar24;
    if (puVar23 != puVar29) {
      if ((uVar34 - 1 < 6) || ((uint)((int)puVar24 - ((int)puVar29 + 1)) < 3)) {
        puVar16 = (undefined1 *)((int)puVar29 + -1);
        puVar17 = (undefined4 *)(uVar34 + (int)puVar24);
        do {
          puVar16 = puVar16 + 1;
          puVar23 = (undefined4 *)((int)puVar24 + 1);
          *(undefined1 *)puVar24 = *puVar16;
          puVar24 = puVar23;
        } while (puVar23 != puVar17);
      }
      else {
        uVar15 = uVar34 & 0xfffffffc;
        puVar13 = (undefined4 *)(uVar15 + (int)puVar24);
        puVar12 = puVar29;
        do {
          puVar18 = puVar17 + 1;
          *puVar17 = *puVar12;
          puVar17 = puVar18;
          puVar12 = puVar12 + 1;
        } while (puVar13 != puVar18);
        if (uVar15 == uVar34) {
          puVar17 = (undefined4 *)((int)puVar24 + uVar15);
        }
        else {
          *(undefined1 *)puVar13 = *(undefined1 *)((int)puVar29 + (uVar34 & 0xfffffffc));
          if ((puVar23 == (undefined4 *)((int)puVar29 + uVar15 + 1)) ||
             (*(undefined1 *)((int)puVar13 + 1) = *(undefined1 *)((int)puVar29 + uVar15 + 1),
             puVar23 == (undefined4 *)((int)puVar29 + uVar15 + 2))) {
            puVar17 = (undefined4 *)(uVar34 + (int)puVar24);
          }
          else {
            puVar17 = (undefined4 *)(uVar34 + (int)puVar24);
            *(undefined1 *)((int)puVar13 + 2) = *(undefined1 *)((int)puVar29 + uVar15 + 2);
          }
        }
      }
    }
    *(undefined1 *)puVar17 = 0;
    bVar41 = *(byte *)(unaff_r7 + 0x50) & 1;
    if ((*(byte *)(unaff_r7 + 0x50) & 1) == 0) goto LAB_0c84ed7a;
    iVar11 = unaff_r7[0x52];
  }
  uVar34 = func_0x0c4c85b0(iVar11);
  if (uVar34 < 0xb) {
    *(char *)(unaff_r7 + 0x5e) = (char)(uVar34 << 1);
    iVar9 = (int)unaff_r7 + 0x179;
    if (uVar34 != 0) goto LAB_0c84f34a;
  }
  else {
    uVar15 = uVar34 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c689664(uVar15);
    unaff_r7[0x5f] = uVar34;
    unaff_r7[0x60] = iVar9;
    unaff_r7[0x5e] = uVar15 | 1;
LAB_0c84f34a:
    iVar9 = func_0x0c4c7d80(iVar9,iVar11,uVar34);
  }
  *(undefined1 *)(iVar9 + uVar34) = 0;
  uVar37 = FUN_0c15dfb4(unaff_r7[6],0,10);
  unaff_r7[0x28] = 1;
  unaff_r7[0x24] = uVar37;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x60],unaff_r7[0x5e] & 0xfffffffe);
  }
  if (bVar41 != 0) {
    FUN_0c688864(unaff_r7[0x52],unaff_r7[0x50] & 0xfffffffe);
  }
  if (*(char *)(unaff_r7[9] + 0x20) == '\0') {
    unaff_r7[0x18] = 0;
    unaff_r7[0x19] = 0;
    unaff_r7[0x1a] = 0;
LAB_0c84edda:
    puVar16 = (undefined1 *)((int)unaff_r7 + 0x61);
  }
  else {
    puVar23 = *(undefined4 **)(unaff_r7[9] + 0x18);
    iVar11 = *(int *)(unaff_r7[9] + 0x1c);
    uVar34 = iVar11 - (int)puVar23;
    unaff_r7[4] = iVar11;
    if (0xffffffef < uVar34) goto LAB_0c85003c;
    if (uVar34 < 0xb) {
      *(char *)(unaff_r7 + 0x18) = (char)uVar34 * '\x02';
      puVar29 = (undefined4 *)((int)unaff_r7 + 0x61);
    }
    else {
      uVar15 = uVar34 + 0x10 & 0xfffffff0;
      puVar29 = (undefined4 *)FUN_0c689664(uVar15);
      unaff_r7[0x18] = uVar15 | 1;
      unaff_r7[0x19] = uVar34;
      unaff_r7[0x1a] = puVar29;
    }
    if ((undefined4 *)unaff_r7[4] != puVar23) {
      if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar23 + 1)) < 3)) {
        puVar16 = (undefined1 *)((int)puVar23 + -1);
        puVar23 = puVar29;
        do {
          puVar16 = puVar16 + 1;
          puVar24 = (undefined4 *)((int)puVar23 + 1);
          *(undefined1 *)puVar23 = *puVar16;
          puVar23 = puVar24;
        } while ((undefined4 *)(uVar34 + (int)puVar29) != puVar24);
      }
      else {
        uVar15 = uVar34 & 0xfffffffc;
        puVar24 = puVar23;
        puVar17 = puVar29;
        do {
          puVar12 = puVar17;
          puVar17 = puVar12 + 1;
          *puVar12 = *puVar24;
          puVar24 = puVar24 + 1;
        } while (puVar17 != (undefined4 *)((int)puVar29 + uVar15));
        if (uVar34 != uVar15) {
          iVar11 = unaff_r7[4];
          *(undefined1 *)puVar17 = *(undefined1 *)((int)puVar23 + (uVar34 & 0xfffffffc));
          if ((iVar11 != (int)puVar23 + uVar15 + 1) &&
             (*(undefined1 *)((int)puVar12 + 5) = *(undefined1 *)((int)puVar23 + uVar15 + 1),
             iVar11 != (int)puVar23 + uVar15 + 2)) {
            *(undefined1 *)((int)puVar12 + 6) = *(undefined1 *)((int)puVar23 + uVar15 + 2);
          }
        }
      }
      puVar29 = (undefined4 *)(uVar34 + (int)puVar29);
    }
    *(undefined1 *)puVar29 = 0;
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f)) goto LAB_0c84edda;
    puVar16 = (undefined1 *)unaff_r7[0x1a];
  }
  puVar26 = unaff_r7 + 0x18;
  *puVar16 = 0x3e;
  if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
    iVar11 = unaff_r7[0x19];
    if (iVar11 != 1) {
LAB_0c84edf4:
      if (iVar11 != 2) goto LAB_0c84edfa;
      goto LAB_0c84f5f2;
    }
LAB_0c84f358:
    uVar37 = 1;
    iVar11 = FUN_0c15da8c(puVar26,0,0xffffffff,0x2cb343d8);
    if (iVar11 != 0) {
      if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
        iVar11 = unaff_r7[0x19];
        if (iVar11 != 1) goto LAB_0c84edf4;
      }
      else {
        uVar34 = (uint)(byte)((byte)*puVar26 >> 1);
        if (uVar34 != 1) goto LAB_0c84ee68;
      }
      iVar11 = FUN_0c15da8c(puVar26,0,0xffffffff,0x2cba4054);
      if (iVar11 != 0) {
        if (-1 < (int)((uint)(byte)*puVar26 << 0x1f)) {
          uVar34 = (uint)(byte)((byte)*puVar26 >> 1);
          if (uVar34 == 2) goto LAB_0c84f5f2;
          goto joined_r0x0c84faa2;
        }
        if (unaff_r7[0x19] == 2) goto LAB_0c84f5f2;
        if (unaff_r7[0x19] != 1) goto LAB_0c84edfa;
        goto LAB_0c84f3b4;
      }
      uVar37 = 2;
    }
  }
  else {
    uVar34 = (uint)(byte)((byte)*puVar26 >> 1);
    if (uVar34 == 1) goto LAB_0c84f358;
LAB_0c84ee68:
    if (uVar34 == 2) {
LAB_0c84f5f2:
      iVar11 = FUN_0c15da8c(puVar26,0,0xffffffff,0x2cb51580);
      if (iVar11 == 0) {
        uVar37 = 3;
        goto LAB_0c84ee8a;
      }
      if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
        uVar34 = unaff_r7[0x19];
      }
      else {
        uVar34 = (uint)(byte)((byte)*puVar26 >> 1);
      }
joined_r0x0c84faa2:
      if (uVar34 == 1) {
LAB_0c84f3b4:
        iVar11 = FUN_0c15da8c(puVar26,0,0xffffffff,0x2cc1ee70);
        if (iVar11 == 0) {
          uVar37 = 4;
          goto LAB_0c84ee8a;
        }
        if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
          uVar34 = unaff_r7[0x19];
        }
        else {
          uVar34 = (uint)(byte)((byte)*puVar26 >> 1);
        }
      }
    }
    if ((uVar34 != 2) || (iVar11 = FUN_0c15da8c(puVar26,0,0xffffffff,0x2cb51584), iVar11 != 0))
    goto LAB_0c84edfa;
    uVar37 = 5;
  }
LAB_0c84ee8a:
  if (*(char *)(unaff_r7[9] + 0x2c) == '\0') {
    iVar11 = unaff_r7[6];
    unaff_r7[0x5e] = 0;
    *(undefined4 *)(iVar11 + 4) = 0;
    *(undefined4 *)(iVar11 + 8) = 0;
  }
  else {
    puVar23 = *(undefined4 **)(unaff_r7[9] + 0x24);
    iVar11 = *(int *)(unaff_r7[9] + 0x28);
    uVar34 = iVar11 - (int)puVar23;
    unaff_r7[4] = iVar11;
    if (0xffffffef < uVar34) goto LAB_0c85003c;
    if (uVar34 < 0xb) {
      *(char *)(unaff_r7 + 0x5e) = (char)uVar34 * '\x02';
      puVar29 = (undefined4 *)((int)unaff_r7 + 0x179);
    }
    else {
      uVar15 = uVar34 + 0x10 & 0xfffffff0;
      unaff_r7[3] = uVar15;
      puVar29 = (undefined4 *)FUN_0c689664(uVar15);
      unaff_r7[0x5f] = uVar34;
      unaff_r7[0x60] = puVar29;
      unaff_r7[0x5e] = unaff_r7[3] | 1;
    }
    puVar24 = puVar29;
    if ((undefined4 *)unaff_r7[4] != puVar23) {
      if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar23 + 1)) < 3)) {
        puVar16 = (undefined1 *)((int)puVar23 + -1);
        puVar24 = (undefined4 *)(uVar34 + (int)puVar29);
        do {
          puVar16 = puVar16 + 1;
          puVar23 = (undefined4 *)((int)puVar29 + 1);
          *(undefined1 *)puVar29 = *puVar16;
          puVar29 = puVar23;
        } while (puVar24 != puVar23);
      }
      else {
        uVar15 = uVar34 & 0xfffffffc;
        puVar17 = (undefined4 *)((int)puVar29 + uVar15);
        unaff_r7[3] = puVar29;
        puVar24 = puVar23;
        do {
          puVar12 = puVar29 + 1;
          *puVar29 = *puVar24;
          puVar29 = puVar12;
          puVar24 = puVar24 + 1;
        } while (puVar17 != puVar12);
        iVar11 = unaff_r7[3];
        if (uVar34 != uVar15) {
          iVar9 = unaff_r7[4];
          *(undefined1 *)puVar17 = *(undefined1 *)((int)puVar23 + (uVar34 & 0xfffffffc));
          if ((iVar9 != (int)puVar23 + uVar15 + 1) &&
             (*(undefined1 *)((int)puVar17 + 1) = *(undefined1 *)((int)puVar23 + uVar15 + 1),
             iVar9 != (int)puVar23 + uVar15 + 2)) {
            puVar24 = (undefined4 *)(uVar34 + iVar11);
            *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar23 + uVar15 + 2);
            goto LAB_0c84f532;
          }
        }
        puVar24 = (undefined4 *)(uVar34 + iVar11);
      }
    }
LAB_0c84f532:
    *(undefined1 *)puVar24 = 0;
  }
  uVar38 = FUN_0c8481f8(unaff_r7[6]);
  unaff_r7[4] = uVar38;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x60],unaff_r7[0x5e] & 0xfffffffe);
  }
  if (unaff_r7[4] == 0) {
LAB_0c84edfa:
    puVar16 = (undefined1 *)unaff_r7[10];
    FUN_0c15d974(puVar16 + 4,0x2cca3d20);
    *puVar16 = 4;
    if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
      FUN_0c847f5c(puVar26);
    }
    uVar38 = uRam2cda9278;
    uVar37 = uRam2cda9274;
    iVar11 = unaff_r7[0x28];
    if (iVar11 != -1) {
      puVar28 = (undefined4 *)unaff_r7[6];
      *puVar28 = uRam2cda9270;
      puVar28[1] = uVar37;
      puVar28[2] = uVar38;
      (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x50,unaff_r7 + 0x24);
    }
    goto LAB_0c84e2ee;
  }
  *(undefined1 *)(unaff_r7 + 0x52) = 0;
  unaff_r7[0x56] = 0xffffffff;
  *(undefined1 *)(unaff_r7 + 0x50) = *(undefined1 *)puVar28;
  uVar4 = uRam2cda9284;
  uVar38 = uRam2cda9280;
  iVar11 = unaff_r7[0x28];
  if (iVar11 != -1) {
    puVar28 = (undefined4 *)unaff_r7[6];
    *puVar28 = uRam2cda927c;
    puVar28[1] = uVar38;
    puVar28[2] = uVar4;
    (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x46,unaff_r7 + 0x52,unaff_r7 + 0x24);
    unaff_r7[0x56] = unaff_r7[0x28];
  }
  uVar38 = unaff_r7[6];
  FUN_0c847654(uVar38,unaff_r7[4],uVar37,unaff_r7 + 0x50);
  FUN_0c847894(unaff_r7 + 0x1e,uVar38,unaff_r7[7]);
  uVar38 = uRam2cda9278;
  uVar37 = uRam2cda9274;
  if (unaff_r7[0x66] != -1) {
    unaff_r7[0x46] = uRam2cda9270;
    unaff_r7[0x47] = uVar37;
    unaff_r7[0x48] = uVar38;
    (*(code *)unaff_r7[unaff_r7[0x66] + 0x46])(unaff_r7 + 0x2a,unaff_r7 + 0x62);
  }
  uVar38 = uRam2cda9278;
  uVar37 = uRam2cda9274;
  puVar28 = unaff_r7 + 0x2a;
  iVar11 = unaff_r7[0x56];
  if (iVar11 != -1) {
    puVar23 = (undefined4 *)unaff_r7[6];
    *puVar23 = uRam2cda9270;
    puVar23[1] = uVar37;
    puVar23[2] = uVar38;
    (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x46,unaff_r7 + 0x52);
  }
  func_0x0c4c8980(puVar28,0,0x20);
  *(undefined1 *)puVar28 = 2;
  if (*(char *)(unaff_r7[9] + 0x44) == '\0') {
    iVar11 = unaff_r7[6];
    unaff_r7[0x5e] = 0;
    *(undefined4 *)(iVar11 + 4) = 0;
    *(undefined4 *)(iVar11 + 8) = 0;
LAB_0c84ef98:
    iVar11 = (int)unaff_r7 + 0x179;
  }
  else {
    puVar23 = *(undefined4 **)(unaff_r7[9] + 0x3c);
    iVar11 = *(int *)(unaff_r7[9] + 0x40);
    uVar34 = iVar11 - (int)puVar23;
    unaff_r7[7] = iVar11;
    if (0xffffffef < uVar34) goto LAB_0c85003c;
    if (uVar34 < 0xb) {
      *(char *)(unaff_r7 + 0x5e) = (char)uVar34 * '\x02';
      puVar29 = (undefined4 *)((int)unaff_r7 + 0x179);
    }
    else {
      uVar15 = uVar34 + 0x10 & 0xfffffff0;
      unaff_r7[3] = uVar15;
      puVar29 = (undefined4 *)FUN_0c689664(uVar15);
      unaff_r7[0x5f] = uVar34;
      unaff_r7[0x60] = puVar29;
      unaff_r7[0x5e] = unaff_r7[3] | 1;
    }
    puVar24 = puVar29;
    if ((undefined4 *)unaff_r7[7] != puVar23) {
      if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar23 + 1)) < 3)) {
        puVar16 = (undefined1 *)((int)puVar23 + -1);
        puVar24 = (undefined4 *)((int)puVar29 + uVar34);
        do {
          puVar16 = puVar16 + 1;
          puVar23 = (undefined4 *)((int)puVar29 + 1);
          *(undefined1 *)puVar29 = *puVar16;
          puVar29 = puVar23;
        } while (puVar24 != puVar23);
      }
      else {
        uVar15 = uVar34 & 0xfffffffc;
        puVar17 = (undefined4 *)(uVar15 + (int)puVar29);
        unaff_r7[3] = puVar29;
        puVar24 = puVar23;
        do {
          puVar12 = puVar29 + 1;
          *puVar29 = *puVar24;
          puVar29 = puVar12;
          puVar24 = puVar24 + 1;
        } while (puVar17 != puVar12);
        iVar11 = unaff_r7[3];
        if (uVar15 == uVar34) {
          puVar24 = (undefined4 *)(uVar15 + iVar11);
        }
        else {
          iVar9 = unaff_r7[7];
          *(undefined1 *)puVar17 = *(undefined1 *)((int)puVar23 + (uVar34 & 0xfffffffc));
          if ((iVar9 == (int)puVar23 + uVar15 + 1) ||
             (*(undefined1 *)((int)puVar17 + 1) = *(undefined1 *)((int)puVar23 + uVar15 + 1),
             iVar9 == (int)puVar23 + uVar15 + 2)) {
            puVar24 = (undefined4 *)(iVar11 + uVar34);
          }
          else {
            puVar24 = (undefined4 *)(iVar11 + uVar34);
            *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar23 + uVar15 + 2);
          }
        }
      }
    }
    *(undefined1 *)puVar24 = 0;
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5e) << 0x1f)) goto LAB_0c84ef98;
    iVar11 = unaff_r7[0x60];
  }
  uVar37 = FUN_0c12bcd8(iVar11);
  unaff_r7[0x30] = 1;
  unaff_r7[0x2c] = uVar37;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x60],unaff_r7[0x5e] & 0xfffffffe);
  }
  if (*(char *)(unaff_r7[9] + 0x38) == '\0') {
    unaff_r7[0x1b] = 0;
    unaff_r7[0x1c] = 0;
    unaff_r7[0x1d] = 0;
LAB_0c84efc6:
    uVar34 = (uint)(*(byte *)(unaff_r7 + 0x1b) >> 1);
    if (uVar34 == 1) {
LAB_0c84f140:
      pbVar20 = (byte *)(unaff_r7 + 0x1b);
      uVar37 = 1;
      iVar11 = FUN_0c15da8c(pbVar20,0,0xffffffff,0x2cb343d8);
      if (iVar11 == 0) goto LAB_0c84eff4;
      if ((int)((uint)*pbVar20 << 0x1f) < 0) {
        iVar11 = unaff_r7[0x1c];
        if (iVar11 != 1) goto LAB_0c84f21a;
      }
      else {
        uVar34 = (uint)(*pbVar20 >> 1);
        if (uVar34 != 1) goto LAB_0c84efd0;
      }
      iVar11 = FUN_0c15da8c(pbVar20,0,0xffffffff,0x2cba4054);
      if (iVar11 == 0) {
        uVar37 = 2;
        goto LAB_0c84eff4;
      }
      if ((int)((uint)*pbVar20 << 0x1f) < 0) {
        if (unaff_r7[0x1c] == 2) goto LAB_0c84f220;
        if (unaff_r7[0x1c] != 1) goto LAB_0c84eff2;
      }
      else {
        uVar34 = (uint)(*pbVar20 >> 1);
        if (uVar34 == 2) {
LAB_0c84f220:
          iVar11 = FUN_0c15da8c(unaff_r7 + 0x1b,0,0xffffffff,0x2cb51580);
          if (iVar11 == 0) {
            uVar37 = 3;
            goto LAB_0c84eff4;
          }
          bVar41 = *(byte *)(unaff_r7 + 0x1b);
          if ((int)((uint)bVar41 << 0x1f) < 0) {
            uVar34 = unaff_r7[0x1c];
          }
          else {
            uVar34 = (uint)(bVar41 >> 1);
          }
        }
        if (uVar34 != 1) goto LAB_0c84efd8;
      }
      iVar11 = FUN_0c15da8c(unaff_r7 + 0x1b,0,0xffffffff,0x2cc1ee70);
      if (iVar11 == 0) {
        uVar37 = 4;
        goto LAB_0c84eff4;
      }
      bVar41 = *(byte *)(unaff_r7 + 0x1b);
      if ((int)((uint)bVar41 << 0x1f) < 0) {
        uVar34 = unaff_r7[0x1c];
      }
      else {
        uVar34 = (uint)(bVar41 >> 1);
      }
    }
    else {
LAB_0c84efd0:
      if (uVar34 == 2) goto LAB_0c84f220;
    }
LAB_0c84efd8:
    if ((uVar34 == 2) &&
       (iVar11 = FUN_0c15da8c(unaff_r7 + 0x1b,0,0xffffffff,0x2cb51584), iVar11 == 0)) {
      uVar37 = 5;
      goto LAB_0c84eff4;
    }
  }
  else {
    puVar23 = *(undefined4 **)(unaff_r7[9] + 0x30);
    iVar11 = *(int *)(unaff_r7[9] + 0x34);
    uVar34 = iVar11 - (int)puVar23;
    unaff_r7[3] = iVar11;
    if (0xffffffef < uVar34) goto LAB_0c85003c;
    if (uVar34 < 0xb) {
      *(char *)(unaff_r7 + 0x1b) = (char)uVar34 * '\x02';
      puVar29 = (undefined4 *)((int)unaff_r7 + 0x6d);
    }
    else {
      uVar15 = uVar34 + 0x10 & 0xfffffff0;
      unaff_r7[7] = puVar23;
      puVar29 = (undefined4 *)FUN_0c689664(uVar15);
      unaff_r7[0x1b] = uVar15 | 1;
      unaff_r7[0x1c] = uVar34;
      puVar23 = (undefined4 *)unaff_r7[7];
      unaff_r7[0x1d] = puVar29;
    }
    puVar24 = puVar29;
    if ((undefined4 *)unaff_r7[3] != puVar23) {
      if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar23 + 1)) < 3)) {
        puVar16 = (undefined1 *)((int)puVar23 + -1);
        puVar24 = (undefined4 *)(uVar34 + (int)puVar29);
        do {
          puVar16 = puVar16 + 1;
          puVar23 = (undefined4 *)((int)puVar29 + 1);
          *(undefined1 *)puVar29 = *puVar16;
          puVar29 = puVar23;
        } while (puVar23 != puVar24);
      }
      else {
        uVar15 = uVar34 & 0xfffffffc;
        unaff_r7[1] = puVar29;
        unaff_r7[2] = (undefined1 *)((int)puVar29 + uVar15);
        unaff_r7[7] = puVar29;
        puVar24 = puVar23;
        do {
          puVar17 = puVar29 + 1;
          *puVar29 = *puVar24;
          puVar24 = puVar24 + 1;
          puVar29 = puVar17;
        } while (puVar17 != (undefined4 *)unaff_r7[2]);
        iVar11 = unaff_r7[1];
        unaff_r7[7] = puVar17;
        if (((uVar34 == uVar15) ||
            (*(undefined1 *)puVar17 = *(undefined1 *)((int)puVar23 + (uVar34 & 0xfffffffc)),
            unaff_r7[3] == (int)puVar23 + uVar15 + 1)) ||
           (*(undefined1 *)(unaff_r7[7] + 1) = *(undefined1 *)((int)puVar23 + uVar15 + 1),
           unaff_r7[3] == (int)puVar23 + uVar15 + 2)) {
          puVar24 = (undefined4 *)(uVar34 + iVar11);
        }
        else {
          puVar24 = (undefined4 *)(uVar34 + iVar11);
          *(undefined1 *)(unaff_r7[7] + 2) = *(undefined1 *)((int)puVar23 + uVar15 + 2);
        }
      }
    }
    *(undefined1 *)puVar24 = 0;
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1b) << 0x1f)) goto LAB_0c84efc6;
    iVar11 = unaff_r7[0x1c];
    if (iVar11 == 1) goto LAB_0c84f140;
LAB_0c84f21a:
    if (iVar11 == 2) goto LAB_0c84f220;
  }
LAB_0c84eff2:
  uVar37 = 0;
LAB_0c84eff4:
  *(undefined1 *)(unaff_r7 + 0x52) = 0;
  unaff_r7[0x56] = 0xffffffff;
  *(undefined1 *)(unaff_r7 + 0x50) = *(undefined1 *)puVar28;
  uVar4 = uRam2cda9284;
  uVar38 = uRam2cda9280;
  iVar11 = unaff_r7[0x30];
  if (iVar11 != -1) {
    puVar28 = (undefined4 *)unaff_r7[6];
    *puVar28 = uRam2cda927c;
    puVar28[1] = uVar38;
    puVar28[2] = uVar4;
    (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x46,unaff_r7 + 0x52,unaff_r7 + 0x2c);
    unaff_r7[0x56] = unaff_r7[0x30];
  }
  uVar38 = unaff_r7[6];
  FUN_0c847654(uVar38,unaff_r7[4],uVar37,unaff_r7 + 0x50);
  FUN_0c847894(unaff_r7 + 0x1e,uVar38,1);
  uVar38 = uRam2cda9278;
  uVar37 = uRam2cda9274;
  if (unaff_r7[0x66] != -1) {
    unaff_r7[0x46] = uRam2cda9270;
    unaff_r7[0x47] = uVar37;
    unaff_r7[0x48] = uVar38;
    (*(code *)unaff_r7[unaff_r7[0x66] + 0x46])(puVar44,unaff_r7 + 0x62);
  }
  uVar38 = uRam2cda9278;
  uVar37 = uRam2cda9274;
  iVar11 = unaff_r7[0x56];
  if (iVar11 != -1) {
    puVar28 = (undefined4 *)unaff_r7[6];
    *puVar28 = uRam2cda9270;
    puVar28[1] = uVar37;
    puVar28[2] = uVar38;
    (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x46,unaff_r7 + 0x52);
  }
  if ((int)((uint)(byte)unaff_r7[0x1b] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1d],unaff_r7[0x1b] & 0xfffffffe);
  }
  uVar38 = uRam2cda9278;
  uVar37 = uRam2cda9274;
  iVar11 = unaff_r7[0x30];
  if (iVar11 != -1) {
    puVar28 = (undefined4 *)unaff_r7[6];
    *puVar28 = uRam2cda9270;
    puVar28[1] = uVar37;
    puVar28[2] = uVar38;
    (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x50,unaff_r7 + 0x2c);
  }
  if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1a],*puVar26 & 0xfffffffe);
  }
  uVar38 = uRam2cda9278;
  uVar37 = uRam2cda9274;
  iVar11 = unaff_r7[0x28];
  if (iVar11 != -1) {
    puVar28 = (undefined4 *)unaff_r7[6];
    *puVar28 = uRam2cda9270;
    puVar28[1] = uVar37;
    puVar28[2] = uVar38;
    (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x50,unaff_r7 + 0x24);
  }
  piVar33 = (int *)unaff_r7[0x44];
  unaff_r7[7] = 1;
  if (piVar33 != (int *)0x0) goto LAB_0c84e5bc;
  goto LAB_0c84e5d2;
code_r0x0c84de1a:
  if (uVar34 != 0x30) {
LAB_0c84e2e0:
    puVar16 = (undefined1 *)unaff_r7[10];
    *puVar16 = 4;
    FUN_0c15d974(puVar16 + 4,0x2cca3cf4);
LAB_0c84e2ee:
    piVar33 = (int *)unaff_r7[0x44];
    if (piVar33 == (int *)0x0) goto LAB_0c84e30a;
    goto LAB_0c84e2f4;
  }
  if (*(char *)(unaff_r7[9] + 0x14) == '\0') {
    unaff_r7[0xf] = 0;
    unaff_r7[0x10] = 0;
    unaff_r7[0x11] = 0;
  }
  else {
    puVar28 = *(undefined4 **)(unaff_r7[9] + 0xc);
    puVar23 = *(undefined4 **)(unaff_r7[9] + 0x10);
    uVar34 = (int)puVar23 - (int)puVar28;
    if (0xffffffef < uVar34) goto LAB_0c85003c;
    if (uVar34 < 0xb) {
      *(char *)(unaff_r7 + 0xf) = (char)uVar34 * '\x02';
      puVar29 = (undefined4 *)((int)unaff_r7 + 0x3d);
    }
    else {
      uVar15 = uVar34 + 0x10 & 0xfffffff0;
      puVar29 = (undefined4 *)FUN_0c689664(uVar15);
      unaff_r7[0xf] = uVar15 | 1;
      unaff_r7[0x10] = uVar34;
      unaff_r7[0x11] = puVar29;
    }
    puVar24 = puVar29;
    if (puVar23 != puVar28) {
      if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar28 + 1)) < 3)) {
        puVar16 = (undefined1 *)((int)puVar28 + -1);
        puVar24 = (undefined4 *)((int)puVar29 + uVar34);
        do {
          puVar16 = puVar16 + 1;
          puVar28 = (undefined4 *)((int)puVar29 + 1);
          *(undefined1 *)puVar29 = *puVar16;
          puVar29 = puVar28;
        } while (puVar24 != puVar28);
      }
      else {
        uVar15 = uVar34 & 0xfffffffc;
        puVar12 = (undefined4 *)(uVar15 + (int)puVar29);
        puVar17 = puVar28;
        do {
          puVar13 = puVar24 + 1;
          *puVar24 = *puVar17;
          puVar24 = puVar13;
          puVar17 = puVar17 + 1;
        } while (puVar12 != puVar13);
        if (uVar15 == uVar34) {
          puVar24 = (undefined4 *)(uVar15 + (int)puVar29);
        }
        else {
          *(undefined1 *)puVar12 = *(undefined1 *)((int)puVar28 + (uVar34 & 0xfffffffc));
          if ((puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 1)) ||
             (*(undefined1 *)((int)puVar12 + 1) = *(undefined1 *)((int)puVar28 + uVar15 + 1),
             puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 2))) {
            puVar24 = (undefined4 *)((int)puVar29 + uVar34);
          }
          else {
            puVar24 = (undefined4 *)((int)puVar29 + uVar34);
            *(undefined1 *)((int)puVar12 + 2) = *(undefined1 *)((int)puVar28 + uVar15 + 2);
          }
        }
      }
    }
    *(undefined1 *)puVar24 = 0;
  }
  unaff_r10 = unaff_r7 + 0xf;
  if (*(char *)(unaff_r7[9] + 0x2c) == '\0') {
    unaff_r7[0x12] = 0;
    unaff_r7[0x13] = 0;
    unaff_r7[0x14] = 0;
  }
  else {
    puVar28 = *(undefined4 **)(unaff_r7[9] + 0x24);
    puVar23 = *(undefined4 **)(unaff_r7[9] + 0x28);
    uVar34 = (int)puVar23 - (int)puVar28;
    if (0xffffffef < uVar34) goto LAB_0c85003c;
    if (uVar34 < 0xb) {
      *(char *)(unaff_r7 + 0x12) = (char)uVar34 * '\x02';
      puVar29 = (undefined4 *)((int)unaff_r7 + 0x49);
    }
    else {
      uVar15 = uVar34 + 0x10 & 0xfffffff0;
      puVar29 = (undefined4 *)FUN_0c689664(uVar15);
      unaff_r7[0x12] = uVar15 | 1;
      unaff_r7[0x13] = uVar34;
      unaff_r7[0x14] = puVar29;
    }
    puVar24 = puVar29;
    if (puVar23 != puVar28) {
      if ((uVar34 - 1 < 6) || ((uint)((int)puVar29 - ((int)puVar28 + 1)) < 3)) {
        puVar16 = (undefined1 *)((int)puVar28 + -1);
        puVar24 = (undefined4 *)((int)puVar29 + uVar34);
        do {
          puVar16 = puVar16 + 1;
          puVar28 = (undefined4 *)((int)puVar29 + 1);
          *(undefined1 *)puVar29 = *puVar16;
          puVar29 = puVar28;
        } while (puVar24 != puVar28);
      }
      else {
        uVar15 = uVar34 & 0xfffffffc;
        puVar12 = (undefined4 *)(uVar15 + (int)puVar29);
        puVar17 = puVar28;
        do {
          puVar13 = puVar24 + 1;
          *puVar24 = *puVar17;
          puVar24 = puVar13;
          puVar17 = puVar17 + 1;
        } while (puVar12 != puVar13);
        if (uVar15 == uVar34) {
          puVar24 = (undefined4 *)(uVar15 + (int)puVar29);
        }
        else {
          *(undefined1 *)puVar12 = *(undefined1 *)((int)puVar28 + (uVar34 & 0xfffffffc));
          if ((puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 1)) ||
             (*(undefined1 *)((int)puVar12 + 1) = *(undefined1 *)((int)puVar28 + uVar15 + 1),
             puVar23 == (undefined4 *)((int)puVar28 + uVar15 + 2))) {
            puVar24 = (undefined4 *)((int)puVar29 + uVar34);
          }
          else {
            puVar24 = (undefined4 *)((int)puVar29 + uVar34);
            *(undefined1 *)((int)puVar12 + 2) = *(undefined1 *)((int)puVar28 + uVar15 + 2);
          }
        }
      }
    }
    *(undefined1 *)puVar24 = 0;
  }
  unaff_r8 = unaff_r7 + 0x12;
  if (*(char *)(unaff_r7[9] + 0x20) != '\0') goto LAB_0c84ea48;
  unaff_r7[0x22] = 0;
  unaff_r7[0x23] = 0;
  unaff_r7[0x24] = 0;
  goto LAB_0c84de66;
LAB_0c84ea48:
  unaff_r6 = *(undefined4 **)(unaff_r7[9] + 0x18);
  in_r3 = *(int *)(unaff_r7[9] + 0x1c);
  goto code_r0x0c84ea4e;
code_r0x0c84e9a2:
  if ((pcVar31 == pcVar10) || ((int)pcVar31 - (int)pcVar40 == -1)) {
LAB_0c84dab2:
    unaff_r11 = unaff_r7 + 0xc;
    puVar16 = (undefined1 *)unaff_r7[10];
    *puVar16 = 4;
    FUN_0c15d974(puVar16 + 4,0x2cca3d80);
    goto LAB_0c84dac0;
  }
LAB_0c84d6ba:
  pbVar20 = (byte *)unaff_r7[10];
  bVar1 = *pbVar20;
  unaff_r7[7] = (uint)bVar1;
  if (bVar1 != 2) {
    *pbVar20 = 4;
    FUN_0c15d974(pbVar20 + 4,0x2cca3d98);
    goto LAB_0c84dac0;
  }
  *pbVar20 = 3;
  pcVar31 = pcVar40;
  pcVar7 = pcVar40;
  uVar15 = uVar34;
  if (uVar34 != 1) {
    while (pcVar7 = (char *)func_0x0c4c8538(pcVar7,0x6f,uVar15 - 1), pcVar7 != (char *)0x0) {
      if ((*pcVar7 == 'o') && (pcVar7[1] == 'r')) {
        if ((pcVar7 != pcVar10) && ((int)pcVar7 - (int)pcVar40 != -1)) goto LAB_0c84d73e;
        break;
      }
      uVar15 = (int)pcVar10 - (int)(pcVar7 + 1);
      pcVar7 = pcVar7 + 1;
      if ((int)uVar15 < 2) break;
    }
  }
  do {
    pcVar31 = (char *)func_0x0c4c8538(pcVar31,0x2c,uVar34);
    if (pcVar31 == (char *)0x0) break;
    if (*pcVar31 == ',') {
      if (pcVar31 != pcVar10) {
        uVar37 = unaff_r7[7];
        if ((int)pcVar31 - (int)pcVar40 == -1) {
          uVar37 = 1;
        }
        unaff_r7[7] = uVar37;
        goto LAB_0c84d73e;
      }
      break;
    }
    uVar34 = (int)pcVar10 - (int)(pcVar31 + 1);
    pcVar31 = pcVar31 + 1;
  } while (0 < (int)uVar34);
  unaff_r7[7] = 1;
  goto LAB_0c84d73e;
LAB_0c84e3a4:
  do {
    puVar35 = puVar42 + 0x18;
    iVar14 = *(int *)(puVar42 + 0x10);
    *(undefined1 *)puVar42 = *(undefined1 *)(iVar11 + -0x10);
    *(undefined1 *)((int)puVar42 + 1) = *(undefined1 *)(iVar11 + -0xf);
    *(undefined1 *)(puVar42 + 4) = *(undefined1 *)(iVar11 + -8);
    uVar38 = uRam2cda9290;
    uVar37 = uRam2cda928c;
    iVar21 = *(int *)(iVar11 + 0x10);
    puVar43 = puVar42 + 8;
    if (iVar14 == -1) {
      if (iVar21 != -1) {
LAB_0c84e36a:
        unaff_r7[0x5e] = uRam2cda9288;
        unaff_r7[0x5f] = uVar37;
        unaff_r7[0x60] = uVar38;
        unaff_r7[0x50] = puVar43;
        (*(code *)unaff_r7[iVar21 + 0x5e])(unaff_r7 + 0x50,puVar43,iVar11);
      }
    }
    else {
      if (iVar21 != -1) goto LAB_0c84e36a;
      unaff_r7[10] = 0xffffffff;
      uVar38 = uRam2cda9278;
      uVar37 = uRam2cda9274;
      unaff_r7[0x5e] = uRam2cda9270;
      unaff_r7[0x5f] = uVar37;
      unaff_r7[0x60] = uVar38;
      (*(code *)unaff_r7[iVar14 + 0x5e])(unaff_r7 + 0x50,puVar43);
      *(undefined4 *)(puVar42 + 0x10) = unaff_r7[10];
    }
    *(undefined1 *)(puVar42 + 0x14) = *(undefined1 *)(iVar11 + 0x18);
    iVar14 = iVar11 + 0x20;
    iVar11 = iVar11 + 0x30;
    puVar42 = puVar35;
  } while (iVar9 != iVar14);
  puVar42 = *(undefined2 **)(unaff_r7[0xb] + 8);
LAB_0c84db20:
  if (puVar35 != puVar42) {
    do {
      iVar11 = *(int *)(puVar42 + -8);
      uVar37 = uRam2cda9274;
      uVar38 = uRam2cda9278;
      puVar43 = puVar42;
      while (puVar42 = puVar43 + -0x18, uRam2cda9274 = uVar37, uRam2cda9278 = uVar38, iVar11 != -1)
      {
        unaff_r7[0x5e] = uRam2cda9270;
        unaff_r7[0x5f] = uVar37;
        unaff_r7[0x60] = uVar38;
        (*(code *)unaff_r7[iVar11 + 0x5e])(unaff_r7 + 0x50,puVar43 + -0x10);
        if (puVar35 == puVar42) goto LAB_0c84d8d6;
        iVar11 = *(int *)(puVar43 + -0x20);
        uVar37 = uRam2cda9274;
        uVar38 = uRam2cda9278;
        puVar43 = puVar42;
      }
    } while (puVar35 != puVar42);
  }
LAB_0c84d8d6:
  iVar11 = unaff_r7[0x1f];
  iVar9 = unaff_r7[0x70];
  *(undefined2 **)(unaff_r7[0xb] + 8) = puVar35;
  goto LAB_0c84d8e0;
LAB_0c84e698:
  do {
    iVar9 = *(int *)(puVar35 + 8);
    *(undefined1 *)(puVar35 + -8) = *(undefined1 *)(iVar11 + -0x10);
    *(undefined1 *)((int)puVar35 + -0xf) = *(undefined1 *)(iVar11 + -0xf);
    *(undefined1 *)(puVar35 + -4) = *(undefined1 *)(iVar11 + -8);
    uVar5 = uRam2cda9290;
    uVar4 = uRam2cda928c;
    uVar38 = uRam2cda9278;
    uVar37 = uRam2cda9274;
    iVar21 = *(int *)(iVar11 + 0x10);
    if (iVar9 == -1) {
      if (iVar21 != -1) {
LAB_0c84e662:
        unaff_r7[0x5e] = uRam2cda9288;
        unaff_r7[0x5f] = uVar4;
        unaff_r7[0x60] = uVar5;
        pcVar27 = (code *)unaff_r7[iVar21 + 0x5e];
        unaff_r7[0x50] = puVar35;
        (*pcVar27)(unaff_r7 + 0x50,puVar35,iVar11);
      }
    }
    else {
      if (iVar21 != -1) goto LAB_0c84e662;
      unaff_r7[0x5e] = uRam2cda9270;
      unaff_r7[0x5f] = uVar37;
      unaff_r7[0x60] = uVar38;
      (*(code *)unaff_r7[iVar9 + 0x5e])(unaff_r7 + 0x50,puVar35);
      *(undefined4 *)(puVar35 + 8) = 0xffffffff;
    }
    *(undefined1 *)(puVar35 + 0xc) = *(undefined1 *)(iVar11 + 0x18);
    iVar9 = iVar11 + 0x20;
    iVar11 = iVar11 + 0x30;
    puVar35 = puVar35 + 0x18;
  } while (iVar14 != iVar9);
  iVar9 = unaff_r7[10];
  puVar42 = *(undefined2 **)(unaff_r7[0xb] + 8);
LAB_0c84e6e6:
  if (iVar14 != iVar9) {
    iVar11 = iVar14 + 0x10;
    puVar35 = puVar42;
    if (puVar42 == (undefined2 *)0x0) {
      puVar42 = (undefined2 *)0x30;
      iVar11 = iVar14 + 0x40;
      puVar35 = puVar42;
      if (iVar9 == iVar14 + 0x30) goto LAB_0c84e76c;
    }
    do {
      *puVar35 = *(undefined2 *)(iVar11 + -0x10);
      uVar3 = *(undefined1 *)(iVar11 + -8);
      *(undefined1 *)(puVar35 + 8) = 0;
      *(undefined1 *)(puVar35 + 4) = uVar3;
      *(undefined4 *)(puVar35 + 0x10) = 0xffffffff;
      uVar38 = uRam2cda929c;
      uVar37 = uRam2cda9298;
      iVar14 = *(int *)(iVar11 + 0x10);
      if (iVar14 != -1) {
        unaff_r7[0x5e] = uRam2cda9294;
        unaff_r7[0x5f] = uVar37;
        unaff_r7[0x60] = uVar38;
        (*(code *)unaff_r7[iVar14 + 0x5e])(unaff_r7 + 0x50,puVar35 + 8,iVar11);
        *(undefined4 *)(puVar35 + 0x10) = *(undefined4 *)(iVar11 + 0x10);
      }
      puVar42 = puVar35 + 0x18;
      *(undefined1 *)(puVar35 + 0x14) = *(undefined1 *)(iVar11 + 0x18);
      iVar14 = iVar11 + 0x20;
      iVar11 = iVar11 + 0x30;
      puVar35 = puVar42;
    } while (iVar9 != iVar14);
  }
LAB_0c84e76c:
  iVar11 = unaff_r7[0x1f];
  iVar9 = unaff_r7[0x70];
  *(undefined2 **)(unaff_r7[0xb] + 8) = puVar42;
LAB_0c84d8e0:
  if (iVar11 != 0) {
    iVar14 = iVar11;
    if (unaff_r7[0x20] != iVar11) {
      iVar14 = unaff_r7[0x20];
      do {
        while( true ) {
          uVar38 = uRam2cda9278;
          uVar37 = uRam2cda9274;
          iVar21 = *(int *)(iVar14 + -0x10);
          iVar36 = iVar14 + -0x30;
          if (iVar21 == -1) break;
          unaff_r7[0x5e] = uRam2cda9270;
          unaff_r7[0x5f] = uVar37;
          unaff_r7[0x60] = uVar38;
          (*(code *)unaff_r7[iVar21 + 0x5e])(unaff_r7 + 0x50,iVar14 + -0x20);
          iVar14 = iVar36;
          if (iVar36 == iVar11) goto LAB_0c84d922;
        }
        iVar14 = iVar36;
      } while (iVar36 != iVar11);
LAB_0c84d922:
      iVar14 = unaff_r7[0x1f];
    }
    unaff_r7[0x20] = iVar11;
    FUN_0c688864(iVar14,unaff_r7[0x21] - iVar14);
  }
  if (iVar9 != 0) {
    FUN_0c688864(iVar9,unaff_r7[0x72] - iVar9);
  }
  piVar33 = (int *)unaff_r7[0x3a];
  if ((piVar33 != (int *)0x0) && (iVar11 = piVar33[1], piVar33[1] = iVar11 + -1, iVar11 == 0)) {
    if (*(code **)(*piVar33 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piVar33[3] != (int *)0x0) {
        (**(code **)(*(int *)piVar33[3] + 4))();
      }
    }
    else {
      (**(code **)(*piVar33 + 8))(piVar33);
    }
    FUN_0c15ca60(piVar33);
  }
  FUN_0c150fa0(unaff_r7 + 0x32);
  return (undefined4 *)unaff_r7[0xb];
}


