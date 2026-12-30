// FUN_0c794c60 @ 0xc794c60  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c794c60(int param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  code *pcVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  char *pcVar12;
  code *unaff_r4;
  code *unaff_r5;
  undefined4 uVar13;
  code *unaff_r6;
  code *unaff_r8;
  int *piVar14;
  int unaff_r10;
  int *unaff_r11;
  uint uVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  code *pcStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  
  piVar14 = (int *)(uint)*(ushort *)((int)param_2 + 0xe);
  iVar9 = param_2[2];
  if (piVar14 != (int *)0x4) goto LAB_0c794d3c;
  unaff_r10 = iVar9 + 0x10;
LAB_0c794c7e:
  if (unaff_r10 + -0x10 != iVar9 + *param_2 * 0x10) {
    unaff_r4 = (code *)0x2cb434f4;
    do {
      pcVar8 = unaff_r4;
      unaff_r4 = pcVar8 + 1;
    } while (*unaff_r4 != (code)0x0);
    if (*(short *)(unaff_r10 + -2) == 3) {
      unaff_r8 = *(code **)(unaff_r10 + -8);
      unaff_r6 = unaff_r8 + *(int *)(unaff_r10 + -0x10) * 0x20;
      if (unaff_r8 == unaff_r6) goto LAB_0c794ccc;
      unaff_r4 = pcVar8 + -0x2cb434f3;
      pcVar8 = unaff_r8;
      do {
        unaff_r5 = pcVar8;
        unaff_r11 = param_2;
        if (-1 < (int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x15)) goto LAB_0c794d30;
        if ((int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x13) < 0) {
          if (unaff_r4 == (code *)(0xd - (uint)(byte)pcVar8[0xd])) goto LAB_0c794ce8;
        }
        else if (unaff_r4 == *(code **)pcVar8) goto LAB_0c794d48;
LAB_0c794cc6:
        unaff_r5 = pcVar8 + 0x20;
        pcVar8 = unaff_r5;
      } while (unaff_r5 != unaff_r6);
LAB_0c794ccc:
      do {
        unaff_r10 = unaff_r10 + 0x10;
        unaff_r11 = param_2;
        if (piVar14 == (int *)0x4) {
          iVar9 = param_2[2];
          goto LAB_0c794c7e;
        }
LAB_0c794d3c:
        while( true ) {
          FUN_0c124180(0x2cc8eadc,0x5e5,0);
LAB_0c794d48:
          pcVar8 = *(code **)(unaff_r5 + 8);
          param_2 = unaff_r11;
LAB_0c794ce8:
          if ((pcVar8 != (code *)0x2cb434f4) &&
             (iVar9 = FUN_0c130b48(0x2cb434f4,pcVar8,unaff_r4), pcVar8 = unaff_r5, iVar9 != 0))
          goto LAB_0c794cc6;
          if (unaff_r5 == unaff_r6) break;
          pcVar1 = (char *)0x2cba21cc;
          do {
            pcVar12 = pcVar1;
            pcVar1 = pcVar12 + 1;
          } while (*pcVar1 != '\0');
          unaff_r4 = (code *)(pcVar12 + -0x2cba21cb);
          while( true ) {
            unaff_r11 = param_2;
            if (-1 < (int)((uint)*(ushort *)(unaff_r8 + 0xe) << 0x15)) goto LAB_0c794d30;
            if (-1 < (int)((uint)*(ushort *)(unaff_r8 + 0xe) << 0x13)) break;
            pcVar8 = unaff_r8;
            if (unaff_r4 == (code *)(0xd - (uint)(byte)unaff_r8[0xd])) goto LAB_0c794d6c;
LAB_0c794d26:
            unaff_r8 = unaff_r8 + 0x20;
            if (unaff_r8 == unaff_r6) goto LAB_0c794ccc;
          }
          if (unaff_r4 != *(code **)unaff_r8) goto LAB_0c794d26;
          pcVar8 = *(code **)(unaff_r8 + 8);
LAB_0c794d6c:
          if ((pcVar8 != (code *)0x2cba21cc) &&
             (iVar9 = FUN_0c130b48(0x2cba21cc,pcVar8,unaff_r4), iVar9 != 0)) goto LAB_0c794d26;
          if (unaff_r6 == unaff_r8) break;
          piVar14 = (int *)(**(code **)(*param_3 + 0x18))();
          pcVar1 = (char *)0x2cb434f4;
          do {
            pcVar12 = pcVar1;
            pcVar1 = pcVar12 + 1;
          } while (*pcVar1 != '\0');
          if (*(short *)(unaff_r10 + -2) != 3) goto LAB_0c794d4c;
          unaff_r4 = *(code **)(unaff_r10 + -8);
          unaff_r6 = unaff_r4 + *(int *)(unaff_r10 + -0x10) * 0x20;
          if (unaff_r4 == unaff_r6) {
LAB_0c794de6:
            uVar3 = (**(code **)(*piVar14 + 0x18))(piVar14);
            unaff_r8 = (code *)0x2cba21cc;
            FUN_0c79479c(param_1,unaff_r4 + 0x10,uVar3);
            pcVar1 = (char *)0x2cba21cc;
            do {
              pcVar12 = pcVar1;
              pcVar1 = pcVar12 + 1;
            } while (*pcVar12 != '\0');
            if (*(short *)(unaff_r10 + -2) == 3) {
              unaff_r6 = *(code **)(unaff_r10 + -8);
              pcVar8 = unaff_r6 + *(int *)(unaff_r10 + -0x10) * 0x20;
              for (unaff_r5 = unaff_r6; unaff_r4 = unaff_r6, unaff_r5 != pcVar8;
                  unaff_r5 = unaff_r5 + 0x20) {
                if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xe) << 0x15)) goto LAB_0c794d30;
                if ((int)((uint)*(ushort *)(unaff_r5 + 0xe) << 0x13) < 0) {
                  pcVar7 = unaff_r5;
                  if (pcVar12 + -0x2cba21cc == (char *)(0xd - (uint)(byte)unaff_r5[0xd])) {
LAB_0c794e60:
                    if ((pcVar7 == (code *)0x2cba21cc) ||
                       (iVar9 = FUN_0c130b48(0x2cba21cc), iVar9 == 0)) break;
                  }
                }
                else if (pcVar12 + -0x2cba21cc == *(char **)unaff_r5) {
                  pcVar7 = *(code **)(unaff_r5 + 8);
                  goto LAB_0c794e60;
                }
              }
              if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0x1e) << 0x1b)) {
                pcVar1 = (char *)0x2cba21cc;
                do {
                  pcVar12 = pcVar1;
                  pcVar1 = pcVar12 + 1;
                } while (*pcVar12 != '\0');
                unaff_r5 = (code *)(pcVar12 + -0x2cba21cc);
                for (; unaff_r4 != pcVar8; unaff_r4 = unaff_r4 + 0x20) {
                  if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x15)) goto LAB_0c794d30;
                  if ((int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x13) < 0) {
                    pcVar7 = unaff_r4;
                    if (unaff_r5 == (code *)(0xd - (uint)(byte)unaff_r4[0xd])) {
LAB_0c794fc0:
                      if ((pcVar7 == (code *)0x2cba21cc) ||
                         (iVar9 = FUN_0c130b48(0x2cba21cc,pcVar7,unaff_r5), iVar9 == 0)) break;
                    }
                  }
                  else if (unaff_r5 == *(code **)unaff_r4) {
                    pcVar7 = *(code **)(unaff_r4 + 8);
                    goto LAB_0c794fc0;
                  }
                }
                if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x1e) << 0x16)) goto LAB_0c794f5e;
                if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x1e) << 0x1b)) goto LAB_0c79522a;
                uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
                uVar13 = *(undefined4 *)(unaff_r4 + 0x14);
                iVar9 = FUN_0c67e3b8(uVar3,uVar13,0xd586b834,0xc7efffff);
                if (iVar9 == 0) goto LAB_0c794f5e;
                iVar9 = FUN_0c67e3a4(uVar3,uVar13,0xd586b834,0x47efffff);
                if (iVar9 == 0) goto LAB_0c794f5e;
              }
              unaff_r4 = *(code **)(*piVar14 + 0x14);
              do {
                pcVar7 = unaff_r8;
                unaff_r8 = pcVar7 + 1;
              } while (*pcVar7 != (code)0x0);
              unaff_r5 = pcVar7 + -0x2cba21cc;
              for (; pcVar8 != unaff_r6; unaff_r6 = unaff_r6 + 0x20) {
                if (-1 < (int)((uint)*(ushort *)(unaff_r6 + 0xe) << 0x15)) goto LAB_0c794d30;
                if ((int)((uint)*(ushort *)(unaff_r6 + 0xe) << 0x13) < 0) {
                  pcVar7 = unaff_r6;
                  if (unaff_r5 == (code *)(0xd - (uint)(byte)unaff_r6[0xd])) {
LAB_0c794f02:
                    if ((pcVar7 == (code *)0x2cba21cc) ||
                       (iVar9 = FUN_0c130b48(0x2cba21cc,pcVar7,unaff_r5), iVar9 == 0)) break;
                  }
                }
                else if (unaff_r5 == *(code **)unaff_r6) {
                  pcVar7 = *(code **)(unaff_r6 + 8);
                  goto LAB_0c794f02;
                }
              }
              uVar11 = (uint)*(ushort *)(unaff_r6 + 0x1e);
              if (-1 < (int)(uVar11 << 0x1b)) {
LAB_0c79522a:
                FUN_0c124180(0x2cc8eadc,0x677,0);
LAB_0c795236:
                heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if ((int)(uVar11 << 0x16) < 0) {
                uVar17 = *(undefined8 *)(unaff_r6 + 0x10);
              }
              else if ((int)(uVar11 << 0x1a) < 0) {
                uVar17 = FUN_0c67ddd8(*(undefined4 *)(unaff_r6 + 0x10));
              }
              else if ((int)(uVar11 << 0x19) < 0) {
                uVar17 = FUN_0c67ddb8(*(undefined4 *)(unaff_r6 + 0x10));
              }
              else {
                if ((int)(uVar11 << 0x18) < 0) goto LAB_0c7951f0;
                if (-1 < (int)(uVar11 << 0x17)) goto LAB_0c7951e4;
                uVar17 = FUN_0c67de40(*(undefined4 *)(unaff_r6 + 0x10),
                                      *(undefined4 *)(unaff_r6 + 0x14));
              }
              do {
                fVar4 = (float)FUN_0c67e49c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
                (*unaff_r4)(piVar14,(int)(fVar4 * 1000.0));
LAB_0c794f5e:
                unaff_r8 = (code *)0x2ccbacd0;
                (**(code **)(*param_3 + 0x1c))(param_3,piVar14);
                pcVar1 = (char *)0x2ccbacd0;
                do {
                  pcVar12 = pcVar1;
                  pcVar1 = pcVar12 + 1;
                } while (*pcVar12 != '\0');
                if (*(short *)(unaff_r10 + -2) != 3) break;
                unaff_r4 = *(code **)(unaff_r10 + -8);
                unaff_r5 = (code *)(pcVar12 + -0x2ccbacd0);
                unaff_r6 = unaff_r4 + *(int *)(unaff_r10 + -0x10) * 0x20;
LAB_0c794f92:
                if (unaff_r4 == unaff_r6) {
LAB_0c79502a:
                  piVar14 = (int *)(uint)*(ushort *)((int)param_2 + 0xe);
                  goto LAB_0c794ccc;
                }
                if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x15)) goto LAB_0c794d30;
                if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x13)) goto LAB_0c79519e;
                pcVar8 = unaff_r4;
                if (unaff_r5 != (code *)(0xd - (uint)(byte)unaff_r4[0xd])) {
LAB_0c794fae:
                  unaff_r4 = unaff_r4 + 0x20;
                  goto LAB_0c794f92;
                }
LAB_0c79500c:
                if ((pcVar8 != unaff_r8) &&
                   (iVar9 = FUN_0c130b48(0x2ccbacd0,pcVar8,unaff_r5), iVar9 != 0))
                goto LAB_0c794fae;
                unaff_r8 = (code *)(uint)*(ushort *)(unaff_r4 + 0x1e);
                if ((unaff_r8 != (code *)0x4) || (*(int *)(unaff_r4 + 0x10) == 0))
                goto LAB_0c79502a;
                pcStack_30 = (code *)0x0;
                pcStack_2c = (code *)0x0;
                iVar9 = *(int *)(unaff_r4 + 0x18);
                pcStack_34 = (code *)0x0;
                if ((int)((uint)*(ushort *)(iVar9 + 0xe) << 0x15) < 0) {
                  pcVar8 = *(code **)(*piVar14 + 0x20);
                  if (-1 < (int)((uint)*(ushort *)(iVar9 + 0xe) << 0x13)) {
                    iVar9 = *(int *)(iVar9 + 8);
                  }
                  uVar3 = FUN_0c78f7f4(*(undefined4 *)(param_1 + 0x38),iVar9);
                  (*pcVar8)(piVar14,uVar3);
                  unaff_r8 = (code *)(uint)*(ushort *)(unaff_r4 + 0x1e);
                }
                unaff_r5 = (code *)0x1;
LAB_0c795060:
                if (unaff_r8 != (code *)0x4) goto LAB_0c795192;
                if (*(code **)(unaff_r4 + 0x10) <= unaff_r5) {
                  piVar14 = (int *)(**(code **)(*piVar14 + 0x24))(piVar14);
                  if (*(code **)(*piVar14 + 0x10) != (code *)&UNK_0c853971) {
                    (**(code **)(*piVar14 + 0x10))(piVar14,&pcStack_34);
                  }
                  if (pcStack_34 != (code *)0x0) {
                    pcStack_30 = pcStack_34;
                    FUN_0c688864(pcStack_34,(int)pcStack_2c - (int)pcStack_34);
                  }
                  goto LAB_0c79502a;
                }
                iVar9 = *(int *)(unaff_r4 + 0x18);
                puVar10 = (undefined8 *)(iVar9 + (int)unaff_r5 * 0x10);
                uVar2 = *(ushort *)((int)puVar10 + 0xe);
                uVar11 = (uint)uVar2;
                unaff_r6 = (code *)(uVar11 & 0x10);
                if ((uVar2 & 0x200) != 0) {
                  if ((uVar2 & 0x10) == 0) goto LAB_0c79522a;
                  uVar17 = *puVar10;
LAB_0c79508c:
                  uVar3 = FUN_0c67e49c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
                  if (pcStack_30 < pcStack_2c) {
                    pcVar8 = pcStack_30 + 4;
                    if (pcStack_30 != (code *)0x0) {
                      *(undefined4 *)pcStack_30 = uVar3;
                      unaff_r8 = (code *)(uint)*(ushort *)(unaff_r4 + 0x1e);
                    }
                  }
                  else {
                    iVar9 = (int)pcStack_30 - (int)pcStack_34;
                    uVar11 = (iVar9 >> 2) + 1;
                    if (0x3fffffff < uVar11) goto LAB_0c795236;
                    iVar5 = (int)pcStack_2c - (int)pcStack_34 >> 2;
                    if ((uint)((int)pcStack_2c - (int)pcStack_34) < 0x7ffffff9) {
                      uVar15 = iVar5 * 2;
                      if (((uint)(iVar5 * 2) < uVar11) || (uVar11 = uVar15, uVar15 != 0))
                      goto LAB_0c7950e2;
                      iVar5 = 0;
                    }
                    else {
                      uVar11 = 0x3fffffff;
LAB_0c7950e2:
                      iVar5 = FUN_0c689664(uVar11 << 2);
                      uVar15 = uVar11;
                    }
                    unaff_r6 = (code *)(iVar5 + uVar15 * 4);
                    puVar6 = (undefined4 *)(iVar5 + iVar9);
                    if (puVar6 != (undefined4 *)0x0) {
                      *puVar6 = uVar3;
                    }
                    pcVar8 = pcStack_30;
                    puVar16 = puVar6;
                    while (pcStack_34 != pcVar8) {
                      pcVar8 = pcVar8 + -4;
                      puVar16 = puVar16 + -1;
                      *puVar16 = *(undefined4 *)pcVar8;
                    }
                    uVar11 = (uint)((int)pcStack_30 - (int)pcStack_34) >> 2;
                    pcStack_34 = (code *)(puVar6 + -uVar11);
                    pcVar7 = pcStack_30 + uVar11 * -4;
                    pcStack_30 = (code *)(puVar6 + 1);
                    pcVar8 = unaff_r6;
                    if (pcVar7 != (code *)0x0) {
                      iVar9 = (int)pcStack_2c - (int)pcVar7;
                      pcStack_2c = unaff_r6;
                      FUN_0c688864(pcVar7,iVar9);
                      pcVar8 = pcStack_2c;
                    }
                    pcStack_2c = pcVar8;
                    unaff_r8 = (code *)(uint)*(ushort *)(unaff_r4 + 0x1e);
                    pcVar8 = pcStack_30;
                  }
LAB_0c7950a6:
                  pcStack_30 = pcVar8;
                  unaff_r5 = unaff_r5 + 1;
                  goto LAB_0c795060;
                }
                pcVar8 = pcStack_30;
                if ((uVar2 & 0x10) == 0) goto LAB_0c7950a6;
                unaff_r6 = (code *)(uVar11 << 0x1a);
                if ((int)unaff_r6 < 0) {
                  uVar17 = FUN_0c67ddd8(*(undefined4 *)(iVar9 + (int)unaff_r5 * 0x10));
                  goto LAB_0c79508c;
                }
                unaff_r6 = (code *)(uVar11 << 0x19);
                if ((int)unaff_r6 < 0) {
                  uVar17 = FUN_0c67ddb8(*(undefined4 *)(iVar9 + (int)unaff_r5 * 0x10));
                  goto LAB_0c79508c;
                }
                if ((int)(uVar11 << 0x18) < 0) {
                  uVar17 = FUN_0c67de50(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
                  goto LAB_0c79508c;
                }
                if ((int)(uVar11 << 0x17) < 0) {
                  uVar17 = FUN_0c67de40(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
                  goto LAB_0c79508c;
                }
LAB_0c7951e4:
                FUN_0c124180(0x2cc8eadc,0x67c,0);
LAB_0c7951f0:
                uVar17 = FUN_0c67de50(*(undefined4 *)(unaff_r6 + 0x10),
                                      *(undefined4 *)(unaff_r6 + 0x14));
              } while( true );
            }
            goto LAB_0c794d4c;
          }
          unaff_r5 = (code *)(pcVar12 + -0x2cb434f3);
          while ((int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x15) < 0) {
            if ((int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x13) < 0) {
              pcVar8 = unaff_r4;
              if (unaff_r5 == (code *)(0xd - (uint)(byte)unaff_r4[0xd])) {
LAB_0c794dd4:
                if ((pcVar8 == (code *)0x2cb434f4) ||
                   (iVar9 = FUN_0c130b48(0x2cb434f4,pcVar8,unaff_r5), iVar9 == 0))
                goto LAB_0c794de6;
              }
            }
            else if (unaff_r5 == *(code **)unaff_r4) {
              pcVar8 = *(code **)(unaff_r4 + 8);
              goto LAB_0c794dd4;
            }
            unaff_r4 = unaff_r4 + 0x20;
            if (unaff_r4 == unaff_r6) goto LAB_0c794de6;
          }
LAB_0c794d30:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
        }
      } while( true );
    }
LAB_0c794d4c:
    FUN_0c124180(0x2cc8eadc,0x483,0);
  }
  return;
LAB_0c795192:
  FUN_0c124180(0x2cc8eadc,0x5c0,0);
LAB_0c79519e:
  if (unaff_r5 != *(code **)unaff_r4) goto LAB_0c794fae;
  pcVar8 = *(code **)(unaff_r4 + 8);
  goto LAB_0c79500c;
}


