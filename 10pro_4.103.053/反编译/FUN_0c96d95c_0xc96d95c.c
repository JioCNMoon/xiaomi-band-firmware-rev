// FUN_0c96d95c @ 0xc96d95c  (thumb)

int FUN_0c96d95c(int param_1,int *param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  byte bVar17;
  
  if (param_2 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc96e01a);
    (*pcVar1)();
  }
  iVar4 = FUN_0ca58054(0xb8);
  if (iVar4 == 0) {
    return -0xc;
  }
  bVar15 = *(byte *)(*param_2 + 9);
  uVar13 = (uint)bVar15;
  if (uVar13 != 0) {
    iVar9 = 0;
    iVar11 = *(int *)(*param_2 + 4);
    iVar5 = (short)(ushort)bVar15 * 0x3c + iVar11;
    do {
      piVar12 = (int *)(iVar11 + 0xc);
      iVar11 = iVar11 + 0x3c;
      iVar9 = iVar9 + *piVar12;
    } while (iVar5 != iVar11);
    uVar13 = iVar9 * 0x28;
  }
  *(int **)(iVar4 + 0x70) = param_2;
  iRam2011b7a0 = iVar4;
  uVar6 = FUN_0ca58054((uint)*(byte *)(*param_2 + 9) * 0xe0);
  *(undefined4 *)(iVar4 + 0x60) = uVar6;
  iVar9 = FUN_0ca58054(uVar13);
  iVar5 = *(int *)(iVar4 + 0x60);
  *(int *)(iVar4 + 0x74) = iVar9;
  if (iVar5 == 0) {
    iVar9 = -0xc;
LAB_0c96de82:
    iVar11 = *(int *)(iVar4 + 100);
    if (iVar11 == 0) goto LAB_0c96dbdc;
LAB_0c96db96:
    if (*(char *)(iVar4 + 0x68) != '\0') {
      uVar13 = 0;
      while( true ) {
        iVar5 = uVar13 * 0x88;
        FUN_0ca57f88(*(undefined4 *)(iVar11 + uVar13 * 0x88 + 0x48));
        uVar13 = uVar13 + 1;
        FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar4 + 100) + iVar5 + 0x4c));
        if ((uint)*(byte *)(iVar4 + 0x68) <= (uVar13 & 0xff)) break;
        iVar11 = *(int *)(iVar4 + 100);
      }
      iVar11 = *(int *)(iVar4 + 100);
    }
    FUN_0ca57f88(iVar11);
LAB_0c96dbd2:
    iVar5 = *(int *)(iVar4 + 0x60);
    if (iVar5 == 0) goto LAB_0c96dbdc;
  }
  else {
    piVar12 = *(int **)(iVar4 + 0x70);
    if (iVar9 == 0) {
      iVar9 = -0xc;
    }
    else {
      if (*(char *)(*piVar12 + 9) != '\0') {
        uVar13 = 0;
        iVar11 = 0;
        do {
          iVar14 = *(int *)(*param_2 + 4) + uVar13 * 0x3c;
          iVar9 = iVar5 + uVar13 * 0xe0;
          *(int *)(iVar9 + 0x28) = iVar14;
          *(int *)(iVar9 + 0x78) = *(int *)(iVar4 + 0x74) + iVar11 * 0x28;
          iVar11 = iVar11 + *(int *)(iVar14 + 0xc);
          *(undefined4 *)(iVar9 + 8) = 0x2ce0e874;
          *(undefined4 *)(iVar5 + uVar13 * 0xe0) = 0x2b;
          uVar6 = *(undefined4 *)(iVar14 + 0xc);
          *(undefined1 *)(iVar9 + 0xae) = 0xfe;
          *(undefined4 *)(iVar9 + 4) = uVar6;
          *(int *)(iVar9 + 0x24) = iVar4;
          uVar6 = *(undefined4 *)(iVar14 + 0x20);
          *(undefined4 *)(iVar9 + 0x88) = 0xfffffffe;
          *(undefined4 *)(iVar9 + 0x80) = uVar6;
          *(undefined4 *)(iVar9 + 0x84) = uVar6;
          uVar6 = *(undefined4 *)(iVar14 + 0x18);
          *(undefined4 *)(iVar9 + 0x94) = 0xfffffffe;
          *(undefined4 *)(iVar9 + 0x8c) = uVar6;
          uVar2 = *(undefined1 *)(iVar14 + 10);
          *(undefined1 *)(iVar9 + 0xac) = uVar2;
          if (*(int *)(iVar14 + 0x34) != 0) {
            pbVar7 = *(byte **)(iVar14 + 0x38);
            if (pbVar7 == (byte *)0x0) {
              FUN_0c96b58c(0x2ccedf94);
            }
            else {
              bVar15 = *pbVar7;
              if (bVar15 < 7) {
                bVar17 = pbVar7[1];
                if (bVar17 < 7) {
                  if (bVar15 < bVar17) {
                    bVar15 = pbVar7[2];
                    if (6 < bVar15) {
                      uVar6 = 2;
                      goto LAB_0c96dc0c;
                    }
                    if (bVar17 < bVar15) {
                      bVar17 = pbVar7[3];
                      if (6 < bVar17) {
                        uVar6 = 3;
                        bVar15 = bVar17;
                        goto LAB_0c96dc0c;
                      }
                      if (bVar15 < bVar17) {
                        bVar15 = pbVar7[4];
                        if (6 < bVar15) {
                          uVar6 = 4;
                          goto LAB_0c96dc0c;
                        }
                        if (bVar17 < bVar15) {
                          bVar17 = pbVar7[5];
                          if (6 < bVar17) {
                            uVar6 = 5;
                            bVar15 = bVar17;
                            goto LAB_0c96dc0c;
                          }
                          if (bVar15 < bVar17) {
                            bVar15 = pbVar7[6];
                            if (6 < bVar15) {
                              uVar6 = 6;
                              goto LAB_0c96dc0c;
                            }
                            if (bVar17 < bVar15) goto LAB_0c96dabc;
                            uVar6 = 6;
                            bVar17 = bVar15;
                          }
                          else {
                            uVar6 = 5;
                          }
                        }
                        else {
                          uVar6 = 4;
                          bVar17 = bVar15;
                        }
                      }
                      else {
                        uVar6 = 3;
                      }
                    }
                    else {
                      uVar6 = 2;
                      bVar17 = bVar15;
                    }
                  }
                  else {
                    uVar6 = 1;
                  }
                  FUN_0c96b58c(0x2ccedfe8,uVar2,uVar6,bVar17);
                  goto LAB_0c96db56;
                }
                uVar6 = 1;
                bVar15 = bVar17;
              }
              else {
                uVar6 = 0;
              }
LAB_0c96dc0c:
              FUN_0c96b58c(0x2ccedfbc,uVar2,uVar6,bVar15);
            }
LAB_0c96db56:
            iVar9 = -0x16;
            goto LAB_0c96db5a;
          }
          if (*(int *)(iVar14 + 0x38) != 0) {
            FUN_0c96b58c(0x2ccedf68);
            goto LAB_0c96db56;
          }
          FUN_0c96b58c(0x2ccede3c);
          pbVar7 = *(byte **)(iVar14 + 0x38);
          if (pbVar7 == (byte *)0x0) {
LAB_0c96dafe:
            iVar5 = 0;
          }
          else {
LAB_0c96dabc:
            bVar15 = *(byte *)(iVar14 + 0x33);
            if (*pbVar7 == bVar15) goto LAB_0c96dafe;
            if (pbVar7[1] == bVar15) {
              iVar5 = 1;
            }
            else if (pbVar7[2] == bVar15) {
              iVar5 = 2;
            }
            else if (pbVar7[3] == bVar15) {
              iVar5 = 3;
            }
            else if (pbVar7[4] == bVar15) {
              iVar5 = 4;
            }
            else if (pbVar7[5] == bVar15) {
              iVar5 = 5;
            }
            else {
              if (pbVar7[6] != bVar15) {
                FUN_0c96b58c(0x2ccede10,*(undefined1 *)(iVar14 + 10));
                goto LAB_0c96dafe;
              }
              iVar5 = 6;
            }
          }
          *(undefined2 *)(iVar9 + iVar5 * 2 + 0x9c) = 1;
          *(char *)(iVar9 + 0xaa) = (char)iVar5;
          *(byte *)(iVar9 + 0xaf) = *(byte *)(iVar9 + 0xaf) & 0xbf;
          *(undefined1 *)(iVar9 + 0xab) = 0xff;
          iVar9 = FUN_0c971fe8(iVar9,param_2[3]);
          if (iVar9 < 0) {
            if ((uVar13 & 0xff) != 0) {
              iVar5 = ((uVar13 & 0xff) - 1 & 0xff) * 0xe0;
              do {
                iVar11 = *(int *)(iVar4 + 0x60) + iVar5;
                iVar5 = iVar5 + -0xe0;
                FUN_0c9720b0(iVar11);
              } while (iVar5 != -0xe0);
            }
            goto LAB_0c96db5a;
          }
          uVar13 = uVar13 + 1;
          if ((uint)*(byte *)(**(int **)(iVar4 + 0x70) + 9) <= (uVar13 & 0xff)) break;
          iVar5 = *(int *)(iVar4 + 0x60);
        } while( true );
      }
      piVar12 = (int *)param_2[4];
      if (piVar12 == (int *)0x0) {
LAB_0c96dd6e:
        FUN_0c96e3e4(0);
        iVar5 = FUN_0c96f18c();
        if (iVar5 == 0) {
LAB_0c96dd7e:
          iVar5 = (**(code **)(param_2[2] + 0x10))(param_2[1],&UNK_0c96b049,iVar4);
          if (iVar5 == 0) {
            iVar9 = -5;
            goto LAB_0c96db5a;
          }
          iVar9 = (**(code **)(param_2[2] + 0x18))(param_2[1],0);
          if (-1 < iVar9) {
            iVar11 = *(int *)(iVar4 + 100);
            if (iVar11 == 0) {
              piVar12 = *(int **)(iVar4 + 0x70);
              if (*(char *)(*piVar12 + 9) != '\0') {
                iVar11 = 0;
                bVar15 = 0;
                do {
                  iVar9 = *(int *)(iVar4 + 0x60) + iVar11;
                  iVar9 = FUN_0c9f6534(iVar9,(uint)*(byte *)(*(int *)(iVar9 + 0x28) + 10) + param_1)
                  ;
                  if (iVar9 < 0) goto LAB_0c96de0c;
                  bVar15 = bVar15 + 1;
                  iVar14 = *(int *)(iVar4 + 0x60) + iVar11;
                  *(byte *)(iVar14 + 0xaf) = *(byte *)(iVar14 + 0xaf) | 0x20;
                  piVar12 = *(int **)(iVar4 + 0x70);
                  iVar11 = iVar11 + 0xe0;
                } while (bVar15 < *(byte *)(*piVar12 + 9));
              }
LAB_0c96dfe8:
              (**(code **)(piVar12[2] + 8))(param_2[1]);
              (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x70) + 8))(param_2[1],0);
              FUN_0c9720e8(iVar4);
              FUN_0c96b58c(0x2ccee08c,0xfd);
              return iVar9;
            }
            if (*(char *)(iVar4 + 0x68) == '\0') {
LAB_0c96df8e:
              piVar12 = *(int **)(iVar4 + 0x70);
              uVar13 = (uint)*(byte *)(*piVar12 + 9);
              if (uVar13 != 0) {
                uVar10 = 0;
                do {
                  if ((1 << (uVar10 & 0xff) & *(uint *)(iVar4 + 0x6c)) == 0) {
                    iVar9 = *(int *)(iVar4 + 0x60) + uVar10 * 0xe0;
                    iVar9 = FUN_0c9f6534(iVar9,(uint)*(byte *)(*(int *)(iVar9 + 0x28) + 10) +
                                               param_1);
                    iVar11 = *(int *)(iVar4 + 0x60) + uVar10 * 0xe0;
                    if (iVar9 < 0) {
                      FUN_0c96b58c(0x2ccee078,*(undefined1 *)(*(int *)(iVar11 + 0x28) + 10),iVar9);
                      goto LAB_0c96de0c;
                    }
                    *(byte *)(iVar11 + 0xaf) = *(byte *)(iVar11 + 0xaf) | 0x20;
                    piVar12 = *(int **)(iVar4 + 0x70);
                    uVar13 = (uint)*(byte *)(*piVar12 + 9);
                  }
                  uVar10 = uVar10 + 1;
                } while ((uVar10 & 0xff) < uVar13);
              }
              goto LAB_0c96dfe8;
            }
            uVar13 = 0;
            while( true ) {
              iVar11 = iVar11 + uVar13 * 0x88;
              iVar14 = uVar13 * 0x88;
              iVar9 = FUN_0c9f6534(iVar11,(uint)**(byte **)(iVar11 + 0x28) + param_1);
              if (iVar9 < 0) break;
              uVar13 = uVar13 + 1;
              *(undefined1 *)(*(int *)(iVar4 + 100) + iVar14 + 0x5a) = 1;
              if ((uint)*(byte *)(iVar4 + 0x68) <= (uVar13 & 0xff)) goto LAB_0c96df8e;
              iVar11 = *(int *)(iVar4 + 100);
            }
            FUN_0c96b58c(0x2ccee05c,**(undefined1 **)(*(int *)(iVar4 + 100) + iVar14 + 0x28),iVar9);
LAB_0c96de0c:
            iVar11 = *(int *)(iVar4 + 100);
            if ((iVar11 != 0) && (uVar13 = (uint)*(byte *)(iVar4 + 0x68), uVar13 != 0)) {
              uVar10 = 0;
              do {
                while( true ) {
                  iVar14 = iVar11 + uVar10 * 0x88;
                  iVar16 = uVar10 * 0x88;
                  if (*(char *)(iVar14 + 0x5a) == '\0') break;
                  uVar10 = uVar10 + 1;
                  FUN_0c9f660c(iVar14,(uint)**(byte **)(iVar14 + 0x28) + param_1);
                  *(undefined1 *)(*(int *)(iVar4 + 100) + iVar16 + 0x5a) = 0;
                  uVar13 = (uint)*(byte *)(iVar4 + 0x68);
                  if (uVar13 <= (uVar10 & 0xff)) goto LAB_0c96de3c;
                  iVar11 = *(int *)(iVar4 + 100);
                }
                uVar10 = uVar10 + 1;
              } while ((uVar10 & 0xff) < uVar13);
            }
LAB_0c96de3c:
            iVar11 = *(int *)(iVar4 + 0x60);
            if ((iVar11 != 0) &&
               (uVar13 = (uint)*(byte *)(**(int **)(iVar4 + 0x70) + 9), uVar13 != 0)) {
              uVar10 = 0;
              do {
                while( true ) {
                  iVar14 = iVar11 + uVar10 * 0xe0;
                  iVar16 = uVar10 * 0xe0;
                  if (-1 < (int)((uint)*(byte *)(iVar14 + 0xaf) << 0x1a)) break;
                  uVar10 = uVar10 + 1;
                  FUN_0c9f660c(iVar14,(uint)*(byte *)(*(int *)(iVar14 + 0x28) + 10) + param_1);
                  iVar16 = *(int *)(iVar4 + 0x60) + iVar16;
                  *(byte *)(iVar16 + 0xaf) = *(byte *)(iVar16 + 0xaf) & 0xdf;
                  uVar13 = (uint)*(byte *)(**(int **)(iVar4 + 0x70) + 9);
                  if (uVar13 <= (uVar10 & 0xff)) goto LAB_0c96de6c;
                  iVar11 = *(int *)(iVar4 + 0x60);
                }
                uVar10 = uVar10 + 1;
              } while ((uVar10 & 0xff) < uVar13);
            }
          }
LAB_0c96de6c:
          (**(code **)(param_2[2] + 0x14))(param_2[1],iVar5);
          iVar5 = *(int *)(iVar4 + 0x60);
        }
        else {
          FUN_0c96b58c(0x2ccee034,iVar5);
          iVar9 = FUN_0c96f18c();
          if (iVar9 == 0) goto LAB_0c96dd7e;
          FUN_0c96b58c(0x2ccee048,iVar9);
LAB_0c96db5a:
          iVar5 = *(int *)(iVar4 + 0x60);
        }
        if (iVar5 == 0) goto LAB_0c96de82;
      }
      else {
        bVar15 = *(byte *)(piVar12 + 1);
        if (bVar15 == 0) goto LAB_0c96dd6e;
        *(byte *)(iVar4 + 0x68) = bVar15;
        iVar5 = FUN_0ca58054((uint)bVar15 * 0x88);
        *(int *)(iVar4 + 100) = iVar5;
        if (iVar5 == 0) {
          iVar9 = -0xc;
        }
        else {
          *(undefined4 *)(iVar4 + 0x6c) = 0;
          if ((char)piVar12[1] == '\0') goto LAB_0c96dd6e;
          uVar13 = 0;
          while( true ) {
            iVar9 = *piVar12 + uVar13 * 0x1c;
            iVar11 = iVar5 + uVar13 * 0x88;
            *(undefined4 *)(iVar11 + 8) = 0x2ce0e840;
            *(int *)(iVar11 + 0x24) = iVar4;
            *(int *)(iVar11 + 0x28) = iVar9;
            *(undefined4 *)(iVar5 + uVar13 * 0x88) = 0x2b;
            *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar9 + 0xc);
            *(undefined1 *)(iVar11 + 0x59) = 0;
            *(undefined4 *)(iVar11 + 0x50) = *(undefined4 *)(iVar9 + 0x10);
            *(undefined4 *)(iVar11 + 0x54) = *(undefined4 *)(iVar9 + 0x14);
            iVar5 = FUN_0ca58054((uint)*(byte *)(iVar9 + 8) << 2);
            *(int *)(iVar11 + 0x48) = iVar5;
            if (iVar5 == 0) break;
            iVar5 = FUN_0ca58054(*(int *)(iVar9 + 0xc) * 0x28);
            *(int *)(iVar11 + 0x4c) = iVar5;
            if (iVar5 == 0) break;
            uVar10 = 0;
            if (*(char *)(iVar9 + 8) != '\0') {
              do {
                cVar3 = *(char *)(*(int *)(iVar9 + 4) + uVar10);
                if (*(byte *)(*param_2 + 9) == 0) {
LAB_0c96e06e:
                  FUN_0c96b58c(0x2ccee014,uVar13 & 0xff,cVar3);
                  iVar9 = -0x16;
                  goto LAB_0c96e07e;
                }
                uVar8 = 0;
                iVar5 = *(int *)(iVar4 + 0x60);
                while (*(char *)(*(int *)(iVar5 + 0x28) + 10) != cVar3) {
                  uVar8 = uVar8 + 1;
                  iVar5 = iVar5 + 0xe0;
                  if (*(byte *)(*param_2 + 9) == uVar8) goto LAB_0c96e06e;
                }
                *(int *)(*(int *)(iVar11 + 0x48) + uVar10 * 4) = iVar5;
                if (0x1f < (uVar8 & 0xff)) {
                  FUN_0ca3dfe4(0x2ccedbc4,0x18a3,0);
                  goto LAB_0c96e100;
                }
                *(uint *)(iVar4 + 0x6c) = *(uint *)(iVar4 + 0x6c) | 1 << (uVar8 & 0xff);
                iVar5 = uVar10 * 4;
                uVar10 = uVar10 + 1;
                *(int *)(*(int *)(*(int *)(iVar11 + 0x48) + iVar5) + 0xb0) = iVar11;
              } while ((uVar10 & 0xff) < (uint)*(byte *)(iVar9 + 8));
            }
            uVar13 = uVar13 + 1;
            if ((uint)*(byte *)(piVar12 + 1) <= (uVar13 & 0xff)) goto LAB_0c96dd6e;
            iVar5 = *(int *)(iVar4 + 100);
          }
LAB_0c96e100:
          iVar9 = -0xc;
LAB_0c96e07e:
          if (*(char *)(iVar4 + 0x68) != '\0') {
            iVar5 = 0;
            bVar15 = 0;
            do {
              bVar15 = bVar15 + 1;
              FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar4 + 100) + iVar5 + 0x48));
              FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar4 + 100) + iVar5 + 0x4c));
              iVar5 = iVar5 + 0x88;
            } while (bVar15 < *(byte *)(iVar4 + 0x68));
          }
          FUN_0ca57f88(*(undefined4 *)(iVar4 + 100));
          *(undefined4 *)(iVar4 + 100) = 0;
          *(undefined1 *)(iVar4 + 0x68) = 0;
        }
        iVar5 = *(int *)(iVar4 + 0x60);
        if (iVar5 == 0) goto LAB_0c96dbdc;
      }
      piVar12 = *(int **)(iVar4 + 0x70);
    }
    if ((piVar12 != (int *)0x0) && (*(char *)(*piVar12 + 9) != '\0')) {
      iVar11 = (uint)(byte)(*(char *)(*piVar12 + 9) - 1) * 0xe0;
      while( true ) {
        iVar5 = iVar5 + iVar11;
        iVar11 = iVar11 + -0xe0;
        FUN_0c9720b0(iVar5);
        if (iVar11 == -0xe0) break;
        iVar5 = *(int *)(iVar4 + 0x60);
      }
      iVar11 = *(int *)(iVar4 + 100);
      if (iVar11 != 0) goto LAB_0c96db96;
      goto LAB_0c96dbd2;
    }
    iVar11 = *(int *)(iVar4 + 100);
    if (iVar11 != 0) goto LAB_0c96db96;
  }
  FUN_0ca57f88(iVar5);
LAB_0c96dbdc:
  if (*(int *)(iVar4 + 0x74) != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(iVar4);
  iRam2011b7a0 = 0;
  return iVar9;
}


