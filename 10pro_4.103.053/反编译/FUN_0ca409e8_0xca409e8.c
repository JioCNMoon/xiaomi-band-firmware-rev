// FUN_0ca409e8 @ 0xca409e8  (thumb)

undefined4 FUN_0ca409e8(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  byte *unaff_r4;
  byte bVar16;
  byte *pbVar17;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
code_r0x0ca409e8:
  iVar11 = 1;
LAB_0ca4095c:
  piVar15 = (int *)**(undefined4 **)(unaff_r7 + 0x10);
  *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
  *piVar15 = iVar11;
FUN_0ca4048c:
  pbVar19 = unaff_r4;
  do {
    unaff_r4 = pbVar19;
    bVar16 = *unaff_r4;
    iVar11 = FUN_0ca3e118(bVar16);
    if (iVar11 == 0) {
      if (bVar16 == 0x2c) {
LAB_0ca40598:
        unaff_r4 = unaff_r4 + 1;
        pbVar19 = unaff_r4;
      }
      else {
        pbVar19 = (byte *)0x0;
      }
      goto LAB_0ca404aa;
    }
    if (bVar16 == 0x2c) goto LAB_0ca40598;
    pbVar19 = unaff_r4 + 1;
  } while (bVar16 != 0x2a);
  pbVar19 = (byte *)0x0;
LAB_0ca404aa:
  while( true ) {
    unaff_r6 = unaff_r6 + 1;
    cVar6 = *unaff_r6;
    if (cVar6 == '\0') {
      return 1;
    }
    if (cVar6 != ';') break;
    unaff_r8 = 1;
  }
  if (pbVar19 != (byte *)0x0) goto code_r0x0ca403a6;
  if (unaff_r8 == 0) {
    return 0;
  }
  switch(cVar6) {
  case 'D':
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar7 = 0xffffffff;
    puVar14 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    goto LAB_0ca40950;
  default:
    goto LAB_0ca40370;
  case 'T':
    iVar11 = -1;
    uVar8 = 0xffffffff;
    uVar7 = 0xffffffff;
    uVar9 = 0xffffffff;
    puVar14 = (undefined4 *)**(int **)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x10) = *(int **)(unaff_r7 + 0x10) + 1;
    goto LAB_0ca4093e;
  case '_':
    goto FUN_0ca4048c;
  case 'c':
    goto FUN_0ca40480;
  case 'd':
    goto FUN_0ca4095a;
  case 'f':
    uVar18 = 0;
    uVar21 = uVar18;
    goto LAB_0ca4098a;
  case 'i':
    uVar9 = 0;
    goto LAB_0ca4088a;
  case 's':
    pbVar17 = (byte *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    goto LAB_0ca40970;
  }
code_r0x0ca403a6:
  switch(cVar6) {
  case 'D':
    bVar16 = *pbVar19;
    uVar18 = (uint)bVar16;
    puVar14 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    iVar11 = FUN_0ca3e118(uVar18);
    if (((iVar11 == 0) || (uVar18 == 0x2c)) || (uVar18 == 0x2a)) {
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar7 = 0xffffffff;
    }
    else {
      if (9 < uVar18 - 0x30) {
        return 0;
      }
      bVar1 = pbVar19[1];
      if (9 < bVar1 - 0x30) {
        return 0;
      }
      bVar2 = pbVar19[2];
      if (9 < bVar2 - 0x30) {
        return 0;
      }
      bVar5 = pbVar19[3];
      if (9 < bVar5 - 0x30) {
        return 0;
      }
      bVar3 = pbVar19[4];
      if (9 < bVar3 - 0x30) {
        return 0;
      }
      bVar4 = pbVar19[5];
      if (9 < bVar4 - 0x30) {
        return 0;
      }
      *(byte *)(unaff_r7 + 8) = bVar16;
      *(byte *)(unaff_r7 + 9) = bVar1;
      *(byte *)(unaff_r7 + 0x15) = bVar4;
      *(byte *)(unaff_r7 + 0xc) = bVar2;
      *(byte *)(unaff_r7 + 0xd) = bVar5;
      *(byte *)(unaff_r7 + 0x14) = bVar3;
      *(undefined1 *)(unaff_r7 + 10) = 0;
      *(undefined1 *)(unaff_r7 + 0xe) = 0;
      *(undefined1 *)(unaff_r7 + 0x16) = 0;
      uVar7 = FUN_0ca48520(unaff_r7 + 8,0,10);
      uVar8 = FUN_0ca48520(unaff_r7 + 0xc,0,10);
      uVar9 = FUN_0ca48520(unaff_r7 + 0x14,0,10);
    }
LAB_0ca40950:
    *puVar14 = uVar7;
    puVar14[1] = uVar8;
    puVar14[2] = uVar9;
    goto FUN_0ca4048c;
  default:
    goto LAB_0ca40370;
  case 'T':
    bVar16 = *pbVar19;
    uVar18 = (uint)bVar16;
    puVar14 = (undefined4 *)**(int **)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x10) = *(int **)(unaff_r7 + 0x10) + 1;
    iVar11 = FUN_0ca3e118(uVar18);
    if (((iVar11 == 0) || (uVar18 == 0x2c)) || (uVar18 == 0x2a)) {
      iVar11 = -1;
      uVar8 = 0xffffffff;
      uVar7 = 0xffffffff;
      uVar9 = 0xffffffff;
    }
    else {
      if (9 < uVar18 - 0x30) {
        return 0;
      }
      bVar1 = pbVar19[1];
      if (9 < bVar1 - 0x30) {
        return 0;
      }
      bVar2 = pbVar19[2];
      if (9 < bVar2 - 0x30) {
        return 0;
      }
      bVar5 = pbVar19[3];
      if (9 < bVar5 - 0x30) {
        return 0;
      }
      bVar3 = pbVar19[4];
      if (9 < bVar3 - 0x30) {
        return 0;
      }
      bVar4 = pbVar19[5];
      if (9 < bVar4 - 0x30) {
        return 0;
      }
      *(byte *)(unaff_r7 + 8) = bVar16;
      *(byte *)(unaff_r7 + 9) = bVar1;
      *(byte *)(unaff_r7 + 0xc) = bVar2;
      *(byte *)(unaff_r7 + 0x15) = bVar4;
      *(byte *)(unaff_r7 + 0x14) = bVar3;
      *(byte *)(unaff_r7 + 0xd) = bVar5;
      *(undefined1 *)(unaff_r7 + 10) = 0;
      *(undefined1 *)(unaff_r7 + 0xe) = 0;
      *(undefined1 *)(unaff_r7 + 0x16) = 0;
      uVar9 = FUN_0ca48520(unaff_r7 + 8,0,10);
      uVar7 = FUN_0ca48520(unaff_r7 + 0xc,0,10);
      uVar8 = FUN_0ca48520(unaff_r7 + 0x14,0,10);
      if (pbVar19[6] == 0x2e) {
        uVar18 = pbVar19[7] - 0x30;
        if (uVar18 < 10) {
          if (pbVar19[8] - 0x30 < 10) {
            uVar18 = (pbVar19[8] - 0x30) + uVar18 * 10;
            if (pbVar19[9] - 0x30 < 10) {
              uVar18 = (pbVar19[9] - 0x30) + uVar18 * 10;
              if (pbVar19[10] - 0x30 < 10) {
                uVar18 = (pbVar19[10] - 0x30) + uVar18 * 10;
                if (pbVar19[0xb] - 0x30 < 10) {
                  uVar18 = (pbVar19[0xb] - 0x30) + uVar18 * 10;
                  if (pbVar19[0xc] - 0x30 < 10) {
                    uVar18 = (pbVar19[0xc] - 0x30) + uVar18 * 10;
                    iVar11 = 1;
                  }
                  else {
                    iVar11 = 10;
                  }
                }
                else {
                  iVar11 = 100;
                }
              }
              else {
                iVar11 = 1000;
              }
            }
            else {
              iVar11 = 10000;
            }
          }
          else {
            iVar11 = 100000;
          }
        }
        else {
          uVar18 = 0;
          iVar11 = 1000000;
        }
        iVar11 = uVar18 * iVar11;
      }
      else {
        iVar11 = 0;
      }
    }
LAB_0ca4093e:
    *puVar14 = uVar9;
    puVar14[1] = uVar7;
    puVar14[2] = uVar8;
    puVar14[3] = iVar11;
  case '_':
    goto FUN_0ca4048c;
  case 'c':
    bVar16 = *pbVar19;
    iVar11 = FUN_0ca3e118(bVar16);
    if ((iVar11 == 0) || (bVar16 == 0x2c)) {
FUN_0ca40480:
      bVar16 = 0;
    }
    else if (bVar16 == 0x2a) {
      bVar16 = 0;
    }
    pbVar19 = (byte *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    *pbVar19 = bVar16;
    goto FUN_0ca4048c;
  case 'd':
    break;
  case 'f':
    uVar18 = 0;
    iVar11 = 0;
    pbVar19 = pbVar19 + -1;
    uVar20 = 0xffffffff;
    while( true ) {
      pbVar19 = pbVar19 + 1;
      uVar22 = (uint)*pbVar19;
      *(int *)(unaff_r7 + 4) = iVar11;
      iVar10 = FUN_0ca3e118(uVar22);
      iVar11 = *(int *)(unaff_r7 + 4);
      uVar21 = uVar20;
      if (((iVar10 == 0) || (uVar22 == 0x2c)) || (uVar22 == 0x2a)) break;
      if (uVar22 == 0x2b) {
        if (iVar11 != 0) {
          return 0;
        }
        if (uVar20 != 0xffffffff) {
          return 0;
        }
        iVar11 = 1;
      }
      else if (uVar22 == 0x2d) {
        if (iVar11 != 0) {
          return 0;
        }
        if (uVar20 != 0xffffffff) {
          return 0;
        }
        iVar11 = -1;
      }
      else {
        uVar12 = uVar22 - 0x30;
        if (uVar12 < 10) {
          if (uVar20 != 0xffffffff) {
            if ((int)((0x7fffffff - uVar12) / 10) < (int)uVar20) {
              if (uVar18 == 0) {
                return 0;
              }
              if (iVar11 == 0) goto LAB_0ca4098a;
              goto LAB_0ca409fe;
            }
            uVar12 = uVar12 + uVar20 * 10;
          }
          uVar18 = uVar18 * 10;
          uVar20 = uVar12;
        }
        else if (uVar22 == 0x2e) {
          if (uVar18 != 0) {
            return 0;
          }
          uVar18 = 1;
        }
        else {
          if (uVar22 != 0x20) {
            return 0;
          }
          if (iVar11 != 0 || uVar18 != 0) {
            return 0;
          }
          if (uVar20 != 0xffffffff) {
            return 0;
          }
          uVar18 = 0;
          iVar11 = 0;
        }
      }
    }
    if (iVar11 == 0) {
      if (uVar18 == 0) {
        uVar21 = 0;
        if (uVar20 != 0xffffffff) {
          uVar18 = 1;
          uVar21 = uVar20;
        }
      }
      else if (uVar20 == 0xffffffff) {
        return 0;
      }
    }
    else {
      if (uVar20 == 0xffffffff) {
        return 0;
      }
      if (uVar18 == 0) {
        uVar18 = 1;
      }
LAB_0ca409fe:
      uVar21 = iVar11 * uVar20;
    }
LAB_0ca4098a:
    puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
    puVar13 = (uint *)*puVar14;
    *puVar13 = uVar21;
    *(undefined4 **)(unaff_r7 + 0x10) = puVar14 + 1;
    puVar13[1] = uVar18;
    goto FUN_0ca4048c;
  case 'i':
    uVar9 = FUN_0ca48520(pbVar19,unaff_r7 + 0x14,10);
    cVar6 = **(char **)(unaff_r7 + 0x14);
    iVar11 = FUN_0ca3e118(cVar6);
    if (((iVar11 != 0) && (cVar6 != ',')) && (cVar6 != '*')) {
      return 0;
    }
LAB_0ca4088a:
    puVar14 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    *puVar14 = uVar9;
    goto FUN_0ca4048c;
  case 's':
    pbVar19 = pbVar19 + -1;
    pbVar17 = (byte *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    while( true ) {
      pbVar19 = pbVar19 + 1;
      bVar16 = *pbVar19;
      iVar11 = FUN_0ca3e118(bVar16);
      if (((iVar11 == 0) || (bVar16 == 0x2c)) || (bVar16 == 0x2a)) break;
      *pbVar17 = bVar16;
      pbVar17 = pbVar17 + 1;
    }
LAB_0ca40970:
    *pbVar17 = 0;
    goto FUN_0ca4048c;
  case 't':
    if (*pbVar19 != 0x24) {
      return 0;
    }
    bVar16 = pbVar19[1];
    iVar11 = FUN_0ca3e118(bVar16);
    if (iVar11 == 0) {
      return 0;
    }
    if (bVar16 == 0x2c) {
      return 0;
    }
    if (bVar16 == 0x2a) {
      return 0;
    }
    bVar16 = pbVar19[2];
    iVar11 = FUN_0ca3e118(bVar16);
    if (iVar11 == 0) {
      return 0;
    }
    if (bVar16 == 0x2c) {
      return 0;
    }
    if (bVar16 == 0x2a) {
      return 0;
    }
    bVar16 = pbVar19[3];
    iVar11 = FUN_0ca3e118(bVar16);
    if (iVar11 == 0) {
      return 0;
    }
    if (bVar16 == 0x2c) {
      return 0;
    }
    if (bVar16 == 0x2a) {
      return 0;
    }
    bVar16 = pbVar19[4];
    iVar11 = FUN_0ca3e118(bVar16);
    if (iVar11 == 0) {
      return 0;
    }
    if (bVar16 == 0x2c) {
      return 0;
    }
    if (bVar16 == 0x2a) {
      return 0;
    }
    bVar16 = pbVar19[5];
    iVar11 = FUN_0ca3e118(bVar16);
    if (iVar11 == 0) {
      return 0;
    }
    if (bVar16 == 0x2c) {
      return 0;
    }
    if (bVar16 == 0x2a) {
      return 0;
    }
    puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = puVar14 + 1;
    puVar14 = (undefined4 *)*puVar14;
    *puVar14 = *(undefined4 *)(pbVar19 + 1);
    bVar16 = pbVar19[5];
    *(undefined1 *)((int)puVar14 + 5) = 0;
    *(byte *)(puVar14 + 1) = bVar16;
    goto FUN_0ca4048c;
  }
  bVar16 = *pbVar19;
  iVar11 = FUN_0ca3e118(bVar16);
  if (iVar11 != 0) {
    if ((bVar16 == 0x2c) || (bVar16 == 0x2a)) {
FUN_0ca4095a:
      iVar11 = 0;
      goto LAB_0ca4095c;
    }
    switch(bVar16) {
    case 0x45:
    case 0x4e:
      goto code_r0x0ca409e8;
    default:
LAB_0ca40370:
      return 0;
    case 0x53:
    case 0x57:
      iVar11 = -1;
    }
  }
  goto LAB_0ca4095c;
}


