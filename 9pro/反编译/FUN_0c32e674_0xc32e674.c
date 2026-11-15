//  @ 0xc32e674  (thumb)

void FUN_0c32e674(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  ushort *puVar11;
  byte bVar12;
  char cVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  ushort *puVar20;
  uint uVar21;
  ushort *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  uint uVar25;
  short sVar26;
  bool bVar27;
  ushort *puStack_38;
  
  if (param_1 != 0) {
    if (*(char *)(param_3 + 4) == '\0') {
      uVar6 = FUN_0c3270f4(0,&UNK_0c3a7155);
      *(undefined1 *)(param_3 + 4) = uVar6;
    }
    FUN_0c328cb0(param_3[2],*(undefined1 *)(param_3 + 4),1);
    iVar8 = func_0x0c46a6de(*(undefined4 *)(*piRam200d513c + 0x10));
    puVar23 = (undefined1 *)*param_3;
    uVar21 = iVar8 + 1;
    while( true ) {
      iVar8 = *piRam200d513c;
      if ((undefined1 *)param_3[1] <= puVar23) break;
      uVar25 = (uint)(byte)puVar23[3];
      bVar12 = puVar23[uVar25 + 4];
      uVar24 = (uint)bVar12;
      if (uVar24 == 0) {
        iVar15 = 0;
      }
      else {
        iVar15 = uVar24 + 1;
      }
      puVar22 = (ushort *)func_0x0c30e954(iVar15 + uVar25 + 6);
      func_0x0c30e976(iVar8 + 0x10,puVar22);
      uVar14 = *(ushort *)(puVar23 + 1);
      if (uVar24 != 0) {
        uVar14 = ~((ushort)~(ushort)(((uint)uVar14 << 0x11) >> 0x10) >> 1);
      }
      *puVar22 = uVar14;
      if (uVar25 == 0x10) {
        *puVar22 = *puVar22 | 0x4000;
      }
      *(undefined1 *)((int)puVar22 + 5) = *(undefined1 *)(param_3 + 4);
      puVar10 = puVar23 + 4;
      uVar6 = *puVar23;
      puVar22[1] = (ushort)uVar21;
      *(undefined1 *)(puVar22 + 2) = uVar6;
      puVar20 = puVar22 + 3;
      puVar23 = puVar23 + uVar25 + 5;
      func_0x0c4349f0(puVar20,puVar10,uVar25);
      uVar21 = (uVar21 & 0xffff) + 1;
      if (uVar24 != 0) {
        if ((*puVar22 & 0x4000) == 0) {
          iVar8 = 2;
        }
        else {
          iVar8 = 0x10;
        }
        *(byte *)((int)puVar20 + iVar8) = bVar12;
        if ((*puVar22 & 0x4000) == 0) {
          iVar8 = 3;
        }
        else {
          iVar8 = 0x11;
        }
        iVar8 = iVar8 + (int)puVar20;
        func_0x0c4349f0(iVar8,puVar23,uVar24);
        if ((*puVar22 & 0x4000) == 0) {
          uVar14 = puVar22[3];
LAB_0c32e7d4:
          if (uVar14 == 0x2803) {
            *(char *)(iVar8 + 2) = (char)(uVar21 >> 8);
            *(char *)(iVar8 + 1) = (char)uVar21;
          }
        }
        else {
          iVar15 = func_0x0c06674e(puVar20,0x2c6f7ffc,0xc);
          if ((iVar15 == 0) && (iVar15 = func_0x0c06674e(puVar22 + 10,0x2c6f800a,2), iVar15 == 0)) {
            uVar14 = puVar22[9];
            goto LAB_0c32e7d4;
          }
        }
        puVar23 = puVar23 + uVar24;
      }
    }
    puVar22 = *(ushort **)(iVar8 + 0x10);
LAB_0c32e6ca:
    if (puVar22 != (ushort *)0x0) {
      uVar14 = *puVar22;
      if ((uVar14 & 0x4000) == 0) {
        bVar27 = puVar22[3] == 0x2802;
      }
      else {
        iVar8 = func_0x0c06674e(puVar22 + 3,0x2c6f7ffc,0xc);
        if (iVar8 == 0) {
          iVar8 = func_0x0c06674e(puVar22 + 10,0x2c6f800a,2);
          bVar27 = false;
          if (iVar8 == 0) {
            bVar27 = puVar22[9] == 0x2802;
          }
        }
        else {
          bVar27 = false;
        }
      }
      if (bVar27) {
        if ((uVar14 & 0x4000) == 0) {
          iVar8 = 3;
        }
        else {
          iVar8 = 0x11;
        }
        if (*(short *)((int)puVar22 + iVar8 + 8) == 0) {
          cVar13 = *(char *)((int)puVar22 + iVar8 + 6);
          cVar1 = *(char *)((int)puVar22 + iVar8 + 7);
          uVar3 = puVar22[1];
          puStack_38 = (ushort *)0x0;
          puVar11 = *(ushort **)(*piRam200d513c + 0x10);
          for (puVar20 = puVar11; puVar20 != (ushort *)0x0; puVar20 = *(ushort **)(puVar20 + -2)) {
            puVar19 = puStack_38;
            if ((int)((uint)*puVar20 << 0x11) < 0) {
              iVar15 = func_0x0c06674e(puVar20 + 3,0x2c6f7ffc,0xc);
              if (iVar15 == 0) {
                iVar15 = func_0x0c06674e(puVar20 + 10,0x2c6f800a,2);
                if ((((iVar15 != 0) || (puVar19 = puVar20, puVar20[9] != 0x2800)) &&
                    (iVar15 = func_0x0c06674e(puVar20 + 10,0x2c6f800a,2), puVar19 = puStack_38,
                    iVar15 == 0)) && (puVar20[9] == 0x2801)) {
                  puVar19 = puVar20;
                }
              }
            }
            else if ((ushort)(puVar20[3] + 0xd800) < 2) {
              puVar19 = puVar20;
            }
            puStack_38 = puVar19;
            if (uVar3 <= puVar20[1]) break;
          }
          if ((uVar14 & 0x4000) == 0) {
            iVar15 = 2;
          }
          else {
            iVar15 = 0x10;
          }
          cVar2 = *(char *)((int)puVar22 + iVar15 + 6);
          bVar12 = cVar2 - 4;
          iVar16 = (int)puVar22 + iVar8 + 10;
          puVar20 = (ushort *)0x0;
          do {
            do {
              puVar19 = puVar11;
              if (puVar20 == (ushort *)0x0) goto LAB_0c32e8c2;
LAB_0c32e8be:
              do {
                puVar19 = *(ushort **)(puVar20 + -2);
LAB_0c32e8c2:
                if (puVar19 == (ushort *)0x0) goto LAB_0c32e95c;
                uVar14 = *puVar19;
                puVar20 = puVar19;
                if ((uVar14 & 0x4000) == 0) {
                  if (1 < (ushort)(puVar19[3] + 0xd800)) goto LAB_0c32e8be;
                }
                else {
                  iVar17 = func_0x0c06674e(puVar19 + 3,0x2c6f7ffc,0xc);
                  if (iVar17 != 0) goto LAB_0c32e8be;
                  iVar17 = func_0x0c06674e(puVar19 + 10,0x2c6f800a,2);
                  if (((iVar17 != 0) || (puVar19[9] != 0x2800)) &&
                     ((iVar17 = func_0x0c06674e(puVar19 + 10,0x2c6f800a,2), iVar17 != 0 ||
                      (puVar19[9] != 0x2801)))) goto LAB_0c32e8be;
                }
                if ((uVar14 & 0x4000) == 0) {
                  iVar17 = 2;
                }
                else {
                  iVar17 = 0x10;
                }
                bVar5 = *(byte *)((int)puVar19 + iVar17 + 6);
                if (bVar12 == bVar5) {
                  if ((uVar14 & 0x4000) == 0) {
                    iVar17 = 3;
                  }
                  else {
                    iVar17 = 0x11;
                  }
                  iVar17 = func_0x0c06674e((int)puVar19 + iVar17 + 6,iVar16,bVar12);
                  bVar27 = iVar17 == 0;
                }
                else {
                  if (bVar12 < bVar5) {
                    if ((uVar14 & 0x4000) == 0) {
                      iVar17 = 3;
                    }
                    else {
                      iVar17 = 0x11;
                    }
                    iVar17 = func_0x0c06674e((int)puVar19 + iVar17 + 6,0x2c6f7ffc,0xc);
                    if (iVar17 == 0) {
                      if ((uVar14 & 0x4000) == 0) {
                        iVar17 = 0x11;
                      }
                      else {
                        iVar17 = 0x1f;
                      }
                      iVar17 = func_0x0c06674e((int)puVar19 + iVar17 + 6,0x2c6f800a,2);
                      sVar26 = 0;
                      if (iVar17 == 0) {
                        bVar27 = (uVar14 & 0x4000) != 0;
                        if (bVar27) {
                          iVar17 = 0x1d;
                        }
                        else {
                          iVar17 = 0xf;
                        }
                        if (bVar27) {
                          iVar18 = 0x1e;
                        }
                        else {
                          iVar18 = 0x10;
                        }
                        sVar26 = CONCAT11(*(undefined1 *)((int)puVar19 + iVar18 + 6),
                                          *(undefined1 *)((int)puVar19 + iVar17 + 6));
                      }
                    }
                    else {
                      sVar26 = 0;
                    }
                    sVar4 = *(short *)((int)puVar22 + iVar8 + 10);
                  }
                  else {
                    iVar17 = func_0x0c06674e(iVar16,0x2c6f7ffc,0xc);
                    if (iVar17 == 0) {
                      iVar17 = func_0x0c06674e((int)puVar22 + iVar8 + 0x18,0x2c6f800a,2);
                      sVar26 = 0;
                      if (iVar17 == 0) {
                        sVar26 = *(short *)((int)puVar22 + iVar8 + 0x16);
                      }
                    }
                    else {
                      sVar26 = 0;
                    }
                    bVar27 = (uVar14 & 0x4000) != 0;
                    if (bVar27) {
                      iVar17 = 0x11;
                    }
                    else {
                      iVar17 = 3;
                    }
                    if (bVar27) {
                      iVar18 = 0x12;
                    }
                    else {
                      iVar18 = 4;
                    }
                    sVar4 = CONCAT11(*(undefined1 *)((int)puVar19 + iVar18 + 6),
                                     *(undefined1 *)((int)puVar19 + iVar17 + 6));
                  }
                  bVar27 = sVar4 == sVar26;
                }
              } while (!bVar27);
            } while (puStack_38 == puVar19);
            if ((cVar13 == '\0') || (*(char *)((int)puVar19 + 5) == cVar1)) goto LAB_0c32e92a;
            cVar13 = cVar13 + -1;
          } while( true );
        }
      }
      goto LAB_0c32e95c;
    }
    if (param_3[2] != 0) {
      puVar9 = (undefined4 *)func_0x0c071170(0x14);
      func_0x0c4349c0(puVar9,0,0x14);
      *(undefined1 *)((int)puVar9 + 0xe) = *(undefined1 *)(param_3 + 4);
      *puVar9 = param_3[3];
      (*(code *)param_3[2])(0,0,0xf0,puVar9);
    }
    func_0x0c42659c();
  }
  if ((int)((uint)*(byte *)((int)param_3 + 0x11) << 0x1f) < 0) {
    func_0x0c070790(*param_3);
  }
  func_0x0c070790(param_3);
  return;
LAB_0c32e92a:
  if (cVar2 == '\x14') {
    if (bVar5 == 0x10) {
      *(undefined1 *)((int)puVar22 + iVar15 + 6) = 4;
    }
    else {
      *(undefined1 *)((int)puVar22 + iVar15 + 6) = 6;
      func_0x0c4349f0(iVar16,(int)puVar22 + iVar8 + 0x16,2);
    }
  }
  *(char *)((int)puVar22 + iVar8 + 7) = (char)(puVar19[1] >> 8);
  *(char *)((int)puVar22 + iVar8 + 6) = (char)puVar19[1];
  uVar7 = FUN_0c32e260(puVar19);
  *(char *)((int)puVar22 + iVar8 + 9) = (char)((ushort)uVar7 >> 8);
  *(char *)((int)puVar22 + iVar8 + 8) = (char)uVar7;
LAB_0c32e95c:
  puVar22 = *(ushort **)(puVar22 + -2);
  goto LAB_0c32e6ca;
}


