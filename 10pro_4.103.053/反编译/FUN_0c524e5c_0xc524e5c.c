// FUN_0c524e5c @ 0xc524e5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c524e5c(void)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  char *pcVar5;
  int *piVar6;
  byte extraout_var;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  char *pcVar15;
  undefined4 uVar16;
  int *piVar17;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar18;
  int *unaff_r8;
  undefined4 *puVar19;
  int *in_r12;
  int *piVar20;
  bool bVar21;
  undefined8 uVar22;
  
  do {
    FUN_0c9c1eac(unaff_r5[0x14],unaff_r5[0x12] & 0xfffffffe);
    do {
      iVar8 = unaff_r4[1];
      iVar11 = unaff_r4[2];
      *unaff_r8 = *unaff_r4;
      unaff_r8[1] = iVar8;
      unaff_r8[2] = iVar11;
LAB_0c52494c:
      do {
        pcVar15 = (char *)0x2cc1dd98;
        do {
          pcVar5 = pcVar15;
          pcVar15 = pcVar5 + 1;
        } while (*pcVar15 != '\0');
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined2 *)(unaff_r7 + 0x2c) = 0;
        piVar13 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
        *(undefined4 *)(unaff_r7 + 0x28) = 0x2cc1dd98;
        *(char **)(unaff_r7 + 0x20) = pcVar5 + -0x2cc1dd97;
        *(undefined2 *)(unaff_r7 + 0x2e) = 0x405;
        piVar14 = piVar13;
        if (piVar13 != (int *)0x3) goto LAB_0c524bf2;
        piVar7 = *(int **)(unaff_r7 + 0xb8);
        iVar8 = *(int *)(unaff_r7 + 0xb0);
        piVar6 = piVar13;
        unaff_r8 = piVar7;
        while( true ) {
          piVar14 = piVar6;
          if (unaff_r8 == piVar7 + iVar8 * 8) goto LAB_0c524c06;
          uVar1 = *(ushort *)(unaff_r7 + 0x2e);
          piVar20 = (int *)0x3;
          if ((uVar1 & 0x400) == 0) break;
          uVar3 = *(ushort *)((int)unaff_r8 + 0xe);
          in_r12 = (int *)(uint)uVar3;
          if ((uVar3 & 0x400) == 0) goto LAB_0c524be2;
          if ((uVar1 & 0x1000) == 0) {
            piVar20 = *(int **)(unaff_r7 + 0x20);
            if ((uVar3 & 0x1000) != 0) goto LAB_0c5249b2;
            if (piVar20 == (int *)*unaff_r8) {
              piVar6 = *(int **)(unaff_r7 + 0x28);
              goto LAB_0c524a18;
            }
LAB_0c5249c0:
            unaff_r8 = unaff_r8 + 8;
          }
          else {
            piVar20 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x2d));
            if ((uVar3 & 0x1000) == 0) {
              if (piVar20 != (int *)*unaff_r8) goto LAB_0c5249c0;
              piVar6 = (int *)(unaff_r7 + 0x20);
LAB_0c524a18:
              in_r12 = (int *)unaff_r8[2];
            }
            else {
LAB_0c5249b2:
              in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd));
              if (piVar20 != in_r12) goto LAB_0c5249c0;
              in_r12 = unaff_r8;
              if ((uVar1 & 0x1000) == 0) {
                piVar6 = *(int **)(unaff_r7 + 0x28);
              }
              else {
                piVar6 = (int *)(unaff_r7 + 0x20);
              }
            }
            if (in_r12 == piVar6) goto LAB_0c524c06;
            iVar8 = FUN_0ca4ed90(piVar6,in_r12,piVar20);
            piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
            if (iVar8 == 0) {
              if (piVar14 == (int *)0x3) goto LAB_0c524bfe;
LAB_0c524efa:
              piVar13 = (int *)FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c524f06:
              if (-1 < (int)piVar14 << 0x13) {
                piVar13 = (int *)piVar13[2];
              }
              iVar8 = FUN_0ca48520(piVar13,0);
LAB_0c524eec:
              piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
              piVar13 = piVar14;
LAB_0c524c14:
              unaff_r5[0x17] = iVar8;
              pcVar15 = (char *)0x2cc28cbc;
              do {
                pcVar5 = pcVar15;
                pcVar15 = pcVar5 + 1;
              } while (*pcVar15 != '\0');
              *(char **)(unaff_r7 + 0x30) = pcVar5 + -0x2cc28cbb;
              *(undefined4 *)(unaff_r7 + 0x34) = 0;
              *(undefined4 *)(unaff_r7 + 0x38) = 0x2cc28cbc;
              *(undefined2 *)(unaff_r7 + 0x3c) = 0;
              *(undefined2 *)(unaff_r7 + 0x3e) = 0x405;
              if (piVar13 != (int *)0x3) goto LAB_0c524bf2;
              piVar7 = *(int **)(unaff_r7 + 0xb8);
              iVar8 = *(int *)(unaff_r7 + 0xb0);
              piVar6 = piVar14;
              unaff_r8 = piVar7;
LAB_0c524c42:
              piVar14 = piVar6;
              if (unaff_r8 != piVar7 + iVar8 * 8) {
                do {
                  uVar1 = *(ushort *)(unaff_r7 + 0x3e);
                  piVar20 = (int *)0x3;
                  if ((uVar1 & 0x400) == 0) goto LAB_0c524bd6;
                  uVar3 = *(ushort *)((int)unaff_r8 + 0xe);
                  in_r12 = (int *)(uint)uVar3;
                  if ((uVar3 & 0x400) == 0) goto LAB_0c524be2;
                  if ((uVar1 & 0x1000) == 0) {
                    piVar20 = *(int **)(unaff_r7 + 0x30);
                    if ((uVar3 & 0x1000) != 0) goto LAB_0c524eb4;
                    if (piVar20 == (int *)*unaff_r8) {
                      piVar6 = *(int **)(unaff_r7 + 0x38);
                      goto LAB_0c524e84;
                    }
                  }
                  else {
                    piVar20 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x3d));
                    if ((uVar3 & 0x1000) == 0) {
                      if (piVar20 == (int *)*unaff_r8) goto LAB_0c524f1e;
                    }
                    else {
LAB_0c524eb4:
                      in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd));
                      if (piVar20 == in_r12) {
                        in_r12 = unaff_r8;
                        if ((uVar1 & 0x1000) == 0) {
                          piVar6 = *(int **)(unaff_r7 + 0x38);
                        }
                        else {
                          piVar6 = (int *)(unaff_r7 + 0x30);
                        }
                        goto LAB_0c524e88;
                      }
                    }
                  }
                  unaff_r8 = unaff_r8 + 8;
                  if (unaff_r8 == piVar7 + iVar8 * 8) break;
                } while( true );
              }
              goto LAB_0c524c8a;
            }
            unaff_r8 = unaff_r8 + 8;
            piVar20 = (int *)0x3;
            if (piVar14 != (int *)0x3) {
LAB_0c524b7c:
              piVar13 = (int *)0x0;
              pcVar5 = (char *)FUN_0ca3dfe4(0x2cc09220,0x43d);
              piVar6 = (int *)((uint)in_r12 & 0xfffffffc);
              piVar7 = (int *)(pcVar5 + (int)piVar6);
              do {
                piVar17 = piVar13 + 1;
                *piVar13 = *piVar14;
                piVar13 = piVar17;
                piVar14 = piVar14 + 1;
              } while (piVar7 != piVar17);
              pcVar15 = (char *)((int)unaff_r6 + (int)piVar6);
              if (((piVar6 != in_r12) &&
                  (pcVar5[((uint)in_r12 >> 2) * 4] = (char)unaff_r6[(uint)in_r12 >> 2],
                  unaff_r8 != (int *)(pcVar15 + 1))) &&
                 (*(char *)((int)piVar7 + 1) = pcVar15[1], unaff_r8 != (int *)(pcVar15 + 2))) {
                *(char *)((int)piVar7 + 2) = pcVar15[2];
              }
              goto LAB_0c524b60;
            }
            piVar7 = *(int **)(unaff_r7 + 0xb8);
            iVar8 = *(int *)(unaff_r7 + 0xb0);
            piVar6 = piVar14;
          }
        }
LAB_0c524bd6:
        FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c524be2:
        pcVar5 = (char *)FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
        pcVar15 = pcVar5;
        do {
          piVar14 = (int *)((int)piVar6 + 1);
          *pcVar15 = (char)*piVar6;
          pcVar15 = pcVar15 + 1;
          piVar6 = piVar14;
        } while (piVar14 != unaff_r8);
LAB_0c524b60:
        pcVar5[(int)in_r12] = '\0';
        bVar21 = -1 < (int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f);
        if (bVar21) {
          piVar20 = (int *)((int)piVar20 << 1);
        }
        if (bVar21) {
          *(char *)(unaff_r7 + 0xa0) = (char)piVar20;
        }
        else {
          *(int **)(unaff_r7 + 0xa4) = piVar20;
        }
        if ((int)((uint)*(byte *)(unaff_r5 + 2) << 0x1f) < 0) {
          uVar10 = unaff_r5[3];
          iVar8 = unaff_r5[4];
          if (uVar10 < 0xb) {
            *(char *)(unaff_r7 + 0x14) = (char)(uVar10 << 1);
            iVar11 = unaff_r7 + 0x15;
          }
          else {
            if (0xffffffef < uVar10) {
              FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar18 = uVar10 + 0x10 & 0xfffffff0;
            iVar11 = FUN_0c9c1e5c(uVar18);
            *(uint *)(unaff_r7 + 0x14) = uVar18 | 1;
            *(uint *)(unaff_r7 + 0x18) = uVar10;
            *(int *)(unaff_r7 + 0x1c) = iVar11;
          }
          func_0x0c595c58(iVar11,iVar8,uVar10 + 1);
        }
        else {
          iVar8 = unaff_r5[3];
          iVar11 = unaff_r5[4];
          *(int *)(unaff_r7 + 0x14) = unaff_r5[2];
          *(int *)(unaff_r7 + 0x18) = iVar8;
          *(int *)(unaff_r7 + 0x1c) = iVar11;
        }
        iVar8 = unaff_r7 + 0x14;
        unaff_r6 = (int *)(unaff_r7 + 0xb0);
        FUN_0c9c7e38(unaff_r6);
        if (*(int *)(unaff_r7 + 0xb4) == 0) {
          FUN_0c9c803c(unaff_r6,iVar8);
          if (*(int *)(unaff_r7 + 0xb4) != 0) {
            FUN_0c9c2adc(iVar8,0x2f);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
            uVar10 = *(uint *)(unaff_r7 + 0xa4);
            iVar11 = *(int *)(unaff_r7 + 0xa8);
          }
          else {
            uVar10 = (uint)(*(byte *)(unaff_r7 + 0xa0) >> 1);
            iVar11 = unaff_r7 + 0xa1;
          }
          FUN_0c9c25bc(iVar8,iVar11,uVar10);
          bVar2 = *(byte *)(unaff_r7 + 0xa0);
        }
        else {
          FUN_0c9c2ef4(iVar8);
          bVar2 = *(byte *)(unaff_r7 + 0xa0);
        }
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
        }
        FUN_0c5243cc(unaff_r6,iVar8);
        FUN_0c523ac4();
        if ((int)((uint)*(byte *)(unaff_r5 + 0xc) << 0x1f) < 0) {
          FUN_0c9c1eac(unaff_r5[0xe],unaff_r5[0xc] & 0xfffffffe);
        }
        iVar8 = unaff_r4[1];
        iVar11 = unaff_r4[2];
        unaff_r5[0xc] = *unaff_r4;
        unaff_r5[0xd] = iVar8;
        unaff_r5[0xe] = iVar11;
        FUN_0c523ac4();
        if ((int)((uint)*(byte *)(unaff_r5 + 0xf) << 0x1f) < 0) {
          FUN_0c9c1eac(unaff_r5[0x11],unaff_r5[0xf] & 0xfffffffe);
        }
        iVar8 = unaff_r4[1];
        iVar11 = unaff_r4[2];
        unaff_r5[0xf] = *unaff_r4;
        unaff_r5[0x10] = iVar8;
        unaff_r5[0x11] = iVar11;
        FUN_0c523ac4();
        if ((int)((uint)*(byte *)(unaff_r5 + 0x12) << 0x1f) < 0) {
          FUN_0c9c1eac(unaff_r5[0x14],unaff_r5[0x12] & 0xfffffffe);
        }
        iVar8 = unaff_r4[1];
        iVar11 = unaff_r4[2];
        unaff_r8 = unaff_r5 + 0x12;
        *unaff_r8 = *unaff_r4;
        unaff_r5[0x13] = iVar8;
        unaff_r5[0x14] = iVar11;
        if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x12) << 0x1f)) {
          if ((*(byte *)(unaff_r5 + 0x12) >> 1 != 0) && (*(char *)((int)unaff_r5 + 0x49) == '/'))
          break;
          goto LAB_0c52494c;
        }
      } while ((unaff_r5[0x13] == 0) || (*(char *)unaff_r5[0x14] != '/'));
      FUN_0c9c21e8();
    } while (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x12) << 0x1f));
  } while( true );
LAB_0c524f1e:
  piVar6 = (int *)(unaff_r7 + 0x30);
LAB_0c524e84:
  in_r12 = (int *)unaff_r8[2];
LAB_0c524e88:
  if (in_r12 == piVar6) goto LAB_0c524c8a;
  iVar8 = FUN_0ca4ed90(piVar6,in_r12,piVar20);
  piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  if (iVar8 != 0) {
    unaff_r8 = unaff_r8 + 8;
    piVar20 = (int *)0x3;
    if (piVar14 != (int *)0x3) goto LAB_0c524b7c;
    piVar7 = *(int **)(unaff_r7 + 0xb8);
    iVar8 = *(int *)(unaff_r7 + 0xb0);
    piVar6 = piVar14;
    goto LAB_0c524c42;
  }
  if (piVar14 != (int *)0x3) goto LAB_0c524efa;
  piVar7 = *(int **)(unaff_r7 + 0xb8);
  iVar8 = *(int *)(unaff_r7 + 0xb0);
LAB_0c524c8a:
  if (unaff_r8 == piVar7 + iVar8 * 8) {
    iVar8 = 1;
  }
  else {
    piVar14 = (int *)FUN_0c384214(unaff_r6,0x2cc28cbc);
    uVar10 = (uint)*(ushort *)((int)piVar14 + 0xe);
    if ((int)(uVar10 << 0x1b) < 0) {
      if ((int)(uVar10 << 0x16) < 0) {
        uVar22 = *(undefined8 *)piVar14;
      }
      else if ((int)(uVar10 << 0x1a) < 0) {
        uVar22 = FUN_0ca9d338(*piVar14);
      }
      else if ((int)(uVar10 << 0x19) < 0) {
        uVar22 = FUN_0ca9d318(*piVar14);
      }
      else if ((int)(uVar10 << 0x18) < 0) {
        uVar22 = FUN_0ca9d3b0(*piVar14,piVar14[1]);
      }
      else {
        if (-1 < (int)(uVar10 << 0x17)) goto LAB_0c524ffa;
        uVar22 = FUN_0ca9d3a0(*piVar14,piVar14[1]);
      }
      iVar8 = FUN_0ca9d96c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
      piVar13 = piVar14;
    }
    else if ((int)(uVar10 << 0x15) < 0) {
      if (-1 < (int)(uVar10 << 0x13)) {
        piVar14 = (int *)piVar14[2];
      }
      iVar8 = FUN_0ca48520(piVar14,0);
      piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
      piVar13 = piVar14;
    }
    else {
      piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
      iVar8 = 1;
      piVar13 = piVar14;
    }
  }
  unaff_r5[0x15] = iVar8;
  pcVar15 = (char *)0x2cc28cc8;
  do {
    pcVar5 = pcVar15;
    pcVar15 = pcVar5 + 1;
  } while (*pcVar15 != '\0');
  *(char **)(unaff_r7 + 0x40) = pcVar5 + -0x2cc28cc7;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0x2cc28cc8;
  *(undefined2 *)(unaff_r7 + 0x4c) = 0;
  *(undefined2 *)(unaff_r7 + 0x4e) = 0x405;
  if (piVar13 != (int *)0x3) goto LAB_0c524bf2;
  piVar13 = *(int **)(unaff_r7 + 0xb8);
  iVar8 = *(int *)(unaff_r7 + 0xb0);
  piVar6 = piVar14;
  unaff_r8 = piVar13;
LAB_0c524ce8:
  piVar14 = piVar6;
  if (unaff_r8 != piVar13 + iVar8 * 8) {
    do {
      uVar1 = *(ushort *)(unaff_r7 + 0x4e);
      piVar20 = (int *)0x3;
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524bd6;
      uVar3 = *(ushort *)((int)unaff_r8 + 0xe);
      in_r12 = (int *)(uint)uVar3;
      if ((uVar3 & 0x400) == 0) goto LAB_0c524be2;
      if ((uVar1 & 0x1000) == 0) {
        piVar7 = *(int **)(unaff_r7 + 0x40);
        if ((uVar3 & 0x1000) != 0) goto LAB_0c524f36;
        if (piVar7 == (int *)*unaff_r8) {
          piVar13 = *(int **)(unaff_r7 + 0x48);
          goto LAB_0c524f62;
        }
      }
      else {
        piVar7 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x4d));
        if ((uVar3 & 0x1000) == 0) {
          if (piVar7 == (int *)*unaff_r8) goto LAB_0c524fec;
        }
        else {
LAB_0c524f36:
          in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd));
          if (piVar7 == in_r12) {
            piVar6 = unaff_r8;
            if ((uVar1 & 0x1000) == 0) {
              piVar13 = *(int **)(unaff_r7 + 0x48);
            }
            else {
              piVar13 = (int *)(unaff_r7 + 0x40);
            }
            goto LAB_0c524f66;
          }
        }
      }
      unaff_r8 = unaff_r8 + 8;
      if (unaff_r8 == piVar13 + iVar8 * 8) break;
    } while( true );
  }
LAB_0c524d34:
  if (piVar14 != (int *)0x3) goto LAB_0c524efa;
  piVar7 = unaff_r5;
  if (unaff_r8 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) {
    piVar14 = (int *)FUN_0c384214(unaff_r6,0x2cc28cc8);
    uVar10 = (uint)*(ushort *)((int)piVar14 + 0xe);
    if ((int)(uVar10 << 0x1b) < 0) {
      if ((int)(uVar10 << 0x16) < 0) {
        uVar22 = *(undefined8 *)piVar14;
      }
      else if ((int)(uVar10 << 0x1a) < 0) {
        uVar22 = FUN_0ca9d338(*piVar14);
      }
      else if ((int)(uVar10 << 0x19) < 0) {
        uVar22 = FUN_0ca9d318(*piVar14);
      }
      else if ((int)(uVar10 << 0x18) < 0) {
        uVar22 = FUN_0ca9d3b0(*piVar14,piVar14[1]);
      }
      else {
        if (-1 < (int)(uVar10 << 0x17)) goto LAB_0c524ffa;
        uVar22 = FUN_0ca9d3a0(*piVar14,piVar14[1]);
      }
      iVar8 = FUN_0ca9d96c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      goto LAB_0c524d64;
    }
    if ((int)(uVar10 << 0x15) < 0) goto LAB_0c525006;
  }
  iVar8 = 0;
LAB_0c524d64:
  piVar7[0x16] = iVar8;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x2cc18bcc;
  iVar8 = FUN_0c521154(unaff_r6);
  piVar13 = _FUN_0c524e5c;
  *(bool *)(piVar7 + 0x1b) = iVar8 == 0;
  piVar14 = piVar13;
  do {
    piVar14 = (int *)((int)piVar14 + 1);
  } while (*(char *)piVar14 != '\0');
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  *(undefined2 *)(unaff_r7 + 0x5c) = 0;
  *(int *)(unaff_r7 + 0x50) = (int)piVar14 - (int)piVar13;
  piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  *(int **)(unaff_r7 + 0x58) = piVar13;
  *(undefined2 *)(unaff_r7 + 0x5e) = 0x405;
  unaff_r5 = piVar7;
  if (piVar14 == (int *)0x3) {
    unaff_r8 = *(int **)(unaff_r7 + 0xb8);
    piVar14 = (int *)0x3;
    do {
      piVar20 = piVar13;
      if (piVar14 != (int *)0x3) goto LAB_0c524b7c;
      piVar17 = (int *)0x3;
      if (unaff_r8 == (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20))
      goto LAB_0c5250a8;
      uVar1 = *(ushort *)(unaff_r7 + 0x5e);
      piVar6 = (int *)0x3;
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524bd6;
      uVar3 = *(ushort *)((int)unaff_r8 + 0xe);
      if (-1 < (int)((uint)uVar3 << 0x15)) goto LAB_0c524be2;
      if ((uVar1 & 0x1000) == 0) {
        piVar6 = *(int **)(unaff_r7 + 0x50);
      }
      else {
        piVar6 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x5d));
      }
      if ((uVar3 & 0x1000) == 0) {
        in_r12 = (int *)*unaff_r8;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd));
      }
      if (in_r12 == piVar6) {
        if ((uVar1 & 0x1000) == 0) {
          piVar14 = *(int **)(unaff_r7 + 0x58);
        }
        else {
          piVar14 = (int *)(unaff_r7 + 0x50);
        }
        piVar6 = unaff_r8;
        if ((uVar3 & 0x1000) == 0) {
          piVar6 = (int *)unaff_r8[2];
        }
        if (piVar6 == piVar14) goto LAB_0c5250a8;
        iVar8 = FUN_0ca4ed90();
        piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
        if (iVar8 == 0) goto code_r0x0c5250a2;
      }
      unaff_r8 = unaff_r8 + 8;
    } while( true );
  }
  goto LAB_0c524bf2;
LAB_0c524fec:
  piVar13 = (int *)(unaff_r7 + 0x40);
LAB_0c524f62:
  piVar6 = (int *)unaff_r8[2];
LAB_0c524f66:
  if (piVar6 == piVar13) goto LAB_0c524d34;
  iVar8 = FUN_0ca4ed90();
  piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  if (iVar8 == 0) goto LAB_0c524d34;
  unaff_r8 = unaff_r8 + 8;
  piVar20 = (int *)0x3;
  if (piVar14 != (int *)0x3) goto LAB_0c524b7c;
  piVar13 = *(int **)(unaff_r7 + 0xb8);
  iVar8 = *(int *)(unaff_r7 + 0xb0);
  piVar6 = piVar14;
  goto LAB_0c524ce8;
code_r0x0c5250a2:
  piVar17 = piVar14;
  if (piVar14 != (int *)0x3) goto LAB_0c524efa;
LAB_0c5250a8:
  piVar14 = piVar17;
  if (unaff_r8 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) {
    piVar14 = (int *)FUN_0c384214(unaff_r6,_FUN_0c5251d8);
    if (*(short *)((int)piVar14 + 0xe) == 4) {
      iVar8 = piVar14[2];
      iVar11 = *piVar14;
      *(int **)(unaff_r7 + 0xc) = piVar7;
      *(int *)(unaff_r7 + 8) = iVar8 + iVar11 * 0x10;
      for (; iVar8 != *(int *)(unaff_r7 + 8); iVar8 = iVar8 + 0x10) {
        unaff_r8 = (int *)0x0;
        FUN_0c523ac4();
        uVar10 = (uint)*(byte *)(unaff_r7 + 0xa0);
        puVar19 = (undefined4 *)0x200d7730;
        while( true ) {
          uVar16 = *puVar19;
          *(undefined4 *)(unaff_r7 + 4) = uVar16;
          uVar18 = func_0x0c5975d8(uVar16);
          if ((uVar10 & 1) == 0) {
            uVar9 = uVar10 >> 1;
          }
          else {
            uVar9 = *(uint *)(unaff_r7 + 0xa4);
          }
          if (uVar18 == uVar9) {
            iVar11 = FUN_0c9c2e88();
            if (iVar11 == 0) {
              piVar7 = *(int **)(unaff_r7 + 0xc);
              if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
                FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xa8),
                             *(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
              }
              piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
              goto LAB_0c525126;
            }
            uVar10 = (uint)*(byte *)(unaff_r7 + 0xa0);
          }
          if (unaff_r8 != (int *)0x0) break;
          unaff_r8 = (int *)0x1;
          puVar19 = puVar19 + 1;
        }
        if ((uVar10 & 1) != 0) {
          FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
        }
      }
      piVar7 = *(int **)(unaff_r7 + 0xc);
    }
    piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  }
  unaff_r8 = (int *)0xffffffff;
LAB_0c525126:
  *(byte *)((int)piVar7 + 0x6d) = (byte)~(byte)((uint)unaff_r8 >> 0x18) >> 7;
  in_r12 = (int *)0x2ccefb70;
  do {
    piVar6 = in_r12;
    in_r12 = (int *)((int)piVar6 + 1);
  } while ((char)*piVar6 != '\0');
  *(int **)(unaff_r7 + 0x60) = piVar6 + -0xb33bedc;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  *(undefined4 *)(unaff_r7 + 0x68) = 0x2ccefb70;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0;
  *(undefined2 *)(unaff_r7 + 0x6e) = 0x405;
  unaff_r5 = piVar7;
  if (piVar14 == (int *)0x3) {
    unaff_r8 = *(int **)(unaff_r7 + 0xb8);
    piVar14 = (int *)0x3;
    do {
      if (piVar14 != (int *)0x3) goto LAB_0c524b7c;
      if (unaff_r8 == (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20))
      goto LAB_0c525212;
      uVar1 = *(ushort *)(unaff_r7 + 0x6e);
      piVar6 = (int *)0x3;
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524bd6;
      uVar3 = *(ushort *)((int)unaff_r8 + 0xe);
      if (-1 < (int)((uint)uVar3 << 0x15)) goto LAB_0c524be2;
      if ((uVar1 & 0x1000) == 0) {
        piVar6 = *(int **)(unaff_r7 + 0x60);
      }
      else {
        piVar6 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x6d));
      }
      if ((uVar3 & 0x1000) == 0) {
        in_r12 = (int *)*unaff_r8;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd));
      }
      if (piVar6 == in_r12) {
        if ((uVar1 & 0x1000) == 0) {
          piVar14 = *(int **)(unaff_r7 + 0x68);
        }
        else {
          piVar14 = (int *)(unaff_r7 + 0x60);
        }
        piVar6 = unaff_r8;
        if ((uVar3 & 0x1000) == 0) {
          piVar6 = (int *)unaff_r8[2];
        }
        if (piVar14 == piVar6) goto LAB_0c525212;
        iVar8 = FUN_0ca4ed90();
        piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
        if (iVar8 == 0) goto code_r0x0c52520c;
      }
      unaff_r8 = unaff_r8 + 8;
    } while( true );
  }
  goto LAB_0c524bf2;
code_r0x0c52520c:
  if (piVar14 != (int *)0x3) goto LAB_0c524efa;
LAB_0c525212:
  if (unaff_r8 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) {
    uVar16 = FUN_0c384214(unaff_r6,0x2ccefb70);
    iVar8 = FUN_0c5239c0(uVar16,0x2cbf715c);
    if (iVar8 != 0) {
      FUN_0c522834(unaff_r6,0x200d7720,4);
      *(byte *)((int)piVar7 + 0x6e) = (byte)~extraout_var >> 7;
    }
  }
  FUN_0c523ac4();
  if ((int)((uint)*(byte *)(piVar7 + 0x21) << 0x1f) < 0) {
    FUN_0c9c1eac(piVar7[0x23],piVar7[0x21] & 0xfffffffe);
  }
  iVar8 = unaff_r4[1];
  iVar11 = unaff_r4[2];
  in_r12 = (int *)0x0;
  piVar7[0x21] = *unaff_r4;
  piVar7[0x22] = iVar8;
  piVar7[0x23] = iVar11;
  piVar7[0x24] = 0;
  piVar7[0x25] = 0;
  piVar7[0x26] = 0;
  piVar7[0x27] = 0;
  unaff_r8 = (int *)0x2cc1a214;
  do {
    piVar14 = unaff_r8;
    unaff_r8 = (int *)((int)piVar14 + 1);
  } while ((char)*piVar14 != '\0');
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = 0x2cc1a214;
  *(undefined2 *)(unaff_r7 + 0x7c) = 0;
  *(int **)(unaff_r7 + 0x70) = piVar14 + -0xb306885;
  piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  *(undefined2 *)(unaff_r7 + 0x7e) = 0x405;
  if (piVar14 == (int *)0x3) {
    unaff_r8 = *(int **)(unaff_r7 + 0xb8);
    piVar14 = (int *)0x3;
    in_r12 = (int *)0x0;
    do {
      if (piVar14 != (int *)0x3) goto LAB_0c524b7c;
      piVar17 = (int *)0x3;
      if (unaff_r8 == (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20))
      goto LAB_0c525384;
      uVar1 = *(ushort *)(unaff_r7 + 0x7e);
      piVar6 = (int *)0x3;
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524bd6;
      uVar3 = *(ushort *)((int)unaff_r8 + 0xe);
      if (-1 < (int)((uint)uVar3 << 0x15)) goto LAB_0c524be2;
      if ((uVar1 & 0x1000) == 0) {
        piVar6 = *(int **)(unaff_r7 + 0x70);
      }
      else {
        piVar6 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x7d));
      }
      if ((uVar3 & 0x1000) == 0) {
        in_r12 = (int *)*unaff_r8;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd));
      }
      if (piVar6 == in_r12) {
        if ((uVar1 & 0x1000) == 0) {
          piVar14 = *(int **)(unaff_r7 + 0x78);
        }
        else {
          piVar14 = (int *)(unaff_r7 + 0x70);
        }
        piVar6 = unaff_r8;
        if ((uVar3 & 0x1000) == 0) {
          piVar6 = (int *)unaff_r8[2];
        }
        if (piVar14 == piVar6) goto LAB_0c525384;
        iVar8 = FUN_0ca4ed90();
        piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
        if (iVar8 == 0) goto code_r0x0c52537e;
      }
      unaff_r8 = unaff_r8 + 8;
    } while( true );
  }
LAB_0c524bf2:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c524bfe:
  piVar7 = *(int **)(unaff_r7 + 0xb8);
  iVar8 = *(int *)(unaff_r7 + 0xb0);
LAB_0c524c06:
  if (unaff_r8 == piVar7 + iVar8 * 8) {
    iVar8 = -1;
    goto LAB_0c524c14;
  }
  piVar13 = (int *)FUN_0c384214(unaff_r6,0x2cc1dd98);
  piVar14 = (int *)(uint)*(ushort *)((int)piVar13 + 0xe);
  if (-1 < (int)piVar14 << 0x1b) goto code_r0x0c524e32;
  if ((int)piVar14 << 0x16 < 0) {
    iVar8 = FUN_0ca9d96c(*piVar13,piVar13[1]);
    goto LAB_0c524eec;
  }
  if (((int)piVar14 << 0x1a < 0) || ((int)piVar14 << 0x19 < 0)) {
    iVar8 = *piVar13;
    goto LAB_0c524eec;
  }
  if ((int)piVar14 << 0x18 < 0) {
    FUN_0ca9d3b0(*piVar13,piVar13[1]);
    iVar8 = FUN_0ca9d96c();
    goto LAB_0c524eec;
  }
  if ((int)piVar14 << 0x17 < 0) {
    FUN_0ca9d3a0(*piVar13,piVar13[1]);
    iVar8 = FUN_0ca9d96c();
    goto LAB_0c524eec;
  }
LAB_0c524ffa:
  uVar10 = 0;
  FUN_0ca3dfe4(0x2cc09220,0x67c);
LAB_0c525006:
  if (-1 < (int)(uVar10 << 0x13)) {
    piVar14 = (int *)piVar14[2];
  }
  iVar8 = FUN_0ca48520(piVar14,0);
  piVar7 = unaff_r5;
  goto LAB_0c524d64;
code_r0x0c52537e:
  piVar17 = piVar14;
  if (piVar14 != (int *)0x3) goto LAB_0c524efa;
LAB_0c525384:
  pcVar15 = _FUN_0c5254b4;
  piVar14 = piVar17;
  if (unaff_r8 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) {
    piVar14 = (int *)FUN_0c384214(unaff_r6,0x2cc1a214);
    if (*(short *)((int)piVar14 + 0xe) == 4) {
      unaff_r8 = (int *)piVar14[2];
      *(int **)(unaff_r7 + 0xc) = unaff_r6;
      piVar17 = unaff_r8 + *piVar14 * 4;
LAB_0c5254ce:
      if (unaff_r8 != piVar17) {
        pcVar15 = (char *)0x2ccceadc;
        do {
          pcVar5 = pcVar15;
          pcVar15 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        *(char **)(unaff_r7 + 0x80) = pcVar5 + -0x2ccceadc;
        *(undefined4 *)(unaff_r7 + 0x84) = 0;
        piVar14 = (int *)0x405;
        *(undefined2 *)(unaff_r7 + 0x8c) = 0;
        *(undefined2 *)(unaff_r7 + 0x8e) = 0x405;
        *(undefined4 *)(unaff_r7 + 0x88) = 0x2ccceadc;
        unaff_r6 = piVar7;
        if (*(short *)((int)unaff_r8 + 0xe) == 3) {
          unaff_r5 = (int *)unaff_r8[2];
          sVar4 = 3;
          do {
            if (sVar4 != 3) goto LAB_0c524b7c;
            if (unaff_r5 == (int *)(unaff_r8[2] + *unaff_r8 * 0x20)) goto LAB_0c525688;
            uVar1 = *(ushort *)(unaff_r7 + 0x8e);
            piVar6 = (int *)((uint)uVar1 << 0x15);
            if (-1 < (int)piVar6) goto LAB_0c524bd6;
            uVar3 = *(ushort *)((int)unaff_r5 + 0xe);
            piVar6 = (int *)(uint)uVar3;
            if (-1 < (int)piVar6 << 0x15) goto LAB_0c524be2;
            if ((uVar1 & 0x1000) == 0) {
              piVar12 = *(int **)(unaff_r7 + 0x80);
            }
            else {
              piVar12 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x8d));
            }
            piVar14 = (int *)((uint)piVar6 & 0x1000);
            if ((uVar3 & 0x1000) == 0) {
              in_r12 = (int *)*unaff_r5;
            }
            else {
              in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
            }
            if (piVar12 == in_r12) {
              if ((uVar1 & 0x1000) == 0) {
                piVar6 = *(int **)(unaff_r7 + 0x88);
              }
              else {
                piVar6 = (int *)(unaff_r7 + 0x80);
              }
              piVar12 = unaff_r5;
              if ((uVar3 & 0x1000) == 0) {
                piVar12 = (int *)unaff_r5[2];
              }
              if (piVar6 == piVar12) goto LAB_0c525688;
              iVar8 = FUN_0ca4ed90();
              if (iVar8 == 0) goto LAB_0c52567e;
              sVar4 = *(short *)((int)unaff_r8 + 0xe);
            }
            unaff_r5 = unaff_r5 + 8;
          } while( true );
        }
        goto LAB_0c524bf2;
      }
      unaff_r6 = *(int **)(unaff_r7 + 0xc);
    }
    piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
    pcVar15 = _FUN_0c5254b4;
  }
  do {
    pcVar5 = pcVar15;
    pcVar15 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  *(undefined4 *)(unaff_r7 + 0x94) = 0;
  *(int **)(unaff_r7 + 0x98) = piVar13;
  *(undefined2 *)(unaff_r7 + 0x9c) = 0;
  *(int *)(unaff_r7 + 0x90) = (int)pcVar5 - (int)piVar13;
  *(undefined2 *)(unaff_r7 + 0x9e) = 0x405;
  unaff_r5 = piVar7;
  if (piVar14 == (int *)0x3) {
    unaff_r8 = *(int **)(unaff_r7 + 0xb8);
    piVar14 = (int *)0x3;
    do {
      if (piVar14 != (int *)0x3) goto LAB_0c524b7c;
      if (unaff_r8 == (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20))
      goto LAB_0c525470;
      uVar1 = *(ushort *)(unaff_r7 + 0x9e);
      piVar6 = (int *)0x3;
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524bd6;
      uVar3 = *(ushort *)((int)unaff_r8 + 0xe);
      if (-1 < (int)((uint)uVar3 << 0x15)) goto LAB_0c524be2;
      if ((uVar1 & 0x1000) == 0) {
        piVar13 = *(int **)(unaff_r7 + 0x90);
      }
      else {
        piVar13 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x9d));
      }
      if ((uVar3 & 0x1000) == 0) {
        in_r12 = (int *)*unaff_r8;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd));
      }
      if (piVar13 == in_r12) {
        if ((uVar1 & 0x1000) == 0) {
          piVar14 = *(int **)(unaff_r7 + 0x98);
        }
        else {
          piVar14 = (int *)(unaff_r7 + 0x90);
        }
        piVar13 = unaff_r8;
        if ((uVar3 & 0x1000) == 0) {
          piVar13 = (int *)unaff_r8[2];
        }
        if (piVar14 == piVar13) goto LAB_0c525470;
        iVar8 = FUN_0ca4ed90();
        piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
        if (iVar8 == 0) goto code_r0x0c52546a;
      }
      unaff_r8 = unaff_r8 + 8;
    } while( true );
  }
  goto LAB_0c524bf2;
LAB_0c52567e:
  if (*(short *)((int)unaff_r8 + 0xe) != 3) goto LAB_0c524efa;
LAB_0c525688:
  if (unaff_r5 != (int *)(unaff_r8[2] + *unaff_r8 * 0x20)) {
    iVar8 = FUN_0c384214(unaff_r8,0x2ccceadc);
    unaff_r5 = (int *)((uint)*(ushort *)(iVar8 + 0xe) << 0x15);
    if ((int)unaff_r5 < 0) {
      if (-1 < (int)((uint)*(ushort *)(iVar8 + 0xe) << 0x13)) {
        iVar8 = *(int *)(iVar8 + 8);
      }
      uVar10 = FUN_0c3a46a0(iVar8);
      if (uVar10 < 5) {
        unaff_r5 = (int *)(1 << (uVar10 - 0x20 & 0xff) | 1U >> (0x20 - uVar10 & 0xff));
        in_r12 = (int *)(1 << (uVar10 & 0xff));
        piVar7[0x24] = piVar7[0x24] | (uint)in_r12;
        piVar7[0x25] = piVar7[0x25] | (uint)unaff_r5;
      }
    }
  }
  unaff_r8 = unaff_r8 + 4;
  goto LAB_0c5254ce;
code_r0x0c52546a:
  if (piVar14 != (int *)0x3) goto LAB_0c524efa;
LAB_0c525470:
  if ((unaff_r8 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) &&
     (piVar14 = (int *)FUN_0c384214(unaff_r6,_FUN_0c5257b8), *(short *)((int)piVar14 + 0xe) == 4)) {
    unaff_r6 = (int *)piVar14[2];
    piVar13 = (int *)0x2ccceadc;
    *(int **)(unaff_r7 + 0xc) = unaff_r6 + *piVar14 * 4;
LAB_0c5255be:
    if (unaff_r6 == *(int **)(unaff_r7 + 0xc)) goto LAB_0c525482;
    pcVar15 = (char *)0x2ccceadc;
    do {
      pcVar5 = pcVar15;
      pcVar15 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    *(char **)(unaff_r7 + 0xa0) = pcVar5 + -0x2ccceadc;
    *(undefined4 *)(unaff_r7 + 0xa4) = 0;
    *(undefined2 *)(unaff_r7 + 0xac) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = 0x2ccceadc;
    *(undefined2 *)(unaff_r7 + 0xae) = 0x405;
    piVar14 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
    if (piVar14 == (int *)0x3) {
      unaff_r8 = (int *)unaff_r6[2];
      piVar14 = (int *)0x3;
      do {
        piVar20 = piVar13;
        if (piVar14 != (int *)0x3) goto LAB_0c524b7c;
        if (unaff_r8 == (int *)(unaff_r6[2] + *unaff_r6 * 0x20)) goto LAB_0c52571a;
        uVar1 = *(ushort *)(unaff_r7 + 0xae);
        piVar6 = (int *)0x3;
        if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524bd6;
        uVar3 = *(ushort *)((int)unaff_r8 + 0xe);
        if (-1 < (int)((uint)uVar3 << 0x15)) goto LAB_0c524be2;
        if ((uVar1 & 0x1000) == 0) {
          piVar6 = *(int **)(unaff_r7 + 0xa0);
        }
        else {
          piVar6 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0xad));
        }
        if ((uVar3 & 0x1000) == 0) {
          in_r12 = (int *)*unaff_r8;
        }
        else {
          in_r12 = (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd));
        }
        if (piVar6 == in_r12) {
          piVar14 = unaff_r4;
          if ((uVar1 & 0x1000) == 0) {
            piVar14 = *(int **)(unaff_r7 + 0xa8);
          }
          piVar6 = unaff_r8;
          if ((uVar3 & 0x1000) == 0) {
            piVar6 = (int *)unaff_r8[2];
          }
          if (piVar14 == piVar6) goto LAB_0c52571a;
          iVar8 = FUN_0ca4ed90();
          piVar14 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
          if (iVar8 == 0) goto code_r0x0c525714;
        }
        unaff_r8 = unaff_r8 + 8;
      } while( true );
    }
    goto LAB_0c524bf2;
  }
LAB_0c525482:
  piVar14 = *(int **)(unaff_r7 + 0xc4);
  if (piVar14 == (int *)0x0) goto LAB_0c52557a;
  goto LAB_0c52548a;
code_r0x0c525714:
  if (piVar14 != (int *)0x3) goto LAB_0c524efa;
LAB_0c52571a:
  if (unaff_r8 != (int *)(unaff_r6[2] + *unaff_r6 * 0x20)) {
    unaff_r8 = (int *)FUN_0c384214(unaff_r6,0x2ccceadc);
    if ((int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15) < 0) {
      iVar8 = 0;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13)) {
        unaff_r8 = (int *)unaff_r8[2];
      }
      puVar19 = (undefined4 *)0x2cdba3d8;
      do {
        uVar16 = *puVar19;
        *(int *)(unaff_r7 + 8) = iVar8;
        iVar11 = func_0x0c597140(uVar16,unaff_r8);
        iVar8 = *(int *)(unaff_r7 + 8);
        if (iVar11 == 0) {
          uVar10 = *(byte *)(puVar19 + 1) & 0x3f;
          bVar2 = *(byte *)(puVar19 + 1) >> 6;
          in_r12 = (int *)(1 << uVar10);
          piVar7[(uint)bVar2 * 2 + 0x24] = piVar7[(uint)bVar2 * 2 + 0x24] | (uint)in_r12;
          piVar7[(uint)bVar2 * 2 + 0x25] =
               piVar7[(uint)bVar2 * 2 + 0x25] |
               1 << (uVar10 - 0x20 & 0xff) | 1U >> (0x20 - uVar10 & 0xff);
        }
        iVar8 = iVar8 + 1;
        puVar19 = puVar19 + 2;
      } while (iVar8 != 4);
    }
  }
  unaff_r6 = unaff_r6 + 4;
  goto LAB_0c5255be;
LAB_0c52548a:
  iVar8 = *piVar14;
  if (iVar8 == 0) {
LAB_0c525568:
    if (piVar14[4] != 0) {
      FUN_0c9c1eac(piVar14[4],1);
    }
    FUN_0c9c1eac(piVar14,0x14);
LAB_0c52557a:
    FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0xd0));
    if (*(int *)(unaff_r7 + 0xcc) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0xcc),1);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
    }
    return 1;
  }
  if (iVar8 == piVar14[2]) {
    *(undefined4 *)(iVar8 + 4) = 0;
    goto LAB_0c525568;
  }
  iVar8 = *(int *)(iVar8 + 8);
  FUN_0ca57f88();
  *piVar14 = iVar8;
  goto LAB_0c52548a;
code_r0x0c524e32:
  if ((int)piVar14 << 0x15 < 0) goto LAB_0c524f06;
  piVar14 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  iVar8 = -1;
  piVar13 = piVar14;
  goto LAB_0c524c14;
}


