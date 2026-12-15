// FUN_0c6a9cd8 @ 0xc6a9cd8  (thumb)

undefined4 FUN_0c6a9cd8(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined1 uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  uint uStack_3c;
  undefined4 uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc67278,0x2cc68e54,0x2cdcfb68);
    return 0xffffffff;
  }
  iVar5 = FUN_0c8fd2c8();
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc672a0,0x2cc68e54,0x2cdcfb68);
    return 0xffffffff;
  }
  piStack_30 = (int *)0x0;
  uStack_2c = 0;
  iVar6 = FUN_0c1ff578();
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc672bc,0x2cc68e54,0x2cdcfb50);
  }
  else {
    iVar7 = FUN_0c1ff808(iVar6,0x2cbf4c2c);
    if (iVar7 == 0) {
      FUN_0ca4ef40(3,0,0x2cc672dc,0x2cc68e54,0x2cdcfb50);
    }
    else {
      uVar8 = FUN_0ca4803c(*(undefined4 *)(iVar7 + 0x10));
      iVar7 = FUN_0c1ff808(iVar6,0x2cc66f98);
      if (iVar7 == 0) {
        FUN_0ca4ef40(3,0,0x2cc672fc,0x2cc68e54,0x2cdcfb50);
      }
      else {
        uVar1 = FUN_0ca4803c(*(undefined4 *)(iVar7 + 0x10));
        iVar7 = FUN_0c1ff808(iVar6,0x2cc66fc8);
        if (iVar7 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6731c,0x2cc68e54,0x2cdcfb50);
        }
        else {
          uVar2 = FUN_0ca4803c(*(undefined4 *)(iVar7 + 0x10));
          iVar7 = FUN_0c1ff808(iVar6,0x2cc67000);
          if (((iVar7 == 0) || (iVar7 = *(int *)(iVar7 + 0x10), iVar7 == 0)) ||
             (iVar7 = FUN_0ca4803c(), 7 < iVar7 - 1U)) {
            uVar19 = 8;
            FUN_0ca4ef40(4,0,0x2cc6733c,0x2cc68e54,0x2cdcfb50,iVar7,8,8);
          }
          else {
            uVar19 = (undefined1)iVar7;
          }
          uStack_34 = (uint)CONCAT12(uVar19,CONCAT11(uVar2,uVar1));
          iVar7 = FUN_0c1ff808(iVar6,0x2cc67034);
          if (iVar7 != 0) {
            uVar9 = FUN_0c1ff7bc();
            if ((int)uVar9 < 9) {
              if (0 < (int)uVar9) {
                uVar22 = uVar9;
                uStack_2c = uVar9 & 0xff;
                goto LAB_0c6a9da0;
              }
            }
            else {
              uVar22 = 8;
              FUN_0ca4ef40(4,0,0x2cc67394,0x2cc68e54,0x2cdcfb50,uVar9,8);
              uStack_2c = uVar22;
LAB_0c6a9da0:
              piStack_30 = (int *)ps_record_2(uVar22,0xc);
              if (piStack_30 == (int *)0x0) {
                FUN_0ca4ef40(3,0,0x2cc673cc,0x2cc68e54,0x2cdcfb50);
                FUN_0c1feff0(iVar6);
                goto LAB_0c6aa328;
              }
              uStack_3c = 0;
              piVar21 = piStack_30;
              do {
                iVar10 = FUN_0c1ff7dc(iVar7,uStack_3c);
                if (iVar10 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc673f0,0x2cc68e54,0x2cdcfb3c,uStack_3c);
LAB_0c6aa214:
                  FUN_0ca4ef40(3,0,0x2cc6768c,0x2cc68e54,0x2cdcfb50);
                  FUN_0c1feff0(iVar6);
                  piVar21 = piStack_30;
                  goto LAB_0c6aa25e;
                }
                iVar11 = FUN_0c1ff808(iVar10,0x2cc67068);
                if (iVar11 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc67418,0x2cc68e54,0x2cdcfb3c);
                  goto LAB_0c6aa214;
                }
                uVar1 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
                *(undefined1 *)(piVar21 + 1) = uVar1;
                iVar11 = FUN_0c1ff808(iVar10,0x2ccba7d4);
                *(char *)((int)piVar21 + 5) = (char)piVar21[1];
                if (((iVar11 != 0) && (*(int *)(iVar11 + 0x10) != 0)) &&
                   (uVar9 = FUN_0ca4803c(), uVar9 < 8)) {
                  *(char *)((int)piVar21 + 5) = (char)uVar9;
                }
                iVar11 = FUN_0c1ff808(iVar10,0x2cc67074);
                if (iVar11 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc67440,0x2cc68e54,0x2cdcfb3c);
                  goto LAB_0c6aa214;
                }
                bVar3 = func_0x0c5975d8(*(undefined4 *)(iVar11 + 0x10));
                iVar12 = FUN_0ca57fd4(bVar3 + 1);
                *piVar21 = iVar12;
                if (iVar12 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc67470,0x2cc68e54,0x2cdcfb3c);
                  goto LAB_0c6aa214;
                }
                func_0x0c596378(iVar12,*(undefined4 *)(iVar11 + 0x10));
                iVar10 = FUN_0c1ff808(iVar10,0x2cc670a8);
                if (iVar10 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc67494,0x2cc68e54,0x2cdcfb3c);
                  if (*piVar21 != 0) {
                    FUN_0ca57f88();
                    *piVar21 = 0;
                  }
                  goto LAB_0c6aa214;
                }
                uVar9 = FUN_0c1ff7bc();
                if (0 < (int)uVar9) {
                  *(short *)((int)piVar21 + 6) = (short)uVar9;
                  puVar13 = (undefined4 *)ps_record_2(uVar9,0x18);
                  piVar21[2] = (int)puVar13;
                  if (puVar13 == (undefined4 *)0x0) {
                    FUN_0ca4ef40(3,0,0x2cc674b8,0x2cc68e54,0x2cdcfb3c);
                    if (*piVar21 != 0) {
                      FUN_0ca57f88();
                      *piVar21 = 0;
                    }
                    goto LAB_0c6aa214;
                  }
                  uVar14 = FUN_0c1ff7bc(iVar10);
                  uVar20 = uVar9 & 0xff;
                  if ((int)uVar14 <= (int)(uVar9 & 0xff)) {
                    uVar20 = uVar14;
                  }
                  if (0 < (int)uVar20) {
                    uVar9 = 0;
                    do {
                      iVar11 = FUN_0c1ff7dc(iVar10,uVar9);
                      if (iVar11 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc674e0,0x2cc68e54,0x2cdcfb28,uVar9);
LAB_0c6aa0c4:
                        FUN_0ca4ef40(3,0,0x2cc67664,0x2cc68e54,0x2cdcfb3c);
                        if (*piVar21 != 0) {
                          FUN_0ca57f88();
                          *piVar21 = 0;
                        }
                        if (piVar21[2] != 0) {
                          FUN_0ca57f88();
                          piVar21[2] = 0;
                        }
                        goto LAB_0c6aa214;
                      }
                      iVar12 = FUN_0c1ff808(iVar11,0x2cc2ddf4);
                      if (iVar12 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc6750c,0x2cc68e54,0x2cdcfb28,uVar9);
                        goto LAB_0c6aa0c4;
                      }
                      uVar15 = FUN_0ca4803c(*(undefined4 *)(iVar12 + 0x10));
                      *puVar13 = uVar15;
                      iVar12 = FUN_0c1ff808(iVar11,0x2cc67108);
                      if (iVar12 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc67538,0x2cc68e54,0x2cdcfb28,uVar9);
                        goto LAB_0c6aa0c4;
                      }
                      uVar15 = FUN_0ca4803c(*(undefined4 *)(iVar12 + 0x10));
                      puVar13[1] = uVar15;
                      iVar12 = FUN_0c1ff808(iVar11,0x2cbd5034);
                      if (iVar12 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc67568,0x2cc68e54,0x2cdcfb28,uVar9);
                        goto LAB_0c6aa0c4;
                      }
                      uVar15 = FUN_0ca4803c(*(undefined4 *)(iVar12 + 0x10));
                      puVar13[2] = uVar15;
                      uVar14 = FUN_0c1ff808(iVar11,0x2cc6716c);
                      if ((uVar14 != 0) && (uVar14 = *(uint *)(uVar14 + 0x10), uVar14 != 0)) {
                        bVar3 = FUN_0ca4803c();
                        uVar14 = (uint)bVar3;
                      }
                      *(short *)(puVar13 + 3) = (short)uVar14;
                      iVar12 = FUN_0c1ff808(iVar11,0x2cc671a4);
                      if (iVar12 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc67590,0x2cc68e54,0x2cdcfb28,uVar9);
                        goto LAB_0c6aa0c4;
                      }
                      uVar1 = FUN_0ca4803c(*(undefined4 *)(iVar12 + 0x10));
                      *(undefined1 *)(puVar13 + 4) = uVar1;
                      iVar12 = FUN_0c1ff808(iVar11,0x2cc671d4);
                      if (iVar12 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc675bc,0x2cc68e54,0x2cdcfb28,uVar9);
                        goto LAB_0c6aa0c4;
                      }
                      uVar1 = FUN_0ca4803c(*(undefined4 *)(iVar12 + 0x10));
                      *(undefined1 *)((int)puVar13 + 0x11) = uVar1;
                      iVar12 = FUN_0c1ff808(iVar11,0x2cc66f98);
                      if (iVar12 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc675e8,0x2cc68e54,0x2cdcfb28,uVar9);
                        goto LAB_0c6aa0c4;
                      }
                      uVar1 = FUN_0ca4803c(*(undefined4 *)(iVar12 + 0x10));
                      *(undefined1 *)((int)puVar13 + 0x12) = uVar1;
                      iVar12 = FUN_0c1ff808(iVar11,0x2cc66fc8);
                      if (iVar12 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc67614,0x2cc68e54,0x2cdcfb28,uVar9);
                        goto LAB_0c6aa0c4;
                      }
                      uVar1 = FUN_0ca4803c(*(undefined4 *)(iVar12 + 0x10));
                      *(undefined1 *)((int)puVar13 + 0x13) = uVar1;
                      if (((*(short *)(puVar13 + 3) == 1) &&
                          (iVar11 = FUN_0c1ff808(iVar11,0x2cc66a18), iVar11 != 0)) &&
                         (iVar12 = FUN_0c2002d0(), iVar12 != 0)) {
                        uVar14 = FUN_0c1ff7bc(iVar11);
                        uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
                        uVar18 = uVar14 & 0xffff;
                        *(short *)((int)puVar13 + 0xe) = (short)uVar14;
                        if (uVar18 != 0) {
                          iVar12 = ps_record_2(uVar18,0xc);
                          puVar13[5] = iVar12;
                          if (iVar12 == 0) {
                            FUN_0ca4ef40(3,0,0x2cc67640,0x2cc68e54,0x2cdcfb28);
                            goto LAB_0c6aa0c4;
                          }
                          uVar14 = 0;
                          iVar12 = 0;
                          do {
                            iVar16 = FUN_0c1ff7dc(iVar11,uVar14);
                            if (((iVar16 != 0) && (iVar17 = FUN_0c2002ec(), iVar17 != 0)) &&
                               ((iVar16 = FUN_0c1ff808(iVar16,0x2cc1b6f0), iVar16 != 0 &&
                                (*(int *)(iVar16 + 0x10) != 0)))) {
                              uVar4 = func_0x0c5975d8();
                              iVar17 = puVar13[5];
                              uVar15 = FUN_0ca57fd4(uVar4 + 1);
                              *(undefined4 *)(iVar17 + iVar12) = uVar15;
                              if (*(int *)(puVar13[5] + iVar12) != 0) {
                                func_0x0c596378(*(int *)(puVar13[5] + iVar12),
                                                *(undefined4 *)(iVar16 + 0x10));
                              }
                            }
                            uVar14 = uVar14 + 1;
                            iVar12 = iVar12 + 0xc;
                          } while ((uVar14 & 0xffff) < (uint)*(ushort *)((int)puVar13 + 0xe));
                        }
                      }
                      uVar9 = uVar9 + 1;
                      puVar13 = puVar13 + 6;
                    } while (uVar20 != uVar9);
                  }
                }
                uStack_3c = uStack_3c + 1;
                piVar21 = piVar21 + 3;
              } while (uVar22 != uStack_3c);
            }
            *param_2 = uVar8;
            param_2[1] = uStack_34;
            param_2[2] = piStack_30;
            param_2[3] = uStack_2c;
            FUN_0c1feff0(iVar6);
            uVar8 = 0;
            goto LAB_0c6aa082;
          }
          FUN_0ca4ef40(3,0,0x2cc67374,0x2cc68e54,0x2cdcfb50);
        }
      }
    }
    FUN_0c1feff0(iVar6);
  }
  goto LAB_0c6aa328;
LAB_0c6aa25e:
  do {
    iVar6 = piVar21[2];
    if (iVar6 != 0) {
      uVar9 = (uint)*(ushort *)((int)piVar21 + 6);
      if (uVar9 == 0) {
LAB_0c6aa240:
        FUN_0ca57f88();
        piVar21[2] = 0;
      }
      else {
        uVar22 = 0;
        do {
          iVar10 = iVar6 + uVar22 * 0x18;
          iVar7 = *(int *)(iVar10 + 0x14);
          if (iVar7 != 0) {
            uVar9 = (uint)*(ushort *)(iVar10 + 0xe);
            if (uVar9 == 0) {
LAB_0c6aa2b6:
              FUN_0ca57f88(iVar7);
              *(undefined4 *)(iVar10 + 0x14) = 0;
            }
            else {
              uVar20 = 0;
              do {
                while (*(int *)(iVar7 + uVar20 * 0xc) == 0) {
                  uVar20 = uVar20 + 1;
                  if (uVar9 <= (uVar20 & 0xffff)) goto LAB_0c6aa2b4;
                }
                FUN_0ca57f88();
                uVar14 = uVar20 + 1;
                *(undefined4 *)(*(int *)(iVar10 + 0x14) + uVar20 * 0xc) = 0;
                uVar9 = (uint)*(ushort *)(iVar10 + 0xe);
                iVar7 = *(int *)(iVar10 + 0x14);
                uVar20 = uVar14;
              } while ((uVar14 & 0xffff) < uVar9);
LAB_0c6aa2b4:
              if (iVar7 != 0) goto LAB_0c6aa2b6;
            }
            uVar9 = (uint)*(ushort *)((int)piVar21 + 6);
            iVar6 = piVar21[2];
          }
          uVar22 = uVar22 + 1 & 0xff;
        } while (uVar22 < uVar9);
        if (iVar6 != 0) goto LAB_0c6aa240;
      }
      if (*piVar21 != 0) {
        FUN_0ca57f88();
        *piVar21 = 0;
      }
    }
    piVar21 = piVar21 + 3;
  } while (piVar21 != piStack_30 + (short)(ushort)(byte)uStack_2c * 3);
  FUN_0ca57f88(piStack_30);
LAB_0c6aa328:
  uVar8 = 0xffffffff;
LAB_0c6aa082:
  FUN_0ca57f88(iVar5);
  return uVar8;
}


