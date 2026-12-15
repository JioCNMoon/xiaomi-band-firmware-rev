// FUN_0c9e7a20 @ 0xc9e7a20  (thumb)

int FUN_0c9e7a20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,ushort *param_4,
                ushort *param_5,int param_6,int param_7,int *param_8)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  ushort *puVar20;
  bool bVar21;
  ushort *puStack_48;
  undefined4 *puStack_40;
  ushort *puStack_38;
  int iStack_34;
  
  if ((param_3 < param_1) || (param_2 <= param_3)) {
    return 0;
  }
  uVar11 = 0;
  bVar21 = (bool)isCurrentModePrivileged();
  if (bVar21) {
    uVar11 = getBasePriority();
  }
  bVar21 = (bool)isCurrentModePrivileged();
  if (bVar21) {
    setBasePriority(0x80);
  }
  iVar17 = 0;
  if (0 < param_7) {
    iVar17 = 0;
    puStack_48 = param_4;
    puStack_40 = param_3;
LAB_0c9e7a5a:
    if (((uint)param_5 & 0xffffffc1) == 0xffffffc1) {
      if (((uint)param_5 & 0x10) == 0) {
        iVar18 = 0x6c;
        iVar4 = 0x68;
      }
      else {
        iVar18 = 0x24;
        iVar4 = 0x20;
      }
      if (param_2 < puStack_40 + 8) goto LAB_0c9e7b18;
      if ((puStack_40[7] & 0x200) == 0) {
        iVar18 = iVar4;
      }
      puVar19 = (undefined4 *)(iVar18 + (int)puStack_40);
      if (param_2 < puVar19) goto LAB_0c9e7b18;
      puStack_48 = (ushort *)puStack_40[6];
      param_5 = (ushort *)puStack_40[5];
      iVar18 = iRam2012d68c;
      puStack_40 = puVar19;
      if (puRam2012d690 == (undefined4 *)0x0) {
        if (((ushort *)0x2765ff < puStack_48) && (puStack_48 < (ushort *)0x2ce9e458))
        goto LAB_0c9e7c08;
      }
      else if (((ushort *)puRam2012d690[iRam2012d68c] == (ushort *)0x0) ||
              ((puStack_48 < (ushort *)puRam2012d690[iRam2012d68c] ||
               ((ushort *)puRam2012d690[iRam2012d68c + 1] <= puStack_48)))) {
        puVar2 = (ushort *)*puRam2012d690;
        if (puVar2 != (ushort *)0x0) {
          iVar18 = 0;
          do {
            if ((ushort *)puRam2012d690[iVar18 + 1] == puVar2) break;
            if ((puVar2 <= puStack_48) && (puStack_48 < (ushort *)puRam2012d690[iVar18 + 1]))
            goto LAB_0c9e7c08;
            iVar18 = iVar18 + 2;
            puVar2 = (ushort *)puRam2012d690[iVar18];
          } while (puVar2 != (ushort *)0x0);
        }
      }
      else {
LAB_0c9e7c08:
        iRam2012d68c = iVar18;
        iVar18 = *param_8;
        *param_8 = iVar18 + -1;
        if (iVar18 < 1) {
          *(uint *)(param_6 + iVar17 * 4) = (uint)puStack_48 & 0xfffffffe;
          iVar17 = iVar17 + 1;
        }
      }
      goto LAB_0c9e7aea;
    }
LAB_0c9e7b18:
    puVar2 = (ushort *)((uint)puStack_48 & 0xfffffffe);
    iVar18 = iRam2012d68c;
    if (puRam2012d690 == (undefined4 *)0x0) {
      puStack_38 = (ushort *)0x276600;
      if (((ushort *)0x2765ff < puVar2) && (puVar2 < (ushort *)0x2ce9e458)) goto LAB_0c9e7c3c;
    }
    else {
      puStack_38 = (ushort *)puRam2012d690[iRam2012d68c];
      if ((puStack_38 == (ushort *)0x0) ||
         ((puVar2 < puStack_38 || ((ushort *)puRam2012d690[iRam2012d68c + 1] <= puVar2)))) {
        puStack_38 = (ushort *)*puRam2012d690;
        if (puStack_38 == (ushort *)0x0) goto LAB_0c9e7b6a;
        iVar18 = 0;
        while( true ) {
          if ((ushort *)puRam2012d690[iVar18 + 1] == puStack_38) goto LAB_0c9e7b6a;
          if ((puStack_38 <= puVar2) && (puVar2 < (ushort *)puRam2012d690[iVar18 + 1])) break;
          iVar18 = iVar18 + 2;
          puStack_38 = (ushort *)puRam2012d690[iVar18];
          if (puStack_38 == (ushort *)0x0) goto LAB_0c9e7b6a;
        }
      }
LAB_0c9e7c3c:
      iRam2012d68c = iVar18;
      puVar15 = puVar2 + -1;
      if (puStack_38 <= puVar15) {
        puVar12 = puVar2;
LAB_0c9e7c8a:
        uVar16 = *puVar15;
        if ((uVar16 & 0xff00) == 0xb500) goto LAB_0c9e7c9a;
        if (((uVar16 & 0xf800) == 0xf000) || ((uVar16 & 0xe800) == 0xe800)) {
          if (puRam2012d690 == (undefined4 *)0x0) {
            if (((ushort *)0x2765ff < puVar12) && (puVar12 < (ushort *)0x2ce9e458)) {
              uVar9 = (uint)*puVar12;
              if (uVar16 == 0xe92d) goto LAB_0c9e8326;
LAB_0c9e8222:
              if (uVar16 == 0xf84d) {
                if ((uVar9 & 0xff00) == 0xed00) goto LAB_0c9e7c9a;
              }
              else if ((uVar16 == 0xe96d) && ((uVar9 >> 0xc == 0xe || ((uVar9 & 0xf00) == 0xe00))))
              goto LAB_0c9e7c9a;
            }
          }
          else if ((((ushort *)puRam2012d690[iRam2012d68c] == (ushort *)0x0) ||
                   (puVar12 < (ushort *)puRam2012d690[iRam2012d68c])) ||
                  (iVar18 = iRam2012d68c, (ushort *)puRam2012d690[iRam2012d68c + 1] <= puVar12)) {
            puVar20 = (ushort *)*puRam2012d690;
            if (puVar20 != (ushort *)0x0) {
              iVar18 = 0;
              do {
                if ((ushort *)puRam2012d690[iVar18 + 1] == puVar20) break;
                if ((puVar20 <= puVar12) && (puVar12 < (ushort *)puRam2012d690[iVar18 + 1]))
                goto LAB_0c9e8216;
                iVar18 = iVar18 + 2;
                puVar20 = (ushort *)puRam2012d690[iVar18];
              } while (puVar20 != (ushort *)0x0);
            }
          }
          else {
LAB_0c9e8216:
            iRam2012d68c = iVar18;
            uVar9 = (uint)*puVar12;
            if (uVar16 != 0xe92d) goto LAB_0c9e8222;
LAB_0c9e8326:
            if ((int)(uVar9 << 0x11) < 0) {
LAB_0c9e7c9a:
              bVar21 = false;
              iVar13 = 4;
              puVar14 = puVar15 + -1;
              puVar20 = puVar15;
              iVar4 = iRam2012d68c;
              iVar18 = iRam2012d68c;
              if (puRam2012d690 == (undefined4 *)0x0) goto LAB_0c9e81a0;
              do {
                if ((((ushort *)puRam2012d690[iVar4] == (ushort *)0x0) ||
                    (puVar14 < (ushort *)puRam2012d690[iVar4])) ||
                   (iVar18 = iVar4, (ushort *)puRam2012d690[iVar4 + 1] <= puVar14)) {
                  puVar5 = (ushort *)*puRam2012d690;
                  if (puVar5 == (ushort *)0x0) goto LAB_0c9e7d0a;
                  iVar18 = 0;
                  while( true ) {
                    if ((ushort *)puRam2012d690[iVar18 + 1] == puVar5) goto LAB_0c9e7d0a;
                    if ((puVar5 <= puVar14) && (puVar14 < (ushort *)puRam2012d690[iVar18 + 1]))
                    break;
                    iVar18 = iVar18 + 2;
                    puVar5 = (ushort *)puRam2012d690[iVar18];
                    if (puVar5 == (ushort *)0x0) goto LAB_0c9e7d0a;
                  }
                  bVar21 = true;
                }
                while( true ) {
                  uVar16 = *puVar14;
                  if (((uVar16 & 0xff00) != 0xb400) && ((uVar16 & 0xff80) != 0xb080)) {
                    puVar14 = puVar20 + -2;
                    iVar4 = iVar18;
                    if (puRam2012d690 == (undefined4 *)0x0) {
                      if ((puVar14 < (ushort *)0x276600) || ((ushort *)0x2ce9e457 < puVar14))
                      goto LAB_0c9e7d0a;
                    }
                    else if (((ushort *)puRam2012d690[iVar18] == (ushort *)0x0) ||
                            ((puVar14 < (ushort *)puRam2012d690[iVar18] ||
                             ((ushort *)puRam2012d690[iVar18 + 1] <= puVar14)))) {
                      puVar5 = (ushort *)*puRam2012d690;
                      if (puVar5 == (ushort *)0x0) goto LAB_0c9e7d0a;
                      iVar18 = 0;
                      while( true ) {
                        if ((ushort *)puRam2012d690[iVar18 + 1] == puVar5) goto LAB_0c9e7d0a;
                        if ((puVar5 <= puVar14) && (puVar14 < (ushort *)puRam2012d690[iVar18 + 1]))
                        break;
                        iVar18 = iVar18 + 2;
                        puVar5 = (ushort *)puRam2012d690[iVar18];
                        if (puVar5 == (ushort *)0x0) goto LAB_0c9e7d0a;
                      }
                      bVar21 = true;
                    }
                    iVar4 = iVar18;
                    if ((*puVar14 != 0xe92d) || ((uVar16 & 0x4000) != 0)) goto LAB_0c9e7d0a;
                  }
                  puVar20 = puVar14;
                  iVar13 = iVar13 + -1;
                  iVar4 = iVar18;
                  if (iVar13 == 0) goto LAB_0c9e7d0a;
                  puVar14 = puVar20 + -1;
                  if (puRam2012d690 != (undefined4 *)0x0) break;
LAB_0c9e81a0:
                  iVar4 = iVar18;
                  if ((puVar14 < (ushort *)0x276600) || ((ushort *)0x2ce9e457 < puVar14))
                  goto LAB_0c9e7d0a;
                }
              } while( true );
            }
          }
        }
        goto joined_r0x0c9e7c78;
      }
    }
LAB_0c9e7b6a:
    puVar19 = puRam2012d690;
    if ((iVar17 < param_7) && (puStack_40 < param_2)) {
      bVar21 = false;
      iVar4 = 0;
      iVar18 = iRam2012d68c;
      goto LAB_0c9e7b9a;
    }
  }
  goto LAB_0c9e7afa;
LAB_0c9e7d0a:
  if (bVar21) {
    iRam2012d68c = iVar4;
  }
  if (puVar20 < puVar2) {
    puVar14 = puVar20 + 1;
    uVar9 = (uint)*puVar20;
    iVar18 = 0;
    uVar3 = uVar9 & 0xff00;
    iStack_34 = -1;
    if (uVar3 == 0xb400) goto LAB_0c9e7fd2;
    do {
      puVar5 = puVar14;
      if (uVar3 == 0xb500) {
        iVar4 = iVar18 + 1;
        iVar18 = FUN_0ca4e7f8(uVar9 & 0xff);
        iVar18 = iVar4 + iVar18;
      }
      else {
        iVar4 = iStack_34;
        if ((uVar9 & 0xffffff80) == 0xb080) {
          iVar18 = iVar18 + (uVar9 & 0x7f);
        }
        else if ((uVar3 != 0xaf00) && (uVar9 != 0x466f)) {
          if (puRam2012d690 == (undefined4 *)0x0) {
            if (((ushort *)0x2765ff < puVar14) && (puVar14 < (ushort *)0x2ce9e458)) {
              uVar16 = *puVar14;
              goto joined_r0x0c9e8004;
            }
LAB_0c9e7db8:
            if (((uVar9 & 0xfffff000) == 0xd000) || (uVar6 = uVar9 & 0xf800, uVar6 == 0xe000))
            goto LAB_0c9e7dd2;
LAB_0c9e827e:
            if (uVar3 == 0x4700) goto LAB_0c9e7dd2;
LAB_0c9e80bc:
            if (((uVar9 & 0xfffff500) == 0xb100) || ((uVar9 & 0xfe00) == 0xbc00)) goto LAB_0c9e7dd2;
          }
          else {
            if ((((ushort *)puRam2012d690[iRam2012d68c] == (ushort *)0x0) ||
                (puVar14 < (ushort *)puRam2012d690[iRam2012d68c])) ||
               (iVar13 = iRam2012d68c, (ushort *)puRam2012d690[iRam2012d68c + 1] <= puVar14)) {
              puVar8 = (ushort *)*puRam2012d690;
              if (puVar8 != (ushort *)0x0) {
                iVar13 = 0;
                do {
                  if ((ushort *)puRam2012d690[iVar13 + 1] == puVar8) break;
                  if ((puVar8 <= puVar14) && (puVar14 < (ushort *)puRam2012d690[iVar13 + 1]))
                  goto LAB_0c9e7f40;
                  iVar13 = iVar13 + 2;
                  puVar8 = (ushort *)puRam2012d690[iVar13];
                } while (puVar8 != (ushort *)0x0);
              }
              goto LAB_0c9e7db8;
            }
LAB_0c9e7f40:
            iRam2012d68c = iVar13;
            uVar16 = *puVar14;
joined_r0x0c9e8004:
            uVar6 = (uint)uVar16;
            if (uVar9 == 0xe92d) {
              bVar21 = (int)(uVar6 << 0x11) < 0;
              if (bVar21) {
                iVar18 = iVar18 + 1;
              }
              if (bVar21) {
                iStack_34 = iVar18;
              }
              iVar4 = FUN_0ca4e7f8(uVar6 & 0x1fff);
              iVar18 = iVar18 + iVar4;
              puVar5 = puVar20 + 2;
              iVar4 = iStack_34;
              goto LAB_0c9e7fba;
            }
            if (uVar9 == 0xed2d) {
              if ((uVar6 & 0xe00) != 0xa00) goto LAB_0c9e80b8;
              iVar18 = iVar18 + (uVar6 & 0xff);
              puVar5 = puVar20 + 2;
              goto LAB_0c9e7fba;
            }
            if (uVar9 != 0xf84d) {
              if (uVar9 == 0xe96d) {
                if ((uVar16 & 0xff) == 0) {
                  uVar6 = 0xe800;
                  goto LAB_0c9e80d8;
                }
                iVar18 = iVar18 + (uVar6 & 0xff);
                puVar5 = puVar20 + 2;
                iVar4 = iVar18;
                if ((uVar16 >> 0xc != 0xe) && (iVar4 = iStack_34, (uVar6 & 0xf00) == 0xe00)) {
                  iVar4 = iVar18 + -1;
                }
                goto LAB_0c9e7fba;
              }
              if (uVar9 != 0xf1ad) {
                if (uVar9 != 0xf5ad) {
                  if (uVar9 != 0xf2ad) {
                    if (uVar9 != 0xf6ad) goto LAB_0c9e7db8;
                    if ((uVar6 & 0xf00) == 0xd00) {
                      uVar6 = uVar6 & 0xff | uVar16 >> 4 & 0x700 | 0x800;
                      if ((uVar16 & 3) != 0) goto LAB_0c9e80b8;
                      goto LAB_0c9e7fb4;
                    }
LAB_0c9e8418:
                    uVar6 = 0xf000;
                    goto LAB_0c9e80d8;
                  }
                  if ((uVar6 & 0xf00) != 0xd00) goto LAB_0c9e8418;
                  uVar6 = uVar16 >> 4 & 0x700 | uVar6 & 0xff;
                  if ((uVar16 & 3) == 0) goto LAB_0c9e7fb4;
                  uVar6 = 0xf000;
                  goto LAB_0c9e80bc;
                }
                if ((uVar6 & 0xf00) != 0xd00) goto LAB_0c9e8418;
                uVar7 = uVar6 & 0xff | 0x80;
                uVar6 = (uVar16 >> 4 & 0x700 | uVar6 & 0xff | 0x800) >> 7;
                uVar6 = uVar7 >> uVar6 | uVar7 << 0x20 - uVar6;
                if ((uVar6 & 3) == 0) goto LAB_0c9e8272;
                uVar6 = 0xf000;
                goto LAB_0c9e827e;
              }
              if ((uVar6 & 0xf00) != 0xd00) goto LAB_0c9e8418;
              uVar1 = uVar16 >> 4;
              uVar7 = uVar1 & 0x700;
              uVar6 = uVar6 & 0xff;
              if ((int)(uVar7 << 0x15) < 0) {
                uVar7 = (uVar6 | uVar7) >> 7;
                uVar6 = (uVar6 | 0x80) >> uVar7 | (uVar6 | 0x80) << 0x20 - uVar7;
LAB_0c9e826c:
                if ((uVar6 & 3) == 0) {
LAB_0c9e8272:
                  if (0x20000 < uVar6) {
                    uVar6 = 0xf000;
                    goto LAB_0c9e827e;
                  }
LAB_0c9e7fb4:
                  iVar18 = iVar18 + (uVar6 >> 2);
                  puVar5 = puVar20 + 2;
                  goto LAB_0c9e7fba;
                }
              }
              else {
                uVar7 = uVar1 & 0x300;
                if (uVar7 == 0x100) {
LAB_0c9e83d0:
                  uVar6 = uVar6 * 0x10001;
                  goto LAB_0c9e826c;
                }
                if (uVar7 == 0x200) {
                  uVar6 = uVar6 * 0x1000100;
                  if (0x20000 < uVar6) goto LAB_0c9e80b8;
                  goto LAB_0c9e7fb4;
                }
                if ((uVar1 & 0x300) != 0) {
                  uVar6 = uVar6 * 0x101;
                  goto LAB_0c9e83d0;
                }
                if ((uVar16 & 3) == 0) goto LAB_0c9e7fb4;
              }
LAB_0c9e80b8:
              uVar6 = uVar9 & 0xf800;
              goto LAB_0c9e80bc;
            }
            if ((uVar6 & 0xff00) == 0xed00) {
              if ((uVar16 & 0xfc) == 0) goto LAB_0c9e80b8;
              iVar18 = ((uVar6 << 0x18) >> 0x1a) + iVar18;
              puVar5 = puVar20 + 2;
              iVar4 = iVar18;
              goto LAB_0c9e7fba;
            }
            uVar6 = 0xf800;
          }
LAB_0c9e80d8:
          if ((uVar9 & 0xffffff80) == 0xb000) goto LAB_0c9e7dd2;
          if (uVar6 == 0xf000) {
            if (puRam2012d690 == (undefined4 *)0x0) {
              if (((ushort *)0x2765ff < puVar14) && (puVar14 < (ushort *)0x2ce9e458))
              goto LAB_0c9e8346;
            }
            else {
LAB_0c9e8100:
              if ((((ushort *)puRam2012d690[iRam2012d68c] == (ushort *)0x0) ||
                  (puVar14 < (ushort *)puRam2012d690[iRam2012d68c])) ||
                 (iVar13 = iRam2012d68c, (ushort *)puRam2012d690[iRam2012d68c + 1] <= puVar14)) {
                puVar8 = (ushort *)*puRam2012d690;
                if (puVar8 != (ushort *)0x0) {
                  iVar13 = 0;
                  do {
                    if ((ushort *)puRam2012d690[iVar13 + 1] == puVar8) break;
                    if ((puVar8 <= puVar14) && (puVar14 < (ushort *)puRam2012d690[iVar13 + 1]))
                    goto LAB_0c9e82d4;
                    iVar13 = iVar13 + 2;
                    puVar8 = (ushort *)puRam2012d690[iVar13];
                  } while (puVar8 != (ushort *)0x0);
                }
                if (uVar6 != 0xf000) goto LAB_0c9e814c;
              }
              else {
LAB_0c9e82d4:
                iRam2012d68c = iVar13;
                if (uVar6 != 0xf000) goto LAB_0c9e82da;
LAB_0c9e8346:
                if ((short)*puVar14 < 0) goto LAB_0c9e7dd2;
              }
            }
LAB_0c9e8156:
            puVar5 = puVar20 + 2;
          }
          else if ((uVar6 & 0xe800) == 0xe800) {
            if (puRam2012d690 != (undefined4 *)0x0) goto LAB_0c9e8100;
            if (((ushort *)0x2765ff < puVar14) && (puVar14 < (ushort *)0x2ce9e458)) {
LAB_0c9e82da:
              if (((uVar9 & 0xfffffbff) == 0xe8bd) || ((uVar9 & 0xfffffff0) == 0xe8d0))
              goto LAB_0c9e7dd2;
            }
LAB_0c9e814c:
            if (((ushort)uVar6 & 0xefff) == 0xe800) goto LAB_0c9e8156;
          }
        }
      }
LAB_0c9e7fba:
      while( true ) {
        iStack_34 = iVar4;
        if (puVar2 <= puVar5) goto LAB_0c9e7dd2;
        puVar14 = puVar5 + 1;
        uVar9 = (uint)*puVar5;
        uVar3 = uVar9 & 0xff00;
        puVar20 = puVar5;
        if (uVar3 != 0xb400) break;
LAB_0c9e7fd2:
        iVar4 = FUN_0ca4e7f8(uVar9 & 0xff);
        iVar18 = iVar18 + iVar4;
        puVar5 = puVar14;
        iVar4 = iStack_34;
      }
    } while( true );
  }
joined_r0x0c9e7c78:
  if (puVar15 == puVar2 + -0x400) goto LAB_0c9e7b6a;
  puVar15 = puVar15 + -1;
  puVar12 = puVar12 + -1;
  if (puVar15 < puStack_38) goto LAB_0c9e7b6a;
  goto LAB_0c9e7c8a;
LAB_0c9e7dd2:
  if (((0 < iStack_34) && (iStack_34 <= iVar18)) &&
     (puStack_40 + (iVar18 - iStack_34) + 1 <= param_2)) {
    param_5 = (ushort *)puStack_40[iVar18 - iStack_34];
    if (((uint)param_5 & 0xffffffc1) == 0xffffffc1) goto LAB_0c9e8408;
    if (puRam2012d690 == (undefined4 *)0x0) {
      if ((param_5 < (ushort *)0x276600) || ((ushort *)0x2ce9e457 < param_5))
      goto joined_r0x0c9e7c78;
      uVar9 = (uint)param_5 & 0xfffffffe;
      puVar20 = (ushort *)(uVar9 - 2);
      if ((puVar20 < (ushort *)0x276600) || ((ushort *)0x2ce9e457 < puVar20))
      goto joined_r0x0c9e7c78;
      uVar16 = *(ushort *)(uVar9 - 2);
      if ((uVar16 & 0xff80) == 0x4780) goto LAB_0c9e7f1e;
      puVar20 = (ushort *)(uVar9 - 4);
      if ((puVar20 < (ushort *)0x276600) || (iVar4 = iRam2012d68c, (ushort *)0x2ce9e457 < puVar20))
      goto joined_r0x0c9e7c78;
    }
    else {
      puVar14 = (ushort *)puRam2012d690[iRam2012d68c];
      if ((puVar14 == (ushort *)0x0) ||
         ((param_5 < puVar14 ||
          (iVar4 = iRam2012d68c, (ushort *)puRam2012d690[iRam2012d68c + 1] <= param_5)))) {
        puVar14 = (ushort *)*puRam2012d690;
        if (puVar14 != (ushort *)0x0) {
          iVar4 = 0;
          do {
            if ((ushort *)puRam2012d690[iVar4 + 1] == puVar14) break;
            if ((puVar14 <= param_5) && (param_5 < (ushort *)puRam2012d690[iVar4 + 1]))
            goto LAB_0c9e7e66;
            iVar4 = iVar4 + 2;
            puVar14 = (ushort *)puRam2012d690[iVar4];
          } while (puVar14 != (ushort *)0x0);
        }
        goto joined_r0x0c9e7c78;
      }
LAB_0c9e7e66:
      iRam2012d68c = iVar4;
      puVar20 = (ushort *)(((uint)param_5 & 0xfffffffe) - 2);
      if ((puVar20 < puVar14) ||
         (iVar4 = iRam2012d68c, (ushort *)puRam2012d690[iRam2012d68c + 1] <= puVar20)) {
        puVar14 = (ushort *)*puRam2012d690;
        if (puVar14 != (ushort *)0x0) {
          iVar4 = 0;
          do {
            if ((ushort *)puRam2012d690[iVar4 + 1] == puVar14) break;
            if ((puVar14 <= puVar20) && (puVar20 < (ushort *)puRam2012d690[iVar4 + 1]))
            goto LAB_0c9e7ea8;
            iVar4 = iVar4 + 2;
            puVar14 = (ushort *)puRam2012d690[iVar4];
          } while (puVar14 != (ushort *)0x0);
        }
        goto joined_r0x0c9e7c78;
      }
LAB_0c9e7ea8:
      iRam2012d68c = iVar4;
      uVar16 = *puVar20;
      if ((uVar16 & 0xff80) == 0x4780) goto LAB_0c9e7f1e;
      puVar20 = (ushort *)(((uint)param_5 & 0xfffffffe) - 4);
      if ((((ushort *)puRam2012d690[iRam2012d68c] == (ushort *)0x0) ||
          (puVar20 < (ushort *)puRam2012d690[iRam2012d68c])) ||
         (iVar4 = iRam2012d68c, (ushort *)puRam2012d690[iRam2012d68c + 1] <= puVar20)) {
        puVar14 = (ushort *)*puRam2012d690;
        if (puVar14 != (ushort *)0x0) {
          iVar4 = 0;
          do {
            if ((ushort *)puRam2012d690[iVar4 + 1] == puVar14) break;
            if ((puVar14 <= puVar20) && (puVar20 < (ushort *)puRam2012d690[iVar4 + 1]))
            goto LAB_0c9e7f02;
            iVar4 = iVar4 + 2;
            puVar14 = (ushort *)puRam2012d690[iVar4];
          } while (puVar14 != (ushort *)0x0);
        }
        goto joined_r0x0c9e7c78;
      }
    }
LAB_0c9e7f02:
    iRam2012d68c = iVar4;
    if (((*puVar20 & 0xf800) == 0xf000) && ((uVar16 & 0xc000) == 0xc000)) goto LAB_0c9e7f1e;
  }
  goto joined_r0x0c9e7c78;
LAB_0c9e7f1e:
  iVar4 = *param_8;
  *param_8 = iVar4 + -1;
  puStack_48 = param_5;
  if (iVar4 < 1) {
    *(ushort **)(param_6 + iVar17 * 4) = puVar20;
    iVar17 = iVar17 + 1;
  }
LAB_0c9e8408:
  puStack_40 = puStack_40 + iVar18;
LAB_0c9e7aea:
  if ((param_7 <= iVar17) || (param_2 <= puStack_40)) goto LAB_0c9e7afa;
  goto LAB_0c9e7a5a;
LAB_0c9e7b9a:
  do {
    puVar2 = (ushort *)*puStack_40;
    iVar13 = iVar18;
    if (puVar19 == (undefined4 *)0x0) {
      if (((ushort *)0x2765ff < puVar2) && (puVar2 < (ushort *)0x2ce9e458)) {
        uVar9 = (uint)puVar2 & 0xfffffffe;
        puVar15 = (ushort *)(uVar9 - 2);
        if (((ushort *)0x2765ff < puVar15) && (puVar15 < (ushort *)0x2ce9e458)) {
          uVar16 = *(ushort *)(uVar9 - 2);
          if ((uVar16 & 0xff80) == 0x4780) goto LAB_0c9e8488;
          puVar15 = (ushort *)(uVar9 - 4);
          if (((ushort *)0x2765ff < puVar15) && (puVar15 < (ushort *)0x2ce9e458)) goto LAB_0c9e846e;
        }
      }
    }
    else {
      puVar12 = (ushort *)puVar19[iVar18];
      if ((puVar12 == (ushort *)0x0) ||
         ((puVar2 < puVar12 || ((ushort *)puVar19[iVar18 + 1] <= puVar2)))) {
        puVar12 = (ushort *)*puVar19;
        iVar18 = 0;
        while (puVar12 != (ushort *)0x0) {
          if ((ushort *)puVar19[iVar18 + 1] == puVar12) break;
          if ((puVar12 <= puVar2) && (puVar2 < (ushort *)puVar19[iVar18 + 1])) {
            bVar21 = true;
            goto LAB_0c9e84b0;
          }
          puVar12 = (ushort *)puVar19[iVar18 + 2];
          iVar18 = iVar18 + 2;
        }
      }
      else {
LAB_0c9e84b0:
        puVar15 = (ushort *)(((uint)puVar2 & 0xfffffffe) - 2);
        if ((puVar15 < puVar12) || ((ushort *)puVar19[iVar18 + 1] <= puVar15)) {
          puVar12 = (ushort *)*puVar19;
          iVar13 = iVar18;
          if (puVar12 != (ushort *)0x0) {
            iVar18 = 0;
            do {
              if (puVar12 == (ushort *)puVar19[iVar18 + 1]) break;
              if ((puVar12 <= puVar15) && (puVar15 < (ushort *)puVar19[iVar18 + 1])) {
                bVar21 = true;
                goto LAB_0c9e84f6;
              }
              iVar18 = iVar18 + 2;
              puVar12 = (ushort *)puVar19[iVar18];
            } while (puVar12 != (ushort *)0x0);
          }
        }
        else {
LAB_0c9e84f6:
          uVar16 = *puVar15;
          if ((uVar16 & 0xff80) == 0x4780) {
LAB_0c9e8488:
            iVar10 = *param_8;
            *param_8 = iVar10 + -1;
            iVar13 = iVar18;
            if (iVar10 < 1) {
              *(ushort **)(param_6 + (iVar4 + iVar17) * 4) = puVar15;
              iVar4 = iVar4 + 1;
            }
          }
          else {
            puVar15 = (ushort *)(((uint)puVar2 & 0xfffffffe) - 4);
            if ((((ushort *)puVar19[iVar18] == (ushort *)0x0) ||
                (puVar15 < (ushort *)puVar19[iVar18])) || ((ushort *)puVar19[iVar18 + 1] <= puVar15)
               ) {
              iVar10 = 0;
              puVar2 = (ushort *)*puVar19;
              while ((iVar13 = iVar18, puVar2 != (ushort *)0x0 &&
                     ((ushort *)puVar19[iVar10 + 1] != puVar2))) {
                if ((puVar2 <= puVar15) && (puVar15 < (ushort *)puVar19[iVar10 + 1])) {
                  bVar21 = true;
                  iVar18 = iVar10;
                  goto LAB_0c9e846e;
                }
                iVar10 = iVar10 + 2;
                puVar2 = (ushort *)puVar19[iVar10];
              }
            }
            else {
LAB_0c9e846e:
              iVar13 = iVar18;
              if (((*puVar15 & 0xf800) == 0xf000) && ((uVar16 & 0xc000) == 0xc000))
              goto LAB_0c9e8488;
            }
          }
        }
      }
    }
    puStack_40 = puStack_40 + 1;
  } while ((iVar4 < param_7 - iVar17) && (iVar18 = iVar13, puStack_40 < param_2));
  if (bVar21) {
    iRam2012d68c = iVar13;
  }
  iVar17 = iVar17 + iVar4;
LAB_0c9e7afa:
  bVar21 = (bool)isCurrentModePrivileged();
  if (bVar21) {
    setBasePriority(uVar11 & 0xff);
  }
  return iVar17;
}


