//  @ 0xc32e778  (thumb)

void FUN_0c32e778(undefined4 param_1,undefined1 *param_2,uint param_3,undefined1 param_4)

{
  short sVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  ushort *unaff_r4;
  ushort *puVar14;
  uint unaff_r5;
  uint uVar15;
  undefined1 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r10;
  short sVar16;
  undefined4 *unaff_r11;
  bool bVar17;
  
  do {
    *(undefined1 *)((int)unaff_r4 + 5) = param_4;
    puVar5 = param_2 + 4;
    uVar2 = *param_2;
    unaff_r4[1] = (ushort)unaff_r5;
    *(undefined1 *)(unaff_r4 + 2) = uVar2;
    *(ushort **)(unaff_r7 + 0x2c) = unaff_r4 + 3;
    param_2 = unaff_r6 + unaff_r9 + 5;
    func_0x0c4349f0(unaff_r4 + 3,puVar5,param_3);
    uVar15 = unaff_r5 + 1;
    if (unaff_r8 != 0) {
      iVar10 = *(int *)(unaff_r7 + 0x2c);
      if ((*unaff_r4 & 0x4000) == 0) {
        iVar6 = 2;
      }
      else {
        iVar6 = 0x10;
      }
      *(char *)(iVar10 + iVar6) = (char)unaff_r8;
      if ((*unaff_r4 & 0x4000) == 0) {
        iVar6 = 3;
      }
      else {
        iVar6 = 0x11;
      }
      iVar6 = iVar6 + iVar10;
      func_0x0c4349f0(iVar6,param_2,unaff_r8);
      if ((*unaff_r4 & 0x4000) == 0) {
        uVar9 = unaff_r4[3];
LAB_0c32e7d4:
        if (uVar9 == 0x2803) {
          *(char *)(iVar6 + 2) = (char)(uVar15 >> 8);
          *(char *)(iVar6 + 1) = (char)uVar15;
        }
      }
      else {
        iVar10 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x2c),0x2c6f7ffc,0xc);
        if ((iVar10 == 0) && (iVar10 = func_0x0c06674e(unaff_r4 + 10,0x2c6f800a,2), iVar10 == 0)) {
          uVar9 = unaff_r4[9];
          goto LAB_0c32e7d4;
        }
      }
      param_2 = param_2 + unaff_r8;
    }
    unaff_r5 = uVar15 & 0xffff;
    if ((undefined1 *)unaff_r10[1] <= param_2) break;
    param_3 = (uint)(byte)param_2[3];
    unaff_r8 = (uint)(byte)param_2[param_3 + 4];
    if (unaff_r8 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = unaff_r8 + 1;
    }
    *(int *)(unaff_r7 + 0x2c) = *(int *)*unaff_r11 + 0x10;
    unaff_r4 = (ushort *)func_0x0c30e954(iVar10 + param_3 + 6);
    func_0x0c30e976(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r4);
    uVar9 = *(ushort *)(param_2 + 1);
    if (unaff_r8 != 0) {
      uVar9 = ~((ushort)~(ushort)(((uint)uVar9 << 0x11) >> 0x10) >> 1);
    }
    *unaff_r4 = uVar9;
    if (param_3 == 0x10) {
      *unaff_r4 = *unaff_r4 | 0x4000;
    }
    param_4 = *(undefined1 *)(unaff_r10 + 4);
    unaff_r6 = param_2;
    unaff_r9 = param_3;
  } while( true );
  puVar14 = *(ushort **)(*(int *)*unaff_r11 + 0x10);
LAB_0c32e6ca:
  if (puVar14 == (ushort *)0x0) {
    if (unaff_r10[2] != 0) {
      puVar4 = (undefined4 *)func_0x0c071170(0x14);
      func_0x0c4349c0(puVar4,0,0x14);
      *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(unaff_r10 + 4);
      *puVar4 = unaff_r10[3];
      (*(code *)unaff_r10[2])(0,0,0xf0,puVar4);
    }
    func_0x0c42659c();
    if ((int)((uint)*(byte *)((int)unaff_r10 + 0x11) << 0x1f) < 0) {
      func_0x0c070790(*unaff_r10);
    }
    func_0x0c070790();
    return;
  }
  uVar9 = *puVar14;
  if ((uVar9 & 0x4000) == 0) {
    bVar17 = puVar14[3] == 0x2802;
  }
  else {
    iVar10 = func_0x0c06674e(puVar14 + 3,0x2c6f7ffc,0xc);
    if (iVar10 == 0) {
      iVar10 = func_0x0c06674e(puVar14 + 10,0x2c6f800a,2);
      bVar17 = false;
      if (iVar10 == 0) {
        bVar17 = puVar14[9] == 0x2802;
      }
    }
    else {
      bVar17 = false;
    }
  }
  if (bVar17) {
    *(ushort **)(unaff_r7 + 0x24) = puVar14 + 3;
    if ((uVar9 & 0x4000) == 0) {
      uVar11 = 3;
    }
    else {
      uVar11 = 0x11;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = uVar11;
    iVar10 = (int)puVar14 + *(int *)(unaff_r7 + 0x20) + 6;
    *(int *)(unaff_r7 + 0x2c) = iVar10;
    if (*(short *)(iVar10 + 2) == 0) {
      *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)((int)puVar14 + *(int *)(unaff_r7 + 0x20) + 6);
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 1);
      *(uint *)(unaff_r7 + 0x18) = (uint)puVar14[1];
      puVar7 = *(ushort **)(*piRam200d513c + 0x10);
      *(ushort **)(unaff_r7 + 0xc) = puVar7;
      for (; puVar7 != (ushort *)0x0; puVar7 = *(ushort **)(puVar7 + -2)) {
        if ((int)((uint)*puVar7 << 0x11) < 0) {
          iVar10 = func_0x0c06674e(puVar7 + 3,0x2c6f7ffc,0xc);
          if (iVar10 == 0) {
            iVar10 = func_0x0c06674e(puVar7 + 10,0x2c6f800a,2);
            if ((iVar10 == 0) && (puVar7[9] == 0x2800)) {
              *(ushort **)(unaff_r7 + 0x28) = puVar7;
            }
            else {
              iVar10 = func_0x0c06674e(puVar7 + 10,0x2c6f800a,2);
              if (iVar10 == 0) {
                puVar8 = *(ushort **)(unaff_r7 + 0x28);
                if (puVar7[9] == 0x2801) {
                  puVar8 = puVar7;
                }
                goto LAB_0c32e9c2;
              }
            }
          }
        }
        else {
          puVar8 = *(ushort **)(unaff_r7 + 0x28);
          if ((ushort)(puVar7[3] + 0xd800) < 2) {
            puVar8 = puVar7;
          }
LAB_0c32e9c2:
          *(ushort **)(unaff_r7 + 0x28) = puVar8;
        }
        if (*(uint *)(unaff_r7 + 0x18) <= (uint)puVar7[1]) break;
      }
      if ((uVar9 & 0x4000) == 0) {
        uVar11 = 2;
      }
      else {
        uVar11 = 0x10;
      }
      puVar7 = (ushort *)0x0;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar11;
      uVar15 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x18));
      *(uint *)(unaff_r7 + 0x14) = uVar15;
      *(uint *)(unaff_r7 + 0x10) = uVar15 - 4 & 0xff;
      iVar10 = *(int *)(unaff_r7 + 0x2c) + 4;
      iVar6 = *(int *)(unaff_r7 + 0x2c);
      do {
        do {
          if (puVar7 == (ushort *)0x0) {
            puVar7 = *(ushort **)(unaff_r7 + 0xc);
            goto LAB_0c32e8c2;
          }
LAB_0c32e8be:
          do {
            puVar7 = *(ushort **)(puVar7 + -2);
LAB_0c32e8c2:
            if (puVar7 == (ushort *)0x0) goto LAB_0c32e95c;
            uVar9 = *puVar7;
            if ((uVar9 & 0x4000) == 0) {
              if (1 < (ushort)(puVar7[3] + 0xd800)) goto LAB_0c32e8be;
            }
            else {
              iVar12 = func_0x0c06674e(puVar7 + 3,0x2c6f7ffc,0xc);
              if (iVar12 != 0) goto LAB_0c32e8be;
              iVar12 = func_0x0c06674e(puVar7 + 10,0x2c6f800a,2);
              if (((iVar12 != 0) || (puVar7[9] != 0x2800)) &&
                 ((iVar12 = func_0x0c06674e(puVar7 + 10,0x2c6f800a,2), iVar12 != 0 ||
                  (puVar7[9] != 0x2801)))) goto LAB_0c32e8be;
            }
            if ((uVar9 & 0x4000) == 0) {
              iVar12 = 2;
            }
            else {
              iVar12 = 0x10;
            }
            *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)puVar7 + iVar12 + 6);
            uVar15 = *(uint *)(unaff_r7 + 0x10);
            if (uVar15 == *(uint *)(unaff_r7 + 8)) {
              if ((uVar9 & 0x4000) == 0) {
                iVar12 = 3;
              }
              else {
                iVar12 = 0x11;
              }
              iVar12 = func_0x0c06674e((int)puVar7 + iVar12 + 6,iVar10,uVar15);
              bVar17 = iVar12 == 0;
            }
            else {
              if (uVar15 < *(uint *)(unaff_r7 + 8)) {
                if ((uVar9 & 0x4000) == 0) {
                  iVar12 = 3;
                }
                else {
                  iVar12 = 0x11;
                }
                iVar12 = func_0x0c06674e((int)puVar7 + iVar12 + 6,0x2c6f7ffc,0xc);
                if (iVar12 == 0) {
                  if ((uVar9 & 0x4000) == 0) {
                    iVar12 = 0x11;
                  }
                  else {
                    iVar12 = 0x1f;
                  }
                  iVar12 = func_0x0c06674e((int)puVar7 + iVar12 + 6,0x2c6f800a,2);
                  sVar16 = 0;
                  if (iVar12 == 0) {
                    bVar17 = (uVar9 & 0x4000) != 0;
                    if (bVar17) {
                      iVar12 = 0x1d;
                    }
                    else {
                      iVar12 = 0xf;
                    }
                    if (bVar17) {
                      iVar13 = 0x1e;
                    }
                    else {
                      iVar13 = 0x10;
                    }
                    sVar16 = CONCAT11(*(undefined1 *)((int)puVar7 + iVar13 + 6),
                                      *(undefined1 *)((int)puVar7 + iVar12 + 6));
                  }
                }
                else {
                  sVar16 = 0;
                }
                sVar1 = *(short *)(*(int *)(unaff_r7 + 0x2c) + 4);
              }
              else {
                iVar12 = func_0x0c06674e(iVar10,0x2c6f7ffc,0xc);
                if (iVar12 == 0) {
                  iVar12 = func_0x0c06674e(iVar6 + 0x12,0x2c6f800a,2);
                  sVar16 = 0;
                  if (iVar12 == 0) {
                    sVar16 = *(short *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
                  }
                }
                else {
                  sVar16 = 0;
                }
                bVar17 = (uVar9 & 0x4000) != 0;
                if (bVar17) {
                  iVar12 = 0x11;
                }
                else {
                  iVar12 = 3;
                }
                if (bVar17) {
                  iVar13 = 0x12;
                }
                else {
                  iVar13 = 4;
                }
                sVar1 = CONCAT11(*(undefined1 *)((int)puVar7 + iVar13 + 6),
                                 *(undefined1 *)((int)puVar7 + iVar12 + 6));
              }
              bVar17 = sVar1 == sVar16;
            }
          } while (!bVar17);
        } while (*(ushort **)(unaff_r7 + 0x28) == puVar7);
        if ((*(int *)(unaff_r7 + 0x1c) == 0) ||
           ((uint)*(byte *)((int)puVar7 + 5) == *(uint *)(unaff_r7 + 4))) goto LAB_0c32e92a;
        *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - 1U & 0xff;
      } while( true );
    }
  }
  goto LAB_0c32e95c;
LAB_0c32e92a:
  if (*(int *)(unaff_r7 + 0x14) == 0x14) {
    if (*(int *)(unaff_r7 + 8) == 0x10) {
      *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x18)) = 4;
    }
    else {
      *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x18)) = 6;
      func_0x0c4349f0(iVar10,*(int *)(unaff_r7 + 0x2c) + 0x10,2);
    }
  }
  *(char *)(*(int *)(unaff_r7 + 0x2c) + 1) = (char)(puVar7[1] >> 8);
  *(char *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x20)) = (char)puVar7[1];
  uVar3 = FUN_0c32e260(puVar7);
  iVar10 = *(int *)(unaff_r7 + 0x2c);
  *(char *)(iVar10 + 3) = (char)((ushort)uVar3 >> 8);
  *(char *)(iVar10 + 2) = (char)uVar3;
LAB_0c32e95c:
  puVar14 = *(ushort **)(puVar14 + -2);
  goto LAB_0c32e6ca;
}


