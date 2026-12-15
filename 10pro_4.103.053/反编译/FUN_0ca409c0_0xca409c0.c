// FUN_0ca409c0 @ 0xca409c0  (thumb)

undefined4 FUN_0ca409c0(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  byte *unaff_r4;
  byte bVar15;
  byte *pbVar16;
  undefined4 uVar17;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
code_r0x0ca409c0:
  uVar17 = 0;
LAB_0ca4088a:
  puVar13 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x10);
  *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
  *puVar13 = uVar17;
FUN_0ca4048c:
  pbVar19 = unaff_r4;
  do {
    unaff_r4 = pbVar19;
    bVar15 = *unaff_r4;
    iVar7 = FUN_0ca3e118(bVar15);
    if (iVar7 == 0) {
      if (bVar15 == 0x2c) {
LAB_0ca40598:
        unaff_r4 = unaff_r4 + 1;
        pbVar19 = unaff_r4;
      }
      else {
        pbVar19 = (byte *)0x0;
      }
      goto LAB_0ca404aa;
    }
    if (bVar15 == 0x2c) goto LAB_0ca40598;
    pbVar19 = unaff_r4 + 1;
  } while (bVar15 != 0x2a);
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
    uVar17 = 0xffffffff;
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
    puVar13 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    goto LAB_0ca40950;
  default:
    goto LAB_0ca40370;
  case 'T':
    iVar7 = -1;
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar17 = 0xffffffff;
    puVar13 = (undefined4 *)**(int **)(unaff_r7 + 0x10);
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
    goto code_r0x0ca409c0;
  case 's':
    pbVar16 = (byte *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    goto LAB_0ca40970;
  }
code_r0x0ca403a6:
  switch(cVar6) {
  case 'D':
    bVar15 = *pbVar19;
    uVar18 = (uint)bVar15;
    puVar13 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    iVar7 = FUN_0ca3e118(uVar18);
    if (((iVar7 == 0) || (uVar18 == 0x2c)) || (uVar18 == 0x2a)) {
      uVar17 = 0xffffffff;
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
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
      *(byte *)(unaff_r7 + 8) = bVar15;
      *(byte *)(unaff_r7 + 9) = bVar1;
      *(byte *)(unaff_r7 + 0x15) = bVar4;
      *(byte *)(unaff_r7 + 0xc) = bVar2;
      *(byte *)(unaff_r7 + 0xd) = bVar5;
      *(byte *)(unaff_r7 + 0x14) = bVar3;
      *(undefined1 *)(unaff_r7 + 10) = 0;
      *(undefined1 *)(unaff_r7 + 0xe) = 0;
      *(undefined1 *)(unaff_r7 + 0x16) = 0;
      uVar8 = FUN_0ca48520(unaff_r7 + 8,0,10);
      uVar9 = FUN_0ca48520(unaff_r7 + 0xc,0,10);
      uVar17 = FUN_0ca48520(unaff_r7 + 0x14,0,10);
    }
LAB_0ca40950:
    *puVar13 = uVar8;
    puVar13[1] = uVar9;
    puVar13[2] = uVar17;
    goto FUN_0ca4048c;
  default:
    goto LAB_0ca40370;
  case 'T':
    bVar15 = *pbVar19;
    uVar18 = (uint)bVar15;
    puVar13 = (undefined4 *)**(int **)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x10) = *(int **)(unaff_r7 + 0x10) + 1;
    iVar7 = FUN_0ca3e118(uVar18);
    if (((iVar7 == 0) || (uVar18 == 0x2c)) || (uVar18 == 0x2a)) {
      iVar7 = -1;
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar17 = 0xffffffff;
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
      *(byte *)(unaff_r7 + 8) = bVar15;
      *(byte *)(unaff_r7 + 9) = bVar1;
      *(byte *)(unaff_r7 + 0xc) = bVar2;
      *(byte *)(unaff_r7 + 0x15) = bVar4;
      *(byte *)(unaff_r7 + 0x14) = bVar3;
      *(byte *)(unaff_r7 + 0xd) = bVar5;
      *(undefined1 *)(unaff_r7 + 10) = 0;
      *(undefined1 *)(unaff_r7 + 0xe) = 0;
      *(undefined1 *)(unaff_r7 + 0x16) = 0;
      uVar17 = FUN_0ca48520(unaff_r7 + 8,0,10);
      uVar8 = FUN_0ca48520(unaff_r7 + 0xc,0,10);
      uVar9 = FUN_0ca48520(unaff_r7 + 0x14,0,10);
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
                    iVar7 = 1;
                  }
                  else {
                    iVar7 = 10;
                  }
                }
                else {
                  iVar7 = 100;
                }
              }
              else {
                iVar7 = 1000;
              }
            }
            else {
              iVar7 = 10000;
            }
          }
          else {
            iVar7 = 100000;
          }
        }
        else {
          uVar18 = 0;
          iVar7 = 1000000;
        }
        iVar7 = uVar18 * iVar7;
      }
      else {
        iVar7 = 0;
      }
    }
LAB_0ca4093e:
    *puVar13 = uVar17;
    puVar13[1] = uVar8;
    puVar13[2] = uVar9;
    puVar13[3] = iVar7;
  case '_':
    goto FUN_0ca4048c;
  case 'c':
    bVar15 = *pbVar19;
    iVar7 = FUN_0ca3e118(bVar15);
    if ((iVar7 == 0) || (bVar15 == 0x2c)) {
FUN_0ca40480:
      bVar15 = 0;
    }
    else if (bVar15 == 0x2a) {
      bVar15 = 0;
    }
    pbVar19 = (byte *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    *pbVar19 = bVar15;
    goto FUN_0ca4048c;
  case 'd':
    bVar15 = *pbVar19;
    iVar7 = FUN_0ca3e118(bVar15);
    if (iVar7 != 0) {
      if ((bVar15 == 0x2c) || (bVar15 == 0x2a)) {
FUN_0ca4095a:
        iVar7 = 0;
      }
      else {
        switch(bVar15) {
        case 0x45:
        case 0x4e:
          iVar7 = 1;
          break;
        default:
          goto LAB_0ca40370;
        case 0x53:
        case 0x57:
          iVar7 = -1;
        }
      }
    }
    piVar14 = (int *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    *piVar14 = iVar7;
    goto FUN_0ca4048c;
  case 'f':
    uVar18 = 0;
    iVar7 = 0;
    pbVar19 = pbVar19 + -1;
    uVar20 = 0xffffffff;
    while( true ) {
      pbVar19 = pbVar19 + 1;
      uVar22 = (uint)*pbVar19;
      *(int *)(unaff_r7 + 4) = iVar7;
      iVar10 = FUN_0ca3e118(uVar22);
      iVar7 = *(int *)(unaff_r7 + 4);
      uVar21 = uVar20;
      if (((iVar10 == 0) || (uVar22 == 0x2c)) || (uVar22 == 0x2a)) break;
      if (uVar22 == 0x2b) {
        if (iVar7 != 0) {
          return 0;
        }
        if (uVar20 != 0xffffffff) {
          return 0;
        }
        iVar7 = 1;
      }
      else if (uVar22 == 0x2d) {
        if (iVar7 != 0) {
          return 0;
        }
        if (uVar20 != 0xffffffff) {
          return 0;
        }
        iVar7 = -1;
      }
      else {
        uVar11 = uVar22 - 0x30;
        if (uVar11 < 10) {
          if (uVar20 != 0xffffffff) {
            if ((int)((0x7fffffff - uVar11) / 10) < (int)uVar20) {
              if (uVar18 == 0) {
                return 0;
              }
              if (iVar7 == 0) goto LAB_0ca4098a;
              goto LAB_0ca409fe;
            }
            uVar11 = uVar11 + uVar20 * 10;
          }
          uVar18 = uVar18 * 10;
          uVar20 = uVar11;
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
          if (iVar7 != 0 || uVar18 != 0) {
            return 0;
          }
          if (uVar20 != 0xffffffff) {
            return 0;
          }
          uVar18 = 0;
          iVar7 = 0;
        }
      }
    }
    if (iVar7 == 0) {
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
      uVar21 = iVar7 * uVar20;
    }
LAB_0ca4098a:
    puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
    puVar12 = (uint *)*puVar13;
    *puVar12 = uVar21;
    *(undefined4 **)(unaff_r7 + 0x10) = puVar13 + 1;
    puVar12[1] = uVar18;
    goto FUN_0ca4048c;
  case 'i':
    break;
  case 's':
    pbVar19 = pbVar19 + -1;
    pbVar16 = (byte *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    while( true ) {
      pbVar19 = pbVar19 + 1;
      bVar15 = *pbVar19;
      iVar7 = FUN_0ca3e118(bVar15);
      if (((iVar7 == 0) || (bVar15 == 0x2c)) || (bVar15 == 0x2a)) break;
      *pbVar16 = bVar15;
      pbVar16 = pbVar16 + 1;
    }
LAB_0ca40970:
    *pbVar16 = 0;
    goto FUN_0ca4048c;
  case 't':
    if (*pbVar19 != 0x24) {
      return 0;
    }
    bVar15 = pbVar19[1];
    iVar7 = FUN_0ca3e118(bVar15);
    if (iVar7 == 0) {
      return 0;
    }
    if (bVar15 == 0x2c) {
      return 0;
    }
    if (bVar15 == 0x2a) {
      return 0;
    }
    bVar15 = pbVar19[2];
    iVar7 = FUN_0ca3e118(bVar15);
    if (iVar7 == 0) {
      return 0;
    }
    if (bVar15 == 0x2c) {
      return 0;
    }
    if (bVar15 == 0x2a) {
      return 0;
    }
    bVar15 = pbVar19[3];
    iVar7 = FUN_0ca3e118(bVar15);
    if (iVar7 == 0) {
      return 0;
    }
    if (bVar15 == 0x2c) {
      return 0;
    }
    if (bVar15 == 0x2a) {
      return 0;
    }
    bVar15 = pbVar19[4];
    iVar7 = FUN_0ca3e118(bVar15);
    if (iVar7 == 0) {
      return 0;
    }
    if (bVar15 == 0x2c) {
      return 0;
    }
    if (bVar15 == 0x2a) {
      return 0;
    }
    bVar15 = pbVar19[5];
    iVar7 = FUN_0ca3e118(bVar15);
    if (iVar7 == 0) {
      return 0;
    }
    if (bVar15 == 0x2c) {
      return 0;
    }
    if (bVar15 == 0x2a) {
      return 0;
    }
    puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = puVar13 + 1;
    puVar13 = (undefined4 *)*puVar13;
    *puVar13 = *(undefined4 *)(pbVar19 + 1);
    bVar15 = pbVar19[5];
    *(undefined1 *)((int)puVar13 + 5) = 0;
    *(byte *)(puVar13 + 1) = bVar15;
    goto FUN_0ca4048c;
  }
  uVar17 = FUN_0ca48520(pbVar19,unaff_r7 + 0x14,10);
  cVar6 = **(char **)(unaff_r7 + 0x14);
  iVar7 = FUN_0ca3e118(cVar6);
  if (((iVar7 != 0) && (cVar6 != ',')) && (cVar6 != '*')) {
LAB_0ca40370:
    return 0;
  }
  goto LAB_0ca4088a;
}


